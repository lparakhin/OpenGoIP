/* 0000c734 FUN_0000c734 */

undefined4 FUN_0000c734(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  
  iVar10 = 0;
  uVar11 = 0;
  pcVar4 = (char *)FUN_0000fec0(DAT_0000c978 /* "server" */,0);
  pcVar7 = DAT_0000c980 /* "123" */;
  pcVar5 = DAT_0000c97c /* "127.0.0.1" */;
  if ((pcVar4 != (char *)0x0) ||
     ((pcVar4 = (char *)FUN_00015588(DAT_0000c984 /* "SMB_SVR" */), pcVar4 != (char *)0x0 && (*pcVar4 != '\0')))) {
    pcVar5 = strdup(pcVar4);
  }
  pcVar4 = (char *)FUN_0000fec0(DAT_0000c988 /* "local" */,0);
  if (pcVar4 != (char *)0x0) {
    iVar6 = atoi(pcVar4);
    *DAT_0000c98c = iVar6;
  }
  FUN_0000c658();
  pcVar4 = (char *)FUN_00015588(DAT_0000c990 /* "SMB_MODE" */);
  if ((pcVar4 != (char *)0x0) && (iVar6 = strcmp(pcVar4,DAT_0000c994 /* "svr" */), iVar6 == 0)) {
    *DAT_0000c998 = 1;
  }
  piVar1 = DAT_0000c998;
  uVar8 = DAT_0000c9a0 /* "SCHE_SMB_ID" */;
  if (*DAT_0000c998 == 0) {
    uVar8 = DAT_0000c99c /* "SMB_ID" */;
  }
  pcVar4 = (char *)FUN_00015588(uVar8);
  if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
    uVar11 = strtoul(pcVar4,(char **)0x0,0);
  }
  uVar8 = DAT_0000c9a8 /* "SCHE_SMB_KEY" */;
  if (*piVar1 == 0) {
    uVar8 = DAT_0000c9a4 /* "SMB_KEY" */;
  }
  pcVar4 = (char *)FUN_00015588(uVar8);
  if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
    pcVar7 = strdup(pcVar4);
  }
  pcVar4 = (char *)FUN_00015588(DAT_0000c990 /* "SMB_MODE" */);
  if (((pcVar4 != (char *)0x0) && (iVar6 = strcmp(pcVar4,DAT_0000c9ac /* "cli" */), iVar6 == 0)) &&
     ((pcVar4 = (char *)FUN_00015588(DAT_0000c9b0 /* "SMB_NET_TYPE" */), pcVar4 == (char *)0x0 ||
      ((*pcVar4 == '\0' || (iVar10 = atoi(pcVar4), iVar10 != 1)))))) {
    iVar10 = 0;
  }
  if (pcVar7 == (char *)0x0 || pcVar5 == (char *)0x0) {
    uVar8 = 0xffffffff;
  }
  else {
    pcVar4 = (char *)FUN_00015588(DAT_0000c9b4 /* "SMB_RC4_KEY" */);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      pcVar4 = strdup(pcVar4);
      *DAT_0000c9b8 = pcVar4;
    }
    pcVar4 = (char *)FUN_00015588(DAT_0000c9bc /* "BANCN" */);
    if ((pcVar4 != (char *)0x0) && (iVar6 = strcmp(pcVar4,DAT_0000c9c0), iVar6 == 0)) {
      *DAT_0000c9c4 = 1;
    }
    pcVar4 = (char *)FUN_00015588(DAT_0000c9c8 /* "TEST_CNSIM" */);
    if ((pcVar4 != (char *)0x0) &&
       (iVar6 = strcmp(pcVar4,DAT_0000c9c0), uVar3 = DAT_0000c9d4, uVar2 = DAT_0000c9d0,
       uVar8 = DAT_0000c9cc /* "cnsim_test_timeout" */, iVar6 == 0)) {
      *DAT_0000c9c4 = 0;
      uVar8 = FUN_00015cb4(uVar2,0,uVar3,uVar8);
      *DAT_0000c9d8 = uVar8;
      FUN_00015d0c(uVar8,0xffffffff);
    }
    iVar6 = 1;
    do {
      iVar9 = iVar6 + 1;
      FUN_0000c5bc(iVar6,pcVar5,uVar11,pcVar7,iVar10);
      iVar6 = iVar9;
    } while (iVar9 < 0x21);
    uVar8 = 0;
  }
  return uVar8;
}


