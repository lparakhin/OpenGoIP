/* 0000e164 FUN_0000e164 */

void FUN_0000e164(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  size_t sVar5;
  byte *pbVar6;
  byte bVar7;
  uint uVar8;
  byte *pbVar9;
  byte *__dest;
  int iVar10;
  byte abStack_2878 [10240];
  byte local_78 [84];
  
  piVar3 = DAT_0000e2e4;
  iVar2 = DAT_0000e2e0;
  iVar10 = 0;
  __dest = abStack_2878;
  while( true ) {
    bVar1 = *param_2;
    bVar7 = bVar1;
    if (bVar1 != 0) {
      bVar7 = 1;
    }
    if (iVar2 < iVar10) {
      bVar7 = 0;
    }
    if (bVar7 == 0) break;
    if (bVar1 == 0x24) {
      iVar4 = *piVar3;
      pbVar6 = param_2;
      pbVar9 = local_78;
      while( true ) {
        pbVar6 = pbVar6 + 1;
        uVar8 = (uint)*pbVar6;
        if ((uVar8 == 0) ||
           ((((*(ushort *)(iVar4 + uVar8 * 2) & 0x800) == 0 && (uVar8 != 0x5f)) ||
            (pbVar9 == local_78 + 0x50)))) break;
        *pbVar9 = *pbVar6;
        pbVar9 = pbVar9 + 1;
      }
      *pbVar9 = 0;
      iVar4 = FUN_0000d230(param_1,local_78);
      if (iVar4 == 0) {
        *__dest = 0x24;
        strcpy((char *)(__dest + 1),(char *)local_78);
        sVar5 = strlen((char *)local_78);
        iVar10 = iVar10 + 1;
        __dest = __dest + 1 + sVar5;
      }
      else {
        strcpy((char *)__dest,*(char **)(iVar4 + 4));
        sVar5 = strlen((char *)__dest);
        __dest = __dest + sVar5;
        sVar5 = strlen((char *)__dest);
      }
      iVar10 = iVar10 + sVar5;
      sVar5 = strlen((char *)local_78);
      param_2 = param_2 + sVar5 + 1;
    }
    else {
      *__dest = bVar1;
      param_2 = param_2 + 1;
      iVar10 = iVar10 + 1;
      __dest = __dest + 1;
    }
  }
  *__dest = 0;
  sVar5 = strlen((char *)abStack_2878);
  iVar2 = DAT_0000e2e8;
  *(size_t *)(param_1 + DAT_0000e2e8) = sVar5 + *(int *)(param_1 + DAT_0000e2e8);
  if (*(char *)(param_1 + iVar2 + 8) == '\0') {
    FUN_0000e02c(param_1);
  }
  sVar5 = strlen((char *)abStack_2878);
  FUN_0000eb7c(*(undefined4 *)(param_1 + 8),abStack_2878,sVar5);
  return;
}


