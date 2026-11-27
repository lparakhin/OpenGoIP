/* 000318dc gsm_fw_mode */

int gsm_fw_mode(int param_1)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  
  iVar2 = 0;
  __s = (char *)get_syscfg(DAT_00031920,param_1 + 1);
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) {
    iVar2 = atoi(__s);
  }
  return iVar2;
}


