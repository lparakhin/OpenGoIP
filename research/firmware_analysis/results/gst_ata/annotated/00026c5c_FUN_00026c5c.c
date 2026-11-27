/* 00026c5c FUN_00026c5c */

void FUN_00026c5c(int param_1)

{
  char *pcVar1;
  ulong uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 extraout_r3;
  undefined4 uVar5;
  char *__s;
  char acStack_40 [32];
  char acStack_20 [16];
  
  pcVar1 = (char *)FUN_00031390(DAT_00026eb4 /* "LINE%d_CALLC" */,*(int *)(param_1 + 0x2ac) + 1);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    sprintf(acStack_40,DAT_00026eb8 /* "LINE%d_%s" */,*(int *)(param_1 + 0x2ac) + 1,DAT_00026ebc /* "CALLC" */);
    FUN_00054b2c(acStack_40,DAT_00026ec0);
  }
  else {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)(param_1 + 0x51c) = uVar2;
  }
  if (*(int *)(param_1 + 0x51c) == 0) {
    FUN_000322d0(*(int *)(param_1 + 0x2ac) + 1);
  }
  pcVar1 = (char *)FUN_00031390(DAT_00026ec4 /* "LINE%d_ACD" */,*(int *)(param_1 + 0x2ac) + 1);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)(param_1 + 0x514) = uVar2;
  }
  pcVar1 = (char *)FUN_00031390(DAT_00026ec8 /* "LINE%d_CALLT" */,*(int *)(param_1 + 0x2ac) + 1);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    pcVar3 = strchr(pcVar1,0x6d);
    if (pcVar3 == (char *)0x0) {
      iVar4 = 0;
      __s = pcVar1;
    }
    else {
      __s = pcVar3 + 1;
      *pcVar3 = '\0';
      iVar4 = atoi(pcVar1);
    }
    pcVar1 = strchr(__s,0x73);
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
      pcVar1 = (char *)atoi(__s);
    }
    *(char **)(param_1 + 0x524) = pcVar1 + iVar4 * 0x3c;
  }
  iVar4 = *(int *)(param_1 + 0x51c) * *(int *)(param_1 + 0x514);
  *(int *)(param_1 + 0x520) = iVar4;
  if ((0 < iVar4) && (*(int *)(param_1 + 0x524) < 1)) {
    *(int *)(param_1 + 0x524) = iVar4;
  }
  pcVar1 = (char *)FUN_00031390(DAT_00026ecc /* "LINE%d_ASR" */,*(int *)(param_1 + 0x2ac) + 1);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    uVar5 = extraout_r3;
    if (100 < (int)uVar2) {
      uVar5 = 100;
    }
    *(ulong *)(param_1 + 0x518) = uVar2;
    if (100 < (int)uVar2) {
      *(undefined4 *)(param_1 + 0x518) = uVar5;
    }
    if (0 < *(int *)(param_1 + 0x518)) {
      uVar5 = FUN_00058548(*(int *)(param_1 + 0x51c) * 100);
      *(undefined4 *)(param_1 + 0x528) = uVar5;
    }
  }
  pcVar1 = (char *)FUN_00031390(DAT_00026ed0 /* "LINE%d_DIALC" */,*(int *)(param_1 + 0x2ac) + 1);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    if (0 < *(int *)(param_1 + 0x518)) {
      uVar5 = FUN_00058548(*(int *)(param_1 + 0x51c) * 100);
      *(undefined4 *)(param_1 + 0x528) = uVar5;
    }
    sprintf(acStack_20,DAT_00026ed4,*(undefined4 *)(param_1 + 0x528));
    sprintf(acStack_40,DAT_00026eb8 /* "LINE%d_%s" */,*(int *)(param_1 + 0x2ac) + 1,DAT_00026ed8 /* "DIALC" */);
    FUN_00054b2c(acStack_40,acStack_20);
  }
  else {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)(param_1 + 0x528) = uVar2;
  }
  return;
}


