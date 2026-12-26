{
  // Copy this file to the TOP folder of the board's drive, not into tin_coyote/.
  "eyeRadius"     : 120,
  "eyelidIndex"   : "0x00", // Black. Table: learn.adafruit.com/assets/61921
  "pupilColor"    : [ 0, 0, 0 ],
  "backColor"     : [ 0, 0, 0 ],
  "irisRadius"    : 85,
  "irisTexture"   : "tin_coyote/iris_oval.bmp", // White with the oval pupil
  "upperEyelid"   : "tin_coyote/upper_oval.bmp",
  "lowerEyelid"   : "tin_coyote/lower_oval.bmp",
  "tracking"      : false, // Keep the oval fixed while the pupils move
  // Touch the nose sensor for lightning. Needs firmware built from this repo.
  "boltTexture"   : "tin_coyote/bolt_overlay.bmp",
  "boltSeconds"   : 6,
  "boltHoldMs"    : 1,     // 1 = new strike every frame; higher is calmer
  "left" : {
  },
  "right" : {
  }
}
