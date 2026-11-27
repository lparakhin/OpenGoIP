/* 0000c1c4 FUN_0000c1c4 */

int FUN_0000c1c4(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  param_1 = param_1 ^ 0x55;
  uVar1 = (param_1 & 0x70) >> 4;
  iVar2 = (param_1 & 0xf) * 0x10;
  if (uVar1 == 0) {
    iVar2 = iVar2 + 8;
  }
  else {
    if (uVar1 == 1) {
      iVar2 = iVar2 + 0x108;
      if ((param_1 & 0x80) == 0) {
        iVar2 = -iVar2;
      }
      return iVar2;
    }
    iVar2 = iVar2 + 0x108 << (uVar1 - 1 & 0xff);
  }
  if ((param_1 & 0x80) == 0) {
    iVar2 = -iVar2;
  }
  return iVar2;
}


