{
  // Copy this file to the TOP folder of the board's drive.
  // Also needs the two oval eyelid files in tin_coyote/.
  "eyeRadius"       : 120,
  "eyelidIndex"     : "0x00",
  "pupilColor"      : [ 0, 0, 0 ],
  "backColor"       : [ 0, 0, 0 ],
  "irisRadius"      : 85,
  "slitPupilRadius" : 45,    // Upright pupil that stays put while the bolts jump
  "pupilMin"        : 0.44,  // Min = max: steady pupil size
  "pupilMax"        : 0.44,
  "irisTexture"     : "tin_coyote_bolt/iris_bolt.bmp",
  "scleraTexture"   : "tin_coyote_bolt/sclera_bolt.bmp",
  "upperEyelid"     : "tin_coyote/upper_oval.bmp",
  "lowerEyelid"     : "tin_coyote/lower_oval.bmp",
  "tracking"        : false,
  // Bolts jump this far around the eye on every frame (1024 = full turn),
  // so they strike like the touch lightning. Keep iris and sclera equal.
  "right" : {
    "irisiSpin"   : 181,
    "scleraiSpin" : 181
  },
  "left" : {
    "irisiSpin"   : 875,
    "scleraiSpin" : 875
  }
}
