/* 00016d98 FUN_00016d98 */

void FUN_00016d98(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  int *piVar2;
  void *pvVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar9 = 0;
  if (1 < param_2) {
    iVar5 = param_1 + 0x10;
    iVar8 = param_2 + -1;
    do {
      pbVar1 = (byte *)(iVar5 + 0xc);
      iVar5 = iVar5 + 0x10;
      if ((*pbVar1 & 0xf) == 2) {
        iVar9 = iVar9 + 1;
      }
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  pvVar3 = calloc(iVar9 + 1,0xc);
  piVar2 = DAT_00016ea0;
  *DAT_00016ea0 = (int)pvVar3;
  if (pvVar3 == (void *)0x0) {
    perror(DAT_00016ea4 /* calloc */);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar9 = 1;
  if (param_2 < 2) {
    return;
  }
  iVar5 = 0;
  do {
    iVar8 = param_1 + iVar9 * 0x10;
    if (((*(byte *)(iVar8 + 0xc) & 0xf) == 2) && (*(short *)(iVar8 + 0xe) != 0)) {
      pcVar4 = strdup((char *)(param_3 + *(int *)(param_1 + iVar9 * 0x10)));
      *(char **)(iVar5 + *piVar2) = pcVar4;
      if (pcVar4 == (char *)0x0) {
        perror(DAT_00016ea8 /* strdup */);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      iVar6 = *(int *)(iVar8 + 4);
      iVar7 = iVar5 + *piVar2;
      *(int *)(iVar7 + 4) = iVar6;
      iVar5 = iVar5 + 0xc;
      *(int *)(iVar7 + 8) = iVar6 + *(int *)(iVar8 + 8);
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 < param_2);
  return;
}


