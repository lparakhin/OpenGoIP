/* 00016f24 FUN_00016f24 */

void FUN_00016f24(int param_1)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  char acStack_90 [128];
  
  if (*(int *)(param_1 + 0x678) != 0) {
    snprintf(acStack_90,0x80,DAT_00017088);
    sVar1 = strlen(acStack_90);
    smb_write(param_1,acStack_90,sVar1);
  }
  pcVar2 = (char *)get_syscfg(DAT_0001708c,*(int *)(param_1 + 0x2ac) + 1);
  if ((((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_00017090), iVar3 == 0)) &&
      (pcVar2 = (char *)get_syscfg(DAT_00017094,*(int *)(param_1 + 0x2ac) + 1),
      pcVar2 != (char *)0x0)) && (sVar1 = strlen(pcVar2), sVar1 != 0)) {
    snprintf(acStack_90,0x80,DAT_00017098,pcVar2);
    sVar1 = strlen(acStack_90);
    smb_write(param_1,acStack_90,sVar1);
    snprintf(acStack_90,0x80,DAT_00017098,pcVar2);
    sVar1 = strlen(acStack_90);
    smb_write(param_1,acStack_90,sVar1);
    pcVar2 = (char *)get_syscfg(DAT_0001709c,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar2 != (char *)0x0) && (sVar1 = strlen(pcVar2), sVar1 != 0)) {
      smb_log(param_1,DAT_000170a0,pcVar2);
    }
    pcVar2 = (char *)get_syscfg(DAT_000170a4,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar2 != (char *)0x0) && (sVar1 = strlen(pcVar2), sVar1 != 0)) {
      smb_log(param_1,DAT_000170a8,pcVar2);
    }
  }
  return;
}


