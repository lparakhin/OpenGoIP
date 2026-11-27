/* 00047478 parse_attr */

undefined4 parse_attr(byte *param_1,undefined1 *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  *param_2 = 0;
  param_2[0x20] = 0;
  while( true ) {
    bVar1 = *param_1;
    uVar3 = (uint)bVar1;
    iVar2 = isalnum(uVar3);
    if ((((iVar2 == 0) && (uVar3 != 0x5f)) && (uVar3 != 0x2d)) && (uVar3 != 0x20)) break;
    if (0x1f < iVar4) goto LAB_000474e4;
    param_2[iVar4] = bVar1;
    param_1 = param_1 + 1;
    iVar4 = iVar4 + 1;
  }
  if (iVar4 < 0x20) {
    param_2[iVar4] = 0;
  }
LAB_000474e4:
  if ((*param_1 != 0x3a) && (param_1[1] != 0x20)) {
    return 0xffffffff;
  }
  strncpy(param_2 + 0x20,(char *)(param_1 + 2),0x80);
  return 0;
}


