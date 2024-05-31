{
  // Black and white
  "eyeRadius"      : 120,
  "eyelidIndex"    : "0x00", // From table: learn.adafruit.com/assets/61921
  "irisRadius"     : 40,    // Iris = whole eye!
  //"pupilMin"     : 0,      // Pupil is always 0 size
  //"pupilMax"     : 0,
  "pupilColor"     : [ 255, 255, 169 ], // Shouldn't show, but just in case
  "scleraColor"    : [ 0, 0, 0 ],
  "backColor"      : [ 0, 0, 0 ],
  "irisTexture"    : "tin_coyote/iris_tin.bmp",
  "scleraTexture"  : "tin_coyote/sclera_tin.bmp",
  // The doom-red and doom-spiral eyelid bitmaps don't fully close.
  // This is to give the IMPRESSION of a blink without actually blinking,
  // so human eye behind is hidden better when doing Pepper's ghost trick.
  "left" : {
  },
  "right" : {
  }
}
