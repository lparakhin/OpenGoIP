/* 0000dda8 FUN_0000dda8 */

void FUN_0000dda8(void)

{
  bool bVar1;
  ulong *puVar2;
  char *pcVar3;
  ulong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  undefined4 uVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  byte *local_50;
  char acStack_48 [36];
  
  pcVar3 = (char *)FUN_00013e48(DAT_0000e198 /* "TELPORT" */);
  if (pcVar3 != (char *)0x0) {
    uVar4 = strtoul(pcVar3,(char **)0x0,0);
    *DAT_0000e19c = uVar4;
  }
  pbVar5 = (byte *)FUN_00013e48(DAT_0000e1a0 /* "SMB_SVR" */);
  pbVar12 = pbVar5;
  if ((pbVar5 != (byte *)0x0) && (pbVar12 = (byte *)(uint)*pbVar5, pbVar12 != (byte *)0x0)) {
    pbVar12 = (byte *)strdup((char *)pbVar5);
  }
  pbVar6 = (byte *)FUN_00013e48(DAT_0000e1a4 /* "SMB_ID" */);
  pbVar5 = pbVar6;
  if ((pbVar6 != (byte *)0x0) && (pbVar5 = (byte *)(uint)*pbVar6, pbVar5 != (byte *)0x0)) {
    pbVar5 = (byte *)strtoul((char *)pbVar6,(char **)0x0,0);
  }
  pbVar7 = (byte *)FUN_00013e48(DAT_0000e1a8 /* "SMB_KEY" */);
  pbVar6 = pbVar7;
  if ((pbVar7 != (byte *)0x0) && (pbVar6 = (byte *)(uint)*pbVar7, pbVar6 != (byte *)0x0)) {
    pbVar6 = (byte *)strdup((char *)pbVar7);
  }
  FUN_0000dd64();
  pbVar7 = (byte *)FUN_00013e48(DAT_0000e1ac /* "SMB_RMSIM" */);
  local_50 = pbVar7;
  if ((pbVar7 != (byte *)0x0) && (local_50 = (byte *)(uint)*pbVar7, local_50 != (byte *)0x0)) {
    uVar8 = atoi((char *)pbVar7);
    local_50 = (byte *)(1 - uVar8);
    if (1 < uVar8) {
      local_50 = (byte *)0x0;
    }
  }
  pbVar9 = (byte *)FUN_00013e48(DAT_0000e1b0 /* "SMB_NET_TYPE" */);
  pbVar7 = pbVar9;
  if ((pbVar9 != (byte *)0x0) && (pbVar7 = (byte *)(uint)*pbVar9, pbVar7 != (byte *)0x0)) {
    iVar10 = atoi((char *)pbVar9);
    if (iVar10 == 1) {
      pbVar7 = (byte *)0x1;
    }
    else {
      pbVar7 = (byte *)0x0;
    }
  }
  pcVar3 = (char *)FUN_00013e48(DAT_0000e1b4 /* "SMB_SVR1" */);
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    if (pbVar12 == (byte *)0x0 || pbVar6 == (byte *)0x0) {
      return;
    }
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  uVar11 = DAT_0000e1bc /* "UDP" */;
  if (pbVar7 != (byte *)0x0) {
    uVar11 = DAT_0000e1b8 /* "TCP" */;
  }
  FUN_000105b8(0,DAT_0000e1c4 /* "create_channels" */,DAT_0000e1c8 /* "main.c" */,0x62,DAT_0000e1c0 /* "svr=%s type=%s id=%d key=%s" */,pbVar12,uVar11,pbVar5,pbVar6);
  pcVar3 = (char *)FUN_00013e48(DAT_0000e1cc /* "SMB_RC4_KEY" */);
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    pcVar3 = strdup(pcVar3);
    *DAT_0000e1d0 = pcVar3;
  }
  pcVar3 = (char *)FUN_00013e48(DAT_0000e1d4 /* "GSM_MODULE" */);
  if ((pcVar3 != (char *)0x0) &&
     ((iVar10 = strcmp(pcVar3,DAT_0000e1d8 /* "M35" */), iVar10 == 0 ||
      (iVar10 = strcmp(pcVar3,DAT_0000e1dc /* "M26" */), iVar10 == 0)))) {
    DAT_0000e1d0[1] = 1;
  }
  puVar2 = DAT_0000e19c;
  if (bVar1) {
    for (iVar10 = 1; iVar10 <= (int)*puVar2; iVar10 = iVar10 + 1) {
      sprintf(acStack_48,DAT_0000e1e0 /* "LINE%d_SMB_LOGIN" */,iVar10);
      FUN_00013f14(acStack_48,DAT_0000e1e4);
    }
    uVar4 = 0;
    iVar14 = 0;
    iVar10 = 0;
    do {
      iVar10 = iVar10 + 1;
      pbVar5 = (byte *)FUN_00013ed4(DAT_0000e1e8 /* "SMB_G%d" */,iVar10);
      pbVar12 = pbVar5;
      if ((pbVar5 != (byte *)0x0) && (pbVar12 = (byte *)(uint)*pbVar5, pbVar12 != (byte *)0x0)) {
        pbVar12 = (byte *)atoi((char *)pbVar5);
      }
      pbVar6 = (byte *)FUN_00013ed4(DAT_0000e1ec /* "SMB_SVR%d" */,iVar10);
      pbVar5 = pbVar6;
      if ((pbVar6 != (byte *)0x0) && (pbVar5 = (byte *)(uint)*pbVar6, pbVar5 != (byte *)0x0)) {
        pbVar5 = (byte *)strdup((char *)pbVar6);
      }
      pcVar3 = (char *)FUN_00013ed4(DAT_0000e1f0 /* "SMB_ID%d" */,iVar10);
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
        uVar4 = strtoul(pcVar3,(char **)0x0,0);
      }
      pbVar9 = (byte *)FUN_00013ed4(DAT_0000e1f4 /* "SMB_PASSWD%d" */,iVar10);
      pbVar6 = pbVar9;
      if ((pbVar9 != (byte *)0x0) && (pbVar6 = (byte *)(uint)*pbVar9, pbVar6 != (byte *)0x0)) {
        pbVar6 = (byte *)strdup((char *)pbVar9);
      }
      if ((pbVar12 == (byte *)0x0 || pbVar5 == (byte *)0x0) || (pbVar6 == (byte *)0x0)) {
        if (pbVar5 != (byte *)0x0) {
          free(pbVar5);
        }
        if (pbVar6 != (byte *)0x0) goto LAB_0000e17c;
      }
      else {
        for (iVar13 = 1; iVar13 <= (int)pbVar12; iVar13 = iVar13 + 1) {
          iVar14 = iVar14 + 1;
          FUN_0000dcfc(iVar14,pbVar5,iVar13 + uVar4 * 100,pbVar6,pbVar7,local_50);
        }
        free(pbVar5);
LAB_0000e17c:
        free(pbVar6);
      }
    } while (iVar10 != 8);
  }
  else {
    for (iVar10 = 1; iVar10 <= (int)*puVar2; iVar10 = iVar10 + 1) {
      FUN_0000dcfc(iVar10,pbVar12,iVar10 + (int)pbVar5 * 100,pbVar6,pbVar7,local_50);
    }
    if (pbVar12 != (byte *)0x0) {
      free(pbVar12);
    }
    if (pbVar6 != (byte *)0x0) {
      free(pbVar6);
    }
  }
  return;
}


