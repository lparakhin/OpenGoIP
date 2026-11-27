/* 00025b68 alaw2linear */

int alaw2linear(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_1 & 0xff ^ 0x55;
  uVar1 = (uVar3 & 0x70) >> 4;
  iVar2 = (uVar3 & 0xf) * 0x10;
  if (uVar1 == 0) {
    iVar2 = iVar2 + 8;
  }
  else if (uVar1 == 1) {
    iVar2 = iVar2 + 0x108;
  }
  else {
    iVar2 = iVar2 + 0x108 << (uVar1 - 1 & 0xff);
  }
  if ((uVar3 & 0x80) == 0) {
    iVar2 = -iVar2;
  }
  return iVar2;
}


