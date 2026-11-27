/* 00033c04 gsm_num_state_check */

undefined4 gsm_num_state_check(int param_1)

{
  char *__s;
  size_t sVar1;
  
  __s = (char *)get_syscfg(DAT_00033c40 /* L%d_GSM_NUMBER */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) {
    return 1;
  }
  return 0;
}


