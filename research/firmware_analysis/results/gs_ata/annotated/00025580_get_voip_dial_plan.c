/* 00025580 get_voip_dial_plan */

void get_voip_dial_plan(int param_1,char *param_2)

{
  int iVar1;
  char *__s;
  size_t sVar2;
  
  iVar1 = snprintf(param_2,0x100,DAT_000255e4 /* *xx:star_cmd| */);
  __s = (char *)get_syscfg(DAT_000255e8 /* L%d_V_DIGIT_MAP */,param_1 + 1);
  if (__s == (char *)0x0) {
    return;
  }
  sVar2 = strlen(__s);
  if (sVar2 == 0) {
    return;
  }
  snprintf(param_2 + iVar1,0x100,DAT_000255ec,__s);
  return;
}


