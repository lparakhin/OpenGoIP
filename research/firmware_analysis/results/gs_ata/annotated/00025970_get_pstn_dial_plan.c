/* 00025970 get_pstn_dial_plan */

void get_pstn_dial_plan(int param_1,char *param_2)

{
  char *__s;
  size_t sVar1;
  
  __s = (char *)get_syscfg(DAT_000259bc /* L%d_P_DIGIT_MAP */,param_1 + 1);
  if (__s == (char *)0x0) {
    return;
  }
  sVar1 = strlen(__s);
  if (sVar1 == 0) {
    return;
  }
  snprintf(param_2,0x100,DAT_000259c0,__s);
  return;
}


