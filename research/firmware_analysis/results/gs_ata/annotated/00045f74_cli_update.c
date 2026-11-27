/* 00045f74 cli_update */

void cli_update(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  int iVar5;
  
  pcVar1 = (char *)get_syscfg(DAT_00046074 /* L%d_GROUP_MODE */,*(int *)(param_1 + 0x2ac) + 1);
  if ((pcVar1 == (char *)0x0) || (iVar2 = strcmp(pcVar1,DAT_00046078 /* CLI */), iVar2 != 0)) {
    if (*(int *)(param_1 + 0x5b4) != 0) {
      cli_destroy();
    }
    *(undefined4 *)(param_1 + 0x5b4) = 0;
    return;
  }
  iVar2 = *(int *)(param_1 + 0x5b4);
  if (iVar2 == 0) {
    uVar3 = cli_create(param_1);
    *(undefined4 *)(param_1 + 0x5b4) = uVar3;
    return;
  }
  pcVar1 = (char *)get_syscfg(DAT_0004607c /* L%d_GSM_NUMBER */,*(int *)(param_1 + 0x2ac) + 1);
  if ((pcVar1 != (char *)0x0) && (sVar4 = strlen(pcVar1), sVar4 != 0)) {
    if (*(void **)(iVar2 + 0x210) != (void *)0x0) {
      free(*(void **)(iVar2 + 0x210));
    }
    pcVar1 = strdup(pcVar1);
    iVar5 = *(int *)(param_1 + 0x2ac);
    *(char **)(iVar2 + 0x210) = pcVar1;
    pcVar1 = (char *)get_syscfg(DAT_00046080 /* L%d_GROUP_SVR */,iVar5 + 1);
    if ((pcVar1 != (char *)0x0) && (sVar4 = strlen(pcVar1), sVar4 != 0)) {
      FUN_00045ca8(iVar2,pcVar1);
      return;
    }
    FUN_000458cc(iVar2);
    return;
  }
  cli_destroy(*(undefined4 *)(param_1 + 0x5b4));
  *(undefined4 *)(param_1 + 0x5b4) = 0;
  return;
}


