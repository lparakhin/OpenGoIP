/* 000274c0 acd_asr_init */

void acd_asr_init(int param_1)

{
  char *pcVar1;
  size_t sVar2;
  ulong uVar3;
  undefined4 extraout_r3;
  undefined4 uVar4;
  
  pcVar1 = (char *)get_syscfg(DAT_000275d4 /* LINE%d_CALLC */,*(int *)(param_1 + 0x2ac) + 1);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    uVar3 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)(param_1 + 0x520) = uVar3;
  }
  if (*(int *)(param_1 + 0x520) == 0) {
    set_rct(*(int *)(param_1 + 0x2ac) + 1);
  }
  pcVar1 = (char *)get_syscfg(DAT_000275d8 /* LINE%d_ACD */,*(int *)(param_1 + 0x2ac) + 1);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    uVar3 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)(param_1 + 0x518) = uVar3;
  }
  *(int *)(param_1 + 0x524) = *(int *)(param_1 + 0x520) * *(int *)(param_1 + 0x518);
  pcVar1 = (char *)get_syscfg(DAT_000275dc /* LINE%d_ASR */,*(int *)(param_1 + 0x2ac) + 1);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  sVar2 = strlen(pcVar1);
  if (sVar2 == 0) {
    return;
  }
  uVar3 = strtoul(pcVar1,(char **)0x0,0);
  uVar4 = extraout_r3;
  if (100 < (int)uVar3) {
    uVar4 = 100;
  }
  *(ulong *)(param_1 + 0x51c) = uVar3;
  if (100 < (int)uVar3) {
    *(undefined4 *)(param_1 + 0x51c) = uVar4;
  }
  if (0 < *(int *)(param_1 + 0x51c)) {
    uVar4 = __divsi3(*(int *)(param_1 + 0x520) * 100);
    *(undefined4 *)(param_1 + 0x528) = uVar4;
    return;
  }
  return;
}


