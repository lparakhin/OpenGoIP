/* 00010618 FUN_00010618 */

byte * FUN_00010618(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *__s;
  byte *pbVar4;
  byte *pbVar5;
  
  iVar3 = 0;
  bVar1 = *param_1;
  pbVar5 = param_1;
  while (uVar2 = (uint)bVar1, uVar2 != 0) {
    if ((0x5f < uVar2 - 0x20) || ((*(byte *)(uVar2 + DAT_00010710 + -0x20) & 2) == 0)) {
      iVar3 = iVar3 + 2;
    }
    pbVar5 = pbVar5 + 1;
    bVar1 = *pbVar5;
  }
  __s = (byte *)malloc((size_t)(pbVar5 + (iVar3 - (int)param_1) + 1));
  memset(__s,0,(size_t)(pbVar5 + (iVar3 - (int)param_1) + 1));
  if (__s == (byte *)0x0) {
    return (byte *)0x0;
  }
  bVar1 = *param_1;
  pbVar5 = __s;
  while (uVar2 = (uint)bVar1, uVar2 != 0) {
    if ((uVar2 - 0x20 < 0x60) && ((*(byte *)(uVar2 + DAT_00010710 + -0x20) & 2) != 0)) {
      pbVar4 = pbVar5 + 1;
      *pbVar5 = bVar1;
    }
    else {
      *pbVar5 = 0x25;
      iVar3 = *DAT_00010714;
      pbVar5[1] = *(byte *)(iVar3 + (uint)(bVar1 >> 4));
      pbVar4 = pbVar5 + 3;
      pbVar5[2] = *(byte *)(iVar3 + (uVar2 & 0xf));
    }
    param_1 = param_1 + 1;
    pbVar5 = pbVar4;
    bVar1 = *param_1;
  }
  *pbVar5 = 0;
  return __s;
}


