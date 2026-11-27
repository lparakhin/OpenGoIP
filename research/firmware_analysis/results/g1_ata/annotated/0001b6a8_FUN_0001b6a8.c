/* 0001b6a8 FUN_0001b6a8 */

int FUN_0001b6a8(byte *param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  ulong uVar7;
  byte *pbVar8;
  int iVar9;
  
  iVar9 = 0;
  pcVar3 = strchr((char *)param_1,10);
  pbVar8 = param_1;
  while (pcVar3 != (char *)0x0) {
    *pcVar3 = '\0';
    pcVar4 = strchr((char *)pbVar8,0x2c);
    if (pcVar4 == (char *)0x0) {
      iVar6 = sprintf((char *)(param_2 + iVar9),DAT_0001b900,pbVar8);
    }
    else {
      *pcVar4 = '\0';
      piVar2 = DAT_0001b8f8;
      bVar1 = *(byte *)(*DAT_0001b8f8 + (uint)*pbVar8 * 2);
      while ((bVar1 & 0x20) != 0) {
        pbVar8 = pbVar8 + 1;
        bVar1 = *(byte *)(*DAT_0001b8f8 + (uint)*pbVar8 * 2);
      }
      pcVar5 = strchr((char *)pbVar8,0x20);
      if (pcVar5 != (char *)0x0) {
        *pcVar5 = '\0';
      }
      pcVar5 = DAT_0001b8fc /* "0%s" */;
      if (*pbVar8 == 0x30) {
        pcVar5 = DAT_0001b900;
      }
      iVar6 = sprintf((char *)(param_2 + iVar9),pcVar5,pbVar8);
      iVar9 = iVar9 + iVar6;
      pbVar8 = (byte *)(pcVar4 + 1);
      bVar1 = *(byte *)(*piVar2 + (uint)(byte)pcVar4[1] * 2);
      while ((bVar1 & 0x20) != 0) {
        pbVar8 = pbVar8 + 1;
        bVar1 = *(byte *)(*piVar2 + (uint)*pbVar8 * 2);
      }
      uVar7 = strtoul((char *)pbVar8,(char **)0x0,0);
      if (0 < (int)uVar7) {
        do {
          iVar6 = sprintf((char *)(param_2 + iVar9),DAT_0001b904);
          uVar7 = uVar7 - 1;
          iVar9 = iVar9 + iVar6;
        } while (uVar7 != 0);
      }
      iVar6 = sprintf((char *)(param_2 + iVar9),DAT_0001b908);
    }
    pbVar8 = (byte *)(pcVar3 + 1);
    iVar9 = iVar9 + iVar6;
    pcVar3 = strchr((char *)pbVar8,10);
  }
  pcVar3 = strchr((char *)param_1,0x2c);
  if (pcVar3 == (char *)0x0) {
    iVar6 = sprintf((char *)(param_2 + iVar9),DAT_0001b900,pbVar8);
  }
  else {
    *pcVar3 = '\0';
    piVar2 = DAT_0001b8f8;
    bVar1 = *(byte *)(*DAT_0001b8f8 + (uint)*pbVar8 * 2);
    while ((bVar1 & 0x20) != 0) {
      pbVar8 = pbVar8 + 1;
      bVar1 = *(byte *)(*DAT_0001b8f8 + (uint)*pbVar8 * 2);
    }
    pcVar4 = strchr((char *)pbVar8,0x20);
    if (pcVar4 != (char *)0x0) {
      *pcVar4 = '\0';
    }
    pcVar4 = DAT_0001b8fc /* "0%s" */;
    if (*pbVar8 == 0x30) {
      pcVar4 = DAT_0001b900;
    }
    iVar6 = sprintf((char *)(param_2 + iVar9),pcVar4,pbVar8);
    iVar9 = iVar9 + iVar6;
    pbVar8 = (byte *)(pcVar3 + 1);
    bVar1 = *(byte *)(*piVar2 + (uint)(byte)pcVar3[1] * 2);
    while ((bVar1 & 0x20) != 0) {
      pbVar8 = pbVar8 + 1;
      bVar1 = *(byte *)(*piVar2 + (uint)*pbVar8 * 2);
    }
    uVar7 = strtoul((char *)pbVar8,(char **)0x0,0);
    if (0 < (int)uVar7) {
      do {
        iVar6 = sprintf((char *)(param_2 + iVar9),DAT_0001b904);
        uVar7 = uVar7 - 1;
        iVar9 = iVar9 + iVar6;
      } while (uVar7 != 0);
    }
    iVar6 = sprintf((char *)(param_2 + iVar9),DAT_0001b908);
  }
  return iVar9 + iVar6;
}


