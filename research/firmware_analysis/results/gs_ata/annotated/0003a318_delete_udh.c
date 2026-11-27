/* 0003a318 delete_udh */

byte * delete_udh(byte *param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*param_1;
  if (uVar1 - 5 < 2) {
    if (param_1[2] == 3) {
      return param_1 + 6;
    }
    if ((uVar1 - 5 < 2) && (param_1[2] == 4)) {
      return param_1 + 7;
    }
  }
  if (uVar1 == 8) {
    param_1 = param_1 + 9;
  }
  return param_1;
}


