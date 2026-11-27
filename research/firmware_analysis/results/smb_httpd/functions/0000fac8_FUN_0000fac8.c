/* 0000fac8 FUN_0000fac8 */

uint FUN_0000fac8(uint param_1)

{
  uint uVar1;
  
  param_1 = param_1 & 0xff;
  uVar1 = param_1 - 0x30 & 0xff;
  if (9 < uVar1) {
    uVar1 = param_1 - 0x37 & 0xff;
    if (5 < param_1 - 0x41) {
      uVar1 = param_1 - 0x57 & 0xff;
    }
  }
  return uVar1;
}


