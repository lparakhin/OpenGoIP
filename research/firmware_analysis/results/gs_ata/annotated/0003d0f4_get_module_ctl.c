/* 0003d0f4 get_module_ctl */

int get_module_ctl(int param_1)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  
  __s = (char *)get_syscfg(DAT_0003d138 /* M%d_DOWN */,*(int *)(param_1 + 0x2ac) + 1);
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) {
    iVar2 = atoi(__s);
    return iVar2;
  }
  return 0;
}


