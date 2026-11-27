/* 0000c29c FUN_0000c29c */

int FUN_0000c29c(uint param_1)

{
  short sVar1;
  
  param_1 = ~param_1;
  sVar1 = (short)(((int)((param_1 & 0xf) * 0x80000 + 0x840000) >> 0x10) << ((param_1 & 0x70) >> 4));
  if ((param_1 & 0x80) == 0) {
    sVar1 = sVar1 + -0x84;
  }
  else {
    sVar1 = 0x84 - sVar1;
  }
  return (int)sVar1;
}


