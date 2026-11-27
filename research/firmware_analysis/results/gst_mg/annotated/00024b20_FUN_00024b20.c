/* 00024b20 FUN_00024b20 */

int * FUN_00024b20(int *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;
  char *__s;
  
  __s = (char *)*param_1;
  while (__s != (char *)0x0) {
    while (0 < (int)param_3) {
      sVar1 = strlen(__s);
      if (sVar1 != param_3) goto LAB_00024b4c;
      iVar2 = strncmp(__s,param_2,param_3);
      if (iVar2 == 0) {
        return param_1;
      }
      param_1 = param_1 + 5;
      __s = (char *)*param_1;
      if (__s == (char *)0x0) goto LAB_00024ba8;
    }
    if ((param_2 != (char *)0x0) && (iVar2 = strcmp(__s,param_2), iVar2 == 0)) {
      return param_1;
    }
LAB_00024b4c:
    param_1 = param_1 + 5;
    __s = (char *)*param_1;
  }
LAB_00024ba8:
  if (param_2 != (char *)0x0) {
    param_1 = (int *)0x0;
  }
  return param_1;
}


