/* 0000f02c FUN_0000f02c */

uint FUN_0000f02c(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 - 0x30U & 0xff;
  if (9 < uVar1) {
    if (param_1 - 0x41U < 6) {
      uVar1 = param_1 - 0x37;
    }
    else {
      uVar1 = param_1 - 0x57;
    }
    return uVar1 & 0xff;
  }
  return uVar1;
}


