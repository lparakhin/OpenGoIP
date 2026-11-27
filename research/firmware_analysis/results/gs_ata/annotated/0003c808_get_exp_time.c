/* 0003c808 get_exp_time */

int get_exp_time(int param_1)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  
  __s = (char *)get_syscfg(DAT_0003c84c /* LINE%d_SIM_EXP */,*(int *)(param_1 + 0x2ac) + 1);
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) {
    iVar2 = atoi(__s);
    return iVar2;
  }
  return 0;
}


