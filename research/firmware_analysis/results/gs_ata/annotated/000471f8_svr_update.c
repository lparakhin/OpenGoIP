/* 000471f8 svr_update */

void svr_update(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  int iVar5;
  
  pcVar1 = (char *)get_syscfg(DAT_000472bc /* L%d_GROUP_MODE */,*(int *)(param_1 + 0x2ac) + 1);
  if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_000472c0 /* SVR */), iVar2 == 0)) {
    iVar2 = *(int *)(param_1 + 0x5b0);
    if (iVar2 == 0) {
      uVar3 = svr_create(*(undefined4 *)(param_1 + 0x5ac),*(undefined4 *)(param_1 + 0x2ac));
      *(undefined4 *)(param_1 + 0x5b0) = uVar3;
      return;
    }
    if (*(void **)(iVar2 + 0x214) != (void *)0x0) {
      free(*(void **)(iVar2 + 0x214));
    }
    iVar5 = *(int *)(param_1 + 0x2ac);
    *(undefined4 *)(iVar2 + 0x214) = 0;
    pcVar1 = (char *)get_syscfg(DAT_000472c4 /* L%d_GSM_NUMBER */,iVar5 + 1);
    if ((pcVar1 != (char *)0x0) && (sVar4 = strlen(pcVar1), sVar4 != 0)) {
      pcVar1 = strdup(pcVar1);
      *(char **)(iVar2 + 0x214) = pcVar1;
    }
    uVar3 = partner_update(iVar2);
    *(undefined4 *)(iVar2 + 0x230) = uVar3;
    return;
  }
  if (*(int *)(param_1 + 0x5b0) != 0) {
    svr_destroy();
  }
  *(undefined4 *)(param_1 + 0x5b0) = 0;
  return;
}


