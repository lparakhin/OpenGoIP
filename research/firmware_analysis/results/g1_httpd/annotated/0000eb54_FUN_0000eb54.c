/* 0000eb54 FUN_0000eb54 */

void FUN_0000eb54(int param_1,byte *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  byte *__dest;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  byte abStack_2870 [80];
  byte local_2820 [10240];
  
  iVar9 = 0;
  bVar5 = *param_2;
  __dest = local_2820;
  pbVar8 = local_2820;
  if (bVar5 != 0) {
    do {
      pbVar7 = param_2 + 1;
      if (bVar5 == 0x24) {
        iVar3 = 0;
        pbVar8 = abStack_2870;
        do {
          bVar5 = *pbVar7;
          uVar6 = (uint)bVar5;
          pbVar7 = pbVar7 + 1;
          pbVar10 = pbVar8;
          if ((uVar6 == 0) ||
             (((*(byte *)(uVar6 * 2 + *DAT_0000ece0 + 1) & 8) == 0 && (uVar6 != 0x5f)))) break;
          if (iVar3 < 0x50) {
            pbVar10 = pbVar8 + 1;
            *pbVar8 = bVar5;
          }
          bVar1 = iVar3 < 0x50;
          iVar3 = iVar3 + 1;
          pbVar8 = pbVar10;
        } while (bVar1);
        *pbVar10 = 0;
        iVar3 = FUN_0000db0c(param_1,abStack_2870);
        if (iVar3 == 0) {
          *__dest = 0x24;
          strcpy((char *)(__dest + 1),(char *)abStack_2870);
          sVar4 = strlen((char *)abStack_2870);
          iVar9 = iVar9 + sVar4 + 1;
          pbVar8 = __dest + 1 + sVar4;
        }
        else {
          strcpy((char *)__dest,*(char **)(iVar3 + 4));
          sVar4 = strlen((char *)__dest);
          pbVar8 = __dest + sVar4;
          sVar4 = strlen((char *)pbVar8);
          iVar9 = iVar9 + sVar4;
        }
        sVar4 = strlen((char *)abStack_2870);
        pbVar7 = param_2 + sVar4 + 1;
      }
      else {
        pbVar8 = __dest + 1;
        *__dest = bVar5;
        iVar9 = iVar9 + 1;
      }
      bVar5 = *pbVar7;
      __dest = pbVar8;
      param_2 = pbVar7;
    } while (bVar5 != 0 && iVar9 < 0x2800);
  }
  *pbVar8 = 0;
  sVar4 = strlen((char *)local_2820);
  cVar2 = *(char *)(param_1 + DAT_0000ece8);
  *(size_t *)(param_1 + DAT_0000ece4) = *(int *)(param_1 + DAT_0000ece4) + sVar4;
  if (cVar2 == '\0') {
    FUN_0000ea10(param_1);
  }
  sVar4 = strlen((char *)local_2820);
  FUN_0000f5f4(*(undefined4 *)(param_1 + 8),local_2820,sVar4);
  return;
}


