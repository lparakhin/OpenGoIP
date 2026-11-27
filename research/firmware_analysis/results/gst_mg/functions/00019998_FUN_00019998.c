/* 00019998 FUN_00019998 */

int FUN_00019998(uint param_1)

{
  short sVar1;
  
  if ((int)param_1 < 0) {
    if ((int)param_1 < -0x3fffffff) {
      sVar1 = 0;
      goto LAB_000199d0;
    }
    param_1 = ~param_1;
  }
  if (param_1 >> 0x10 != 0) {
    if ((param_1 & 0xff000000) == 0) {
      sVar1 = *(byte *)(DAT_00019a28 + ((int)param_1 >> 0x10 & 0xffU)) + 7;
    }
    else {
      sVar1 = *(byte *)(DAT_00019a28 + (param_1 >> 0x18)) - 1;
    }
    return (int)sVar1;
  }
  if ((param_1 & 0xff00) == 0) {
    sVar1 = *(byte *)(DAT_00019a28 + (param_1 & 0xff)) + 0x17;
  }
  else {
    sVar1 = *(byte *)(DAT_00019a28 + ((int)param_1 >> 8 & 0xffU)) + 0xf;
  }
LAB_000199d0:
  return (int)sVar1;
}


