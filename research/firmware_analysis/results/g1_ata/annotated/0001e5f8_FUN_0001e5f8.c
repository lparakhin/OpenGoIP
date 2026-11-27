/* 0001e5f8 FUN_0001e5f8 */

void FUN_0001e5f8(int param_1)

{
  char *pcVar1;
  ulong uVar2;
  undefined4 extraout_r3;
  undefined4 uVar3;
  
  pcVar1 = (char *)FUN_0002540c(DAT_0001e6e4 /* "LINE%d_CALLC" */,*(int *)(param_1 + 0x2a4) + 1);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)(param_1 + 0x514) = uVar2;
  }
  if (*(int *)(param_1 + 0x514) == 0) {
    FUN_00025fb8(*(int *)(param_1 + 0x2a4) + 1);
  }
  pcVar1 = (char *)FUN_0002540c(DAT_0001e6e8 /* "LINE%d_ACD" */,*(int *)(param_1 + 0x2a4) + 1);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)(param_1 + 0x50c) = uVar2;
  }
  pcVar1 = (char *)FUN_0002540c(DAT_0001e6ec /* "LINE%d_ASR" */,*(int *)(param_1 + 0x2a4) + 1);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  if (*pcVar1 == '\0') {
    return;
  }
  uVar2 = strtoul(pcVar1,(char **)0x0,0);
  uVar3 = extraout_r3;
  if (100 < (int)uVar2) {
    uVar3 = 100;
  }
  *(ulong *)(param_1 + 0x510) = uVar2;
  if (100 < (int)uVar2) {
    *(undefined4 *)(param_1 + 0x510) = uVar3;
  }
  if (0 < *(int *)(param_1 + 0x510)) {
    uVar3 = FUN_0004456c(*(int *)(param_1 + 0x514) * 100);
    *(undefined4 *)(param_1 + 0x520) = uVar3;
    return;
  }
  return;
}


