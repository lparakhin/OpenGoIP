/* 0003c734 get_gsm_num */

char * get_gsm_num(int param_1)

{
  char *__s;
  size_t sVar1;
  
  memset(DAT_0003c798,0,0x80);
  __s = (char *)get_syscfg(DAT_0003c79c /* L%d_GSM_NUMBER */,*(int *)(param_1 + 0x2ac) + 1);
  if (__s != (char *)0x0) {
    sVar1 = strlen(__s);
    if (sVar1 != 0) {
      sprintf(DAT_0003c798,DAT_0003c7a0,__s);
      return DAT_0003c798;
    }
  }
  return (char *)0x0;
}


