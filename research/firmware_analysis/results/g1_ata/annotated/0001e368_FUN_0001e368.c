/* 0001e368 FUN_0001e368 */

void FUN_0001e368(int param_1)

{
  char *pcVar1;
  ulong uVar2;
  char *pcVar3;
  undefined4 extraout_r3;
  undefined4 uVar4;
  char *__s;
  int iVar5;
  int iVar6;
  char acStack_4c [32];
  char acStack_2c [16];
  
  pcVar1 = (char *)FUN_0002540c(DAT_0001e5d0 /* "LINE%d_CALLC" */,*(int *)(param_1 + 0x2a4) + 1);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    sprintf(acStack_4c,DAT_0001e5d4 /* "LINE%d_%s" */,*(int *)(param_1 + 0x2a4) + 1,DAT_0001e5d8 /* "CALLC" */);
    FUN_00040f18(acStack_4c,DAT_0001e5dc);
  }
  else {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)(param_1 + 0x514) = uVar2;
  }
  if (*(int *)(param_1 + 0x514) == 0) {
    FUN_00025fb8(*(int *)(param_1 + 0x2a4) + 1);
  }
  pcVar1 = (char *)FUN_0002540c(DAT_0001e5e0 /* "LINE%d_ACD" */,*(int *)(param_1 + 0x2a4) + 1);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)(param_1 + 0x50c) = uVar2;
  }
  pcVar1 = (char *)FUN_0002540c(DAT_0001e5e4 /* "LINE%d_CALLT" */,*(int *)(param_1 + 0x2a4) + 1);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    pcVar3 = strchr(pcVar1,0x6d);
    iVar5 = 0;
    iVar6 = 0;
    __s = pcVar1;
    if (pcVar3 != (char *)0x0) {
      __s = pcVar3 + 1;
      *pcVar3 = '\0';
      iVar6 = atoi(pcVar1);
    }
    pcVar1 = strchr(__s,0x73);
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
      iVar5 = atoi(__s);
    }
    *(int *)(param_1 + 0x51c) = iVar5 + iVar6 * 0x3c;
  }
  iVar6 = *(int *)(param_1 + 0x50c) * *(int *)(param_1 + 0x514);
  *(int *)(param_1 + 0x518) = iVar6;
  if ((0 < iVar6) && (*(int *)(param_1 + 0x51c) < 1)) {
    *(int *)(param_1 + 0x51c) = iVar6;
  }
  pcVar1 = (char *)FUN_0002540c(DAT_0001e5e8 /* "LINE%d_ASR" */,*(int *)(param_1 + 0x2a4) + 1);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    uVar4 = extraout_r3;
    if (100 < (int)uVar2) {
      uVar4 = 100;
    }
    *(ulong *)(param_1 + 0x510) = uVar2;
    if (100 < (int)uVar2) {
      *(undefined4 *)(param_1 + 0x510) = uVar4;
    }
    if (0 < *(int *)(param_1 + 0x510)) {
      uVar4 = FUN_0004456c(*(int *)(param_1 + 0x514) * 100);
      *(undefined4 *)(param_1 + 0x520) = uVar4;
    }
  }
  pcVar1 = (char *)FUN_0002540c(DAT_0001e5ec /* "LINE%d_DIALC" */,*(int *)(param_1 + 0x2a4) + 1);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    if (0 < *(int *)(param_1 + 0x510)) {
      uVar4 = FUN_0004456c(*(int *)(param_1 + 0x514) * 100);
      *(undefined4 *)(param_1 + 0x520) = uVar4;
    }
    sprintf(acStack_2c,DAT_0001e5f0,*(undefined4 *)(param_1 + 0x520));
    sprintf(acStack_4c,DAT_0001e5d4 /* "LINE%d_%s" */,*(int *)(param_1 + 0x2a4) + 1,DAT_0001e5f4 /* "DIALC" */);
    FUN_00040f18(acStack_4c,acStack_2c);
  }
  else {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)(param_1 + 0x520) = uVar2;
  }
  return;
}


