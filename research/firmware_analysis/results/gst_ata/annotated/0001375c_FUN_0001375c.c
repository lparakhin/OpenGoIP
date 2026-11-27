/* 0001375c FUN_0001375c */

void FUN_0001375c(char *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char acStack_38 [36];
  
  iVar1 = atoi(param_1);
  iVar2 = FUN_00022d38(iVar1 + -1);
  if (iVar2 != 0) {
    uVar3 = *(uint *)(iVar2 + DAT_00013960) & 0xff;
    uVar4 = (int)*(uint *)(iVar2 + DAT_00013960) >> 8 & 0xff;
    if (uVar3 - 1 < 2) {
      sprintf(acStack_38,DAT_00013968 /* "LINE%d_%s" */,*(int *)(iVar2 + 0x2ac) + 1,DAT_00013964 /* "ACD" */);
      FUN_00054b2c(acStack_38,DAT_0001396c);
      sprintf(acStack_38,DAT_00013968 /* "LINE%d_%s" */,*(int *)(iVar2 + 0x2ac) + 1,DAT_00013970 /* "ASR" */);
      FUN_00054b2c(acStack_38,DAT_0001396c);
      sprintf(acStack_38,DAT_00013968 /* "LINE%d_%s" */,*(int *)(iVar2 + 0x2ac) + 1,DAT_00013974 /* "CALLC" */);
      FUN_00054b2c(acStack_38,DAT_0001396c);
      sprintf(acStack_38,DAT_00013968 /* "LINE%d_%s" */,*(int *)(iVar2 + 0x2ac) + 1,DAT_00013978 /* "CALLT" */);
      FUN_00054b2c(acStack_38,DAT_0001396c);
      sprintf(acStack_38,DAT_00013968 /* "LINE%d_%s" */,*(int *)(iVar2 + 0x2ac) + 1,DAT_0001397c /* "DIALC" */);
      FUN_00054b2c(acStack_38,DAT_0001396c);
      *(undefined4 *)(iVar2 + 0x518) = 0;
      *(undefined4 *)(iVar2 + 0x514) = 0;
      *(undefined4 *)(iVar2 + 0x51c) = 0;
      *(undefined4 *)(iVar2 + 0x54c) = 0;
      *(undefined4 *)(iVar2 + 0x520) = 0;
      *(undefined4 *)(iVar2 + 0x524) = 0;
      *(undefined4 *)(iVar2 + 0x528) = 0;
      FUN_000322d0(iVar1);
    }
    else if (uVar3 == 4) {
      *(undefined4 *)(iVar2 + 0x534) = 0;
    }
    else if (uVar3 == 3) {
      *(undefined4 *)(iVar2 + 0x530) = 0;
    }
    else if (uVar3 == 5) {
      *(undefined4 *)(iVar2 + 0x544) = 0;
    }
    else if (uVar3 == 8) {
      *(undefined4 *)(*(int *)(iVar2 + 0x60c) + 0x184) = 0;
    }
    if (uVar4 == 1) {
      sprintf(acStack_38,DAT_00013980 /* "M%d_DOWN" */,*(int *)(iVar2 + 0x2ac) + 1);
      FUN_00054b2c(acStack_38,DAT_0001396c);
      *(undefined1 *)(*(int *)(iVar2 + 0x60c) + 0x270) = 0;
      FUN_0004de34(*(undefined4 *)(iVar2 + 0x60c),DAT_00013984 /* "GSMUp" */);
    }
    else if (uVar4 - 2 < 2) {
      iVar1 = *(int *)(iVar2 + 0x60c);
      *(undefined4 *)(iVar1 + 0x1ac) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x2b0) = 0xffffffff;
      FUN_00009e94(iVar1,3);
    }
    sprintf(acStack_38,DAT_00013968 /* "LINE%d_%s" */,*(int *)(iVar2 + 0x2ac) + 1,DAT_00013988 /* "WARN" */);
    FUN_00054b2c(acStack_38,DAT_0001398c);
    *(undefined4 *)(iVar2 + DAT_00013960) = 0;
  }
  return;
}


