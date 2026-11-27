/* 000544ec FUN_000544ec */

undefined4 FUN_000544ec(ushort *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1 - 1 & 0xffff;
  if (uVar1 < 2) {
    uVar2 = *(undefined4 *)(DAT_00054510 + uVar1 * 4);
  }
  else {
    uVar2 = 0x10;
  }
  return uVar2;
}


