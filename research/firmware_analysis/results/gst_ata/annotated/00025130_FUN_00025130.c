/* 00025130 FUN_00025130 */

uint FUN_00025130(int param_1)

{
  uint uVar1;
  
  if (param_1 == 0x23) {
    return 0xb;
  }
  if (param_1 == 0x2a) {
    uVar1 = 10;
  }
  else {
    uVar1 = param_1 - 0x30U & 0xff;
  }
  return uVar1;
}


