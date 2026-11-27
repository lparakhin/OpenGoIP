/* 00034818 FUN_00034818 */

undefined4 FUN_00034818(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*DAT_00034a68 == 2) {
    uVar1 = FUN_00032e90();
    return uVar1;
  }
  if (param_1 < 8) {
    FUN_00032ee8(0,DAT_00034a6c,0);
    uVar1 = DAT_00034a70;
    if ((((param_1 == 0) || (uVar1 = DAT_00034a74, param_1 == 1)) ||
        (uVar1 = DAT_00034a78, param_1 == 2)) ||
       (((uVar1 = DAT_00034a7c, param_1 == 3 || (uVar1 = DAT_00034a80, param_1 == 4)) ||
        ((uVar1 = DAT_00034a84, param_1 == 5 ||
         ((uVar1 = DAT_00034a88, param_1 == 6 || (uVar1 = DAT_00034a8c, param_1 == 7)))))))) {
      uVar2 = FUN_00032e90(uVar1);
      uVar1 = DAT_00034a6c;
    }
    else {
      uVar2 = 0;
      uVar1 = DAT_00034a6c;
    }
  }
  else if (param_1 - 8U < 8) {
    FUN_00032ee8(0,DAT_00034a90,0);
    uVar1 = DAT_00034a70;
    if ((((param_1 != 8) && (uVar1 = DAT_00034a74, param_1 != 9)) &&
        ((uVar1 = DAT_00034a78, param_1 != 10 &&
         ((uVar1 = DAT_00034a7c, param_1 != 0xb && (uVar1 = DAT_00034a80, param_1 != 0xc)))))) &&
       ((uVar1 = DAT_00034a84, param_1 != 0xd && (uVar1 = DAT_00034a88, param_1 != 0xe)))) {
      uVar1 = DAT_00034a8c;
    }
    uVar2 = FUN_00032e90(uVar1);
    uVar1 = DAT_00034a90;
  }
  else if (param_1 - 0x10U < 8) {
    FUN_00032ee8(0,DAT_00034a94,0);
    uVar1 = DAT_00034a98;
    if ((((param_1 != 0x10) && (uVar1 = DAT_00034a9c, param_1 != 0x11)) &&
        ((uVar1 = DAT_00034aa0, param_1 != 0x12 &&
         (((uVar1 = DAT_00034aa4, param_1 != 0x13 && (uVar1 = DAT_00034aa8, param_1 != 0x14)) &&
          (uVar1 = DAT_00034aac, param_1 != 0x15)))))) && (uVar1 = DAT_00034ab0, param_1 != 0x16)) {
      uVar1 = DAT_00034ab4;
    }
    uVar2 = FUN_00032e90(uVar1);
    uVar1 = DAT_00034a94;
  }
  else {
    if (7 < param_1 - 0x18U) {
      return 0;
    }
    FUN_00032ee8(0,DAT_00034ab8,0);
    uVar1 = DAT_00034a98;
    if ((((((param_1 != 0x18) && (uVar1 = DAT_00034a9c, param_1 != 0x19)) &&
          (uVar1 = DAT_00034aa0, param_1 != 0x1a)) &&
         ((uVar1 = DAT_00034aa4, param_1 != 0x1b && (uVar1 = DAT_00034aa8, param_1 != 0x1c)))) &&
        (uVar1 = DAT_00034aac, param_1 != 0x1d)) && (uVar1 = DAT_00034ab0, param_1 != 0x1e)) {
      uVar1 = DAT_00034ab4;
    }
    uVar2 = FUN_00032e90(uVar1);
    uVar1 = DAT_00034ab8;
  }
  FUN_00032ee8(0,uVar1,1);
  return uVar2;
}


