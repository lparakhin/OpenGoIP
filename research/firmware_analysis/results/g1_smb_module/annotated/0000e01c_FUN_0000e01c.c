/* 0000e01c FUN_0000e01c */

undefined4 FUN_0000e01c(void)

{
  ulong *puVar1;
  char *pcVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  ulong uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  bool bVar15;
  ulong local_48;
  char acStack_44 [32];
  
  pcVar9 = (char *)0x0;
  uVar13 = 0;
  pcVar10 = (char *)0x0;
  uVar11 = 0;
  bVar15 = false;
  pcVar2 = (char *)FUN_00015478(DAT_0000e410 /* "TELPORT" */);
  if (pcVar2 != (char *)0x0) {
    uVar3 = strtoul(pcVar2,(char **)0x0,0);
    *DAT_0000e414 = uVar3;
  }
  pcVar2 = (char *)FUN_00015478(DAT_0000e418 /* "SMB_SVR" */);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    pcVar10 = strdup(pcVar2);
  }
  pcVar2 = (char *)FUN_00015478(DAT_0000e41c /* "SMB_ID" */);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    uVar11 = strtoul(pcVar2,(char **)0x0,0);
  }
  pcVar2 = (char *)FUN_00015478(DAT_0000e420 /* "SMB_KEY" */);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    pcVar9 = strdup(pcVar2);
  }
  FUN_0000dfd4();
  pcVar2 = (char *)FUN_00015478(DAT_0000e424 /* "SMB_RMSIM" */);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar4 = atoi(pcVar2);
    uVar13 = 0;
    if (iVar4 == 0) {
      uVar13 = 1;
    }
  }
  pcVar2 = (char *)FUN_00015478(DAT_0000e428 /* "SMB_NET_TYPE" */);
  if (((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) || (iVar4 = atoi(pcVar2), iVar4 != 1)) {
    iVar4 = 0;
  }
  pcVar2 = (char *)FUN_00015478(DAT_0000e42c /* "SMB_SVR1" */);
  if (((pcVar2 != (char *)0x0) && (bVar15 = *pcVar2 != '\0', bVar15)) ||
     (pcVar9 != (char *)0x0 && pcVar10 != (char *)0x0)) {
    uVar14 = DAT_0000e434 /* "TCP" */;
    if (iVar4 == 0) {
      uVar14 = DAT_0000e430 /* "UDP" */;
    }
    FUN_000116e0(0,DAT_0000e43c /* "create_channels" */,DAT_0000e440 /* "main.c" */,0x62,DAT_0000e438 /* "svr=%s type=%s id=%d key=%s" */,pcVar10,uVar14,uVar11,pcVar9);
    pcVar2 = (char *)FUN_00015478(DAT_0000e444 /* "SMB_RC4_KEY" */);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      pcVar2 = strdup(pcVar2);
      *DAT_0000e448 = pcVar2;
    }
    pcVar2 = (char *)FUN_00015478(DAT_0000e44c /* "GSM_MODULE" */);
    if ((pcVar2 != (char *)0x0) &&
       ((iVar5 = strcmp(pcVar2,DAT_0000e450 /* "M35" */), iVar5 == 0 ||
        (iVar5 = strcmp(pcVar2,DAT_0000e454 /* "M26" */), iVar5 == 0)))) {
      *DAT_0000e458 = 1;
    }
    puVar1 = DAT_0000e414;
    if (bVar15) {
      iVar5 = 1;
      iVar8 = 0;
      local_48 = 0;
      if (0 < (int)*DAT_0000e414) {
        do {
          sprintf(acStack_44,DAT_0000e45c /* "LINE%d_SMB_LOGIN" */,iVar5);
          FUN_0001554c(acStack_44,DAT_0000e460);
          iVar5 = iVar5 + 1;
        } while (iVar5 <= (int)*puVar1);
      }
      iVar5 = 0;
      do {
        iVar5 = iVar5 + 1;
        pcVar2 = (char *)FUN_00015510(DAT_0000e464 /* "SMB_G%d" */,iVar5);
        pcVar9 = (char *)0x0;
        pcVar10 = (char *)0x0;
        iVar12 = 0;
        if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
          iVar12 = atoi(pcVar2);
        }
        pcVar2 = (char *)FUN_00015510(DAT_0000e468 /* "SMB_SVR%d" */,iVar5);
        if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
          pcVar10 = strdup(pcVar2);
        }
        pcVar2 = (char *)FUN_00015510(DAT_0000e46c /* "SMB_ID%d" */,iVar5);
        if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
          local_48 = strtoul(pcVar2,(char **)0x0,0);
        }
        pcVar2 = (char *)FUN_00015510(DAT_0000e470 /* "SMB_PASSWD%d" */,iVar5);
        if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
          pcVar9 = strdup(pcVar2);
        }
        if (((pcVar10 != (char *)0x0 && iVar12 != 0) && (pcVar9 != (char *)0x0)) &&
           (iVar7 = 1, 0 < iVar12)) {
          do {
            iVar8 = iVar8 + 1;
            iVar6 = iVar7 + local_48 * 100;
            iVar7 = iVar7 + 1;
            FUN_0000df64(iVar8,pcVar10,iVar6,pcVar9,iVar4,uVar13);
          } while (iVar7 <= iVar12);
        }
        if (pcVar10 != (char *)0x0) {
          free(pcVar10);
        }
        if (pcVar9 != (char *)0x0) {
          free(pcVar9);
        }
      } while (iVar5 < 8);
    }
    else {
      iVar5 = 1;
      if (0 < (int)*DAT_0000e414) {
        do {
          iVar8 = iVar5 + 1;
          FUN_0000df64(iVar5,pcVar10,iVar5 + uVar11 * 100,pcVar9,iVar4,uVar13);
          iVar5 = iVar8;
        } while (iVar8 <= (int)*puVar1);
      }
      if (pcVar10 != (char *)0x0) {
        free(pcVar10);
      }
      if (pcVar9 != (char *)0x0) {
        free(pcVar9);
      }
    }
    uVar13 = 0;
  }
  else {
    uVar13 = 0xffffffff;
  }
  return uVar13;
}


