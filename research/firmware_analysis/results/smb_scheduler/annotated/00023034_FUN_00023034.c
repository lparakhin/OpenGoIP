/* 00023034 FUN_00023034 */

uint FUN_00023034(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *param_1;
  uVar1 = 0xffffffff;
  if ((uVar2 & 0xffff) == 2) {
    uVar1 = (uVar2 & 0xffff0000) >> 8 & 0xff00 | uVar2 >> 0x18;
  }
  return uVar1;
}


