/* 0005749c FUN_0005749c */

undefined4 FUN_0005749c(int param_1,undefined1 *param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  
  iVar2 = 0;
  *param_2 = 0;
  param_2[0x20] = 0;
  piVar1 = DAT_0005753c;
  while( true ) {
    uVar4 = (uint)*(byte *)(param_1 + iVar2);
    pcVar3 = (char *)(param_1 + iVar2);
    if (((((*(ushort *)(*piVar1 + uVar4 * 2) & 0x800) == 0) && (uVar4 != 0x5f)) && (uVar4 != 0x2d))
       && (uVar4 != 0x20)) break;
    if (iVar2 == 0x20) goto LAB_00057504;
    param_2[iVar2] = *(byte *)(param_1 + iVar2);
    iVar2 = iVar2 + 1;
  }
  if (iVar2 < 0x20) {
    param_2[iVar2] = 0;
  }
LAB_00057504:
  if ((*pcVar3 != ':') && (pcVar3[1] != ' ')) {
    return 0xffffffff;
  }
  strncpy(param_2 + 0x20,pcVar3 + 2,0x80);
  return 0;
}


