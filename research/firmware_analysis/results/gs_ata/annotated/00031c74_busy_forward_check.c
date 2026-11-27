/* 00031c74 busy_forward_check */

undefined4 busy_forward_check(int param_1)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  
  pcVar1 = (char *)get_syscfg(DAT_00031ce4 /* L%d_GSM_CF_BUSY_ENABLE */,param_1 + 1);
  if ((pcVar1 == (char *)0x0) || (iVar2 = strcmp(pcVar1,DAT_00031ce8), iVar2 != 0)) {
    return 0;
  }
  pcVar1 = (char *)get_syscfg(DAT_00031cec /* L%d_GSM_CF_BUSY_NUM */,param_1 + 1);
  if ((pcVar1 != (char *)0x0) && (sVar3 = strlen(pcVar1), sVar3 != 0)) {
    return 1;
  }
  return 0;
}


