/* 00031924 gsm_down */

undefined4 gsm_down(int param_1)

{
  char *__s1;
  int iVar1;
  
  __s1 = (char *)get_syscfg(DAT_0003195c /* M%d_DOWN */,param_1 + 1);
  if ((__s1 != (char *)0x0) && (iVar1 = strcmp(__s1,DAT_00031960), iVar1 != 0)) {
    return 1;
  }
  return 0;
}


