/* 00015a48 httpdOutput */

void httpdOutput(int param_1,byte *param_2)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  byte bVar4;
  byte *pbVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint uVar8;
  byte *__dest;
  int iVar9;
  int iVar10;
  byte abStack_287c [80];
  byte local_282c [10240];
  
  iVar9 = 0;
  bVar4 = *param_2;
  __dest = local_282c;
  pbVar7 = local_282c;
  if (bVar4 != 0) {
    do {
      if (bVar4 == 0x24) {
        iVar10 = 0;
        pbVar5 = abStack_287c;
        pbVar7 = param_2;
        while( true ) {
          pbVar7 = pbVar7 + 1;
          uVar8 = (uint)*pbVar7;
          if ((uVar8 == 0) ||
             (((iVar2 = isalnum(uVar8), iVar2 == 0 && (uVar8 != 0x5f)) || (0x4f < iVar10)))) break;
          iVar10 = iVar10 + 1;
          *pbVar5 = *pbVar7;
          pbVar5 = pbVar5 + 1;
        }
        *pbVar5 = 0;
        iVar10 = httpdGetVariableByName(param_1,abStack_287c);
        if (iVar10 == 0) {
          *__dest = 0x24;
          strcpy((char *)(__dest + 1),(char *)abStack_287c);
          sVar3 = strlen((char *)abStack_287c);
          pbVar7 = __dest + 1 + sVar3;
          sVar3 = strlen((char *)abStack_287c);
          iVar9 = iVar9 + 1 + sVar3;
        }
        else {
          strcpy((char *)__dest,*(char **)(iVar10 + 4));
          sVar3 = strlen((char *)__dest);
          pbVar7 = __dest + sVar3;
          sVar3 = strlen((char *)pbVar7);
          iVar9 = iVar9 + sVar3;
        }
        sVar3 = strlen((char *)abStack_287c);
        param_2 = param_2 + sVar3;
      }
      else {
        iVar9 = iVar9 + 1;
        pbVar7 = __dest + 1;
        *__dest = bVar4;
      }
      param_2 = param_2 + 1;
      bVar4 = *param_2;
      __dest = pbVar7;
    } while (bVar4 != 0 && iVar9 < 0x2800);
  }
  *pbVar7 = 0;
  sVar3 = strlen((char *)local_282c);
  cVar1 = *(char *)(param_1 + DAT_00015c18);
  *(size_t *)(param_1 + DAT_00015c1c) = *(int *)(param_1 + DAT_00015c1c) + sVar3;
  if (cVar1 == '\0') {
    httpdSendHeaders(param_1);
  }
  uVar6 = *(undefined4 *)(param_1 + 8);
  sVar3 = strlen((char *)local_282c);
  _httpd_net_write(uVar6,local_282c,sVar3);
  return;
}


