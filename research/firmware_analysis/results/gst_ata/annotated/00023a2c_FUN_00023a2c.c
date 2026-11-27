/* 00023a2c FUN_00023a2c */

undefined8 FUN_00023a2c(byte *param_1,uint param_2,undefined4 param_3)

{
  ushort uVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  char **ppcVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  
  pbVar14 = param_1;
  uVar12 = param_2;
  pcVar3 = strchr((char *)param_1,10);
  piVar2 = DAT_00023c50;
  iVar13 = 0;
  pbVar6 = param_1;
  while (pcVar3 != (char *)0x0) {
    *pcVar3 = '\0';
    pbVar5 = (byte *)strchr((char *)pbVar6,0x2c);
    if (pbVar5 == (byte *)0x0) {
      iVar9 = sprintf((char *)(param_2 + iVar13),DAT_00023c58,pbVar6);
      iVar13 = iVar13 + iVar9;
    }
    else {
      *pbVar5 = 0;
      do {
        pbVar11 = pbVar6;
        uVar1 = *(ushort *)(*piVar2 + (uint)*pbVar11 * 2);
        uVar12 = uVar1 & 0x20;
        pbVar6 = pbVar11 + 1;
      } while ((uVar1 & 0x20) != 0);
      pcVar4 = strchr((char *)pbVar11,0x20);
      if (pcVar4 != (char *)0x0) {
        *pcVar4 = (char)uVar12;
      }
      pcVar4 = DAT_00023c54 /* "0%s" */;
      if (*pbVar11 == 0x30) {
        pcVar4 = DAT_00023c58;
      }
      iVar9 = sprintf((char *)(param_2 + iVar13),pcVar4,pbVar11);
      do {
        pbVar5 = pbVar5 + 1;
        uVar1 = *(ushort *)(*piVar2 + (uint)*pbVar5 * 2);
        ppcVar10 = (char **)(uVar1 & 0x20);
      } while ((uVar1 & 0x20) != 0);
      uVar8 = strtoul((char *)pbVar5,ppcVar10,(int)ppcVar10);
      for (iVar7 = iVar9 + iVar13; iVar7 - (iVar9 + iVar13) < (int)uVar8; iVar7 = iVar7 + 1) {
        strcpy((char *)(param_2 + iVar7),DAT_00023c5c);
      }
      strcpy((char *)(param_2 + iVar7),DAT_00023c60);
      iVar13 = iVar7 + 2;
    }
    pbVar6 = (byte *)(pcVar3 + 1);
    pcVar3 = strchr((char *)pbVar6,10);
  }
  pbVar5 = (byte *)strchr((char *)param_1,0x2c);
  piVar2 = DAT_00023c50;
  if (pbVar5 == (byte *)0x0) {
    iVar9 = sprintf((char *)(param_2 + iVar13),DAT_00023c58,pbVar6);
    iVar9 = iVar9 + iVar13;
  }
  else {
    *pbVar5 = 0;
    do {
      pbVar11 = pbVar6;
      uVar1 = *(ushort *)(*piVar2 + (uint)*pbVar11 * 2);
      pbVar6 = pbVar11 + 1;
    } while ((uVar1 & 0x20) != 0);
    pbVar6 = (byte *)strchr((char *)pbVar11,0x20);
    if (pbVar6 != (byte *)0x0) {
      *pbVar6 = (byte)uVar1 & 0x20;
    }
    pcVar3 = DAT_00023c54 /* "0%s" */;
    if (*pbVar11 == 0x30) {
      pcVar3 = DAT_00023c58;
    }
    iVar7 = sprintf((char *)(param_2 + iVar13),pcVar3,pbVar11,(uint)*pbVar11,pbVar14,uVar12,param_3)
    ;
    do {
      pbVar5 = pbVar5 + 1;
      uVar1 = *(ushort *)(*DAT_00023c50 + (uint)*pbVar5 * 2);
      ppcVar10 = (char **)(uVar1 & 0x20);
    } while ((uVar1 & 0x20) != 0);
    uVar8 = strtoul((char *)pbVar5,ppcVar10,(int)ppcVar10);
    for (iVar9 = iVar7 + iVar13; iVar9 - (iVar7 + iVar13) < (int)uVar8; iVar9 = iVar9 + 1) {
      strcpy((char *)(param_2 + iVar9),DAT_00023c5c);
    }
    strcpy((char *)(param_2 + iVar9),DAT_00023c60);
    iVar9 = iVar9 + 2;
  }
  return CONCAT44(pbVar14,iVar9);
}


