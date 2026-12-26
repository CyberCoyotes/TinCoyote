// SPDX-License-Identifier: MIT

// Switching between eye designs with the three edge buttons, without a reboot.
// Set 0 is config.eye, sets 1-3 are config1/2/3.eye. Every set's images are
// loaded at startup, so switching only swaps settings and pointers.

#include "globals.h"

#define NUM_SETS     4
#define MAX_TEXTURES 12

typedef struct {
  uint16_t pupilColor, backColor;
  texture  iris, sclera;
} eyeLook;

typedef struct {
  bool      loaded;
  int       eyeRadius, irisRadius, slitPupilRadius, mapRadius, mapDiameter;
  uint8_t   eyelidIndex;
  uint16_t  eyelidColor;
  float     coverage, irisMin, irisRange, trackFactor;
  bool      tracking;
  uint32_t  gazeMax;
  uint16_t *boltData, boltWidth, boltHeight;
  uint32_t  boltDuration, boltHold;
  uint8_t   upperOpen[MAX_DISPLAY_SIZE], upperClosed[MAX_DISPLAY_SIZE],
            lowerOpen[MAX_DISPLAY_SIZE], lowerClosed[MAX_DISPLAY_SIZE];
  eyeLook   look[NUM_EYES];
} eyeSet;

static const char *const setFile[NUM_SETS] =
  { "config.eye", "config1.eye", "config2.eye", "config3.eye" };

static eyeSet  sets[NUM_SETS];
static uint8_t currentSet = 0;

// Textures already copied to flash, so sets can share them
static struct {
  char      name[48];
  uint16_t *data, width, height;
} cache[MAX_TEXTURES];
static uint8_t cacheCount = 0;

// Copy the live settings into a set
static void capture(eyeSet *s) {
  s->eyeRadius       = eyeRadius;
  s->irisRadius      = irisRadius;
  s->slitPupilRadius = slitPupilRadius;
  s->mapRadius       = mapRadius;
  s->mapDiameter     = mapDiameter;
  s->eyelidIndex     = eyelidIndex;
  s->eyelidColor     = eyelidColor;
  s->coverage        = coverage;
  s->irisMin         = irisMin;
  s->irisRange       = irisRange;
  s->trackFactor     = trackFactor;
  s->tracking        = tracking;
  s->gazeMax         = gazeMax;
  s->boltData        = boltData;
  s->boltWidth       = boltWidth;
  s->boltHeight      = boltHeight;
  s->boltDuration    = boltDuration;
  s->boltHold        = boltHold;
  memcpy(s->upperOpen  , upperOpen  , sizeof(upperOpen));
  memcpy(s->upperClosed, upperClosed, sizeof(upperClosed));
  memcpy(s->lowerOpen  , lowerOpen  , sizeof(lowerOpen));
  memcpy(s->lowerClosed, lowerClosed, sizeof(lowerClosed));
  for(uint8_t e=0; e<NUM_EYES; e++) {
    s->look[e].pupilColor = eye[e].pupilColor;
    s->look[e].backColor  = eye[e].backColor;
    s->look[e].iris       = eye[e].iris;
    s->look[e].sclera     = eye[e].sclera;
  }
}

// Copy a set back into the live settings
static void apply(const eyeSet *s) {
  eyeRadius       = s->eyeRadius;
  eyeDiameter     = s->eyeRadius * 2;
  irisRadius      = s->irisRadius;
  slitPupilRadius = s->slitPupilRadius;
  mapRadius       = s->mapRadius;
  mapDiameter     = s->mapDiameter;
  eyelidIndex     = s->eyelidIndex;
  eyelidColor     = s->eyelidColor;
  coverage        = s->coverage;
  irisMin         = s->irisMin;
  irisRange       = s->irisRange;
  trackFactor     = s->trackFactor;
  tracking        = s->tracking;
  gazeMax         = s->gazeMax;
  boltData        = s->boltData;
  boltWidth       = s->boltWidth;
  boltHeight      = s->boltHeight;
  boltDuration    = s->boltDuration;
  boltHold        = s->boltHold;
  memcpy(upperOpen  , s->upperOpen  , sizeof(upperOpen));
  memcpy(upperClosed, s->upperClosed, sizeof(upperClosed));
  memcpy(lowerOpen  , s->lowerOpen  , sizeof(lowerOpen));
  memcpy(lowerClosed, s->lowerClosed, sizeof(lowerClosed));
  for(uint8_t e=0; e<NUM_EYES; e++) {
    eye[e].pupilColor = s->look[e].pupilColor;
    eye[e].backColor  = s->look[e].backColor;
    eye[e].iris       = s->look[e].iris;
    eye[e].sclera     = s->look[e].sclera;
    eye[e].boltOn     = false; // Set again at the next frame
  }
}

// Load a texture into flash, or reuse it if an earlier set already did
static bool cachedTexture(char *name, uint16_t **data,
  uint16_t *width, uint16_t *height) {
  for(uint8_t i=0; i<cacheCount; i++) {
    if(!strcmp(cache[i].name, name)) {
      *data   = cache[i].data;
      *width  = cache[i].width;
      *height = cache[i].height;
      return true;
    }
  }
  if((loadTexture(name, data, width, height,
      availableRAM() - stackReserve) != IMAGE_SUCCESS) || !*data) {
    Serial.print("Texture failed to load: ");
    Serial.println(name);
    return false;
  }
  if((cacheCount < MAX_TEXTURES) && (strlen(name) < sizeof(cache[0].name))) {
    strcpy(cache[cacheCount].name, name);
    cache[cacheCount].data   = *data;
    cache[cacheCount].width  = *width;
    cache[cacheCount].height = *height;
    cacheCount++;
  }
  return true;
}

// Load the iris or sclera for one eye, falling back to a solid color
static bool loadLayer(texture *t) {
  bool ok = true;
  if(t->filename) ok = cachedTexture(t->filename, &t->data, &t->width, &t->height);
  if(!t->filename || !ok) {
    t->data  = &t->color; // Image is a single pixel of the set color
    t->width = t->height = 1;
  }
  if(t->filename) free(t->filename);
  t->filename = NULL;
  return ok;
}

// Read one config file and everything it names. False if an image is missing.
static bool loadSet(const char *filename) {
  bool ok = true;

  loadConfig((char *)filename);

  for(uint8_t e=0; e<NUM_EYES; e++) {
    yield();
    ok &= loadLayer(&eye[e].iris);
    ok &= loadLayer(&eye[e].sclera);
  }

  yield();
  if(boltFilename) {
    if(!cachedTexture(boltFilename, &boltData, &boltWidth, &boltHeight)) {
      boltData = NULL;
      ok       = false;
    }
    free(boltFilename);
    boltFilename = NULL;
  }

  yield();
  loadEyelid(upperEyelidFilename ? upperEyelidFilename : (char *)"upper.bmp",
    upperClosed, upperOpen, DISPLAY_SIZE-1, availableRAM() - stackReserve);
  loadEyelid(lowerEyelidFilename ? lowerEyelidFilename : (char *)"lower.bmp",
    lowerOpen, lowerClosed, 0, availableRAM() - stackReserve);
  if(upperEyelidFilename) free(upperEyelidFilename);
  if(lowerEyelidFilename) free(lowerEyelidFilename);
  upperEyelidFilename = lowerEyelidFilename = NULL;

  return ok;
}

// Load all sets and make bootSet current. Call before calcMap().
void loadEyeSets(uint8_t bootSet) {
  static eyeSet pristine;
  uint8_t e, rotation[NUM_EYES];

  capture(&pristine);

  // The starting set goes first: it gets first claim on flash, and supplies
  // the settings that don't change on a switch (sensors, voice, rotation).
  loadSet(setFile[bootSet]);
  capture(&sets[bootSet]);
  sets[bootSet].loaded = true;
  currentSet = bootSet;

  int8_t   boop     = boopPin, light = lightSensorPin;
  uint16_t lightMin = lightSensorMin, lightMax = lightSensorMax;
  float    curve    = lightSensorCurve;
  bool     voice    = voiceOn;
  float    pitch    = defaultPitch, volume = gain;
  uint8_t  wave     = waveform;
  uint32_t mod      = modulate;
  for(e=0; e<NUM_EYES; e++) rotation[e] = eye[e].rotation;

  for(uint8_t i=0; i<NUM_SETS; i++) {
    if((i == bootSet) || !arcada.exists(setFile[i])) continue;
    apply(&pristine);
    bool ok = loadSet(setFile[i]);
    // Eyes of another size would need a different sized map; not supported
    if(ok && (eyeRadius == sets[bootSet].eyeRadius) &&
             (mapRadius == sets[bootSet].mapRadius)) {
      capture(&sets[i]);
      sets[i].loaded = true;
    } else {
      Serial.print("Not available on the buttons: ");
      Serial.println(setFile[i]);
    }
  }

  apply(&sets[bootSet]);
  boopPin          = boop;
  lightSensorPin   = light;
  lightSensorMin   = lightMin;
  lightSensorMax   = lightMax;
  lightSensorCurve = curve;
  voiceOn          = voice;
  currentPitch     = defaultPitch = pitch;
  gain             = volume;
  waveform         = wave;
  modulate         = mod;
  for(e=0; e<NUM_EYES; e++) eye[e].rotation = rotation[e];
}

// button: 1 = UP, 2 = A, 3 = DOWN. UP goes back to config.eye
// when there is no config1.eye.
void selectEyeSet(uint8_t button) {
  uint8_t next = button;
  if(!sets[next].loaded) {
    if(button != 1) return;
    next = 0;
  }
  if(!sets[next].loaded || (next == currentSet)) return;

  // The polar map depends on iris size and pupil shape
  bool newMap = (sets[next].irisRadius      != irisRadius) ||
                (sets[next].slitPupilRadius != slitPupilRadius);
  apply(&sets[next]);
  currentSet = next;
  if(newMap) {       // Eyes pause briefly while this is rebuilt
    free(polarAngle);
    calcMap();
  }
}
