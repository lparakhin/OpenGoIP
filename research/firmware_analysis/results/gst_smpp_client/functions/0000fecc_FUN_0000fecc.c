/* 0000fecc FUN_0000fecc */

undefined4 FUN_0000fecc(ushort *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1 - 1 & 0xffff;
  if (uVar1 < 2) {
    uVar2 = *(undefined4 *)(DAT_0000fef0 + uVar1 * 4);
  }
  else {
    uVar2 = 0x10;
  }
  return uVar2;
}


