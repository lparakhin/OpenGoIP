/* 0001112c FUN_0001112c */

undefined4 FUN_0001112c(int param_1,byte *param_2)

{
  int iVar1;
  char *__s;
  size_t sVar2;
  
  while (iVar1 = isspace((uint)*param_2), iVar1 != 0) {
    param_2 = param_2 + 1;
  }
  __s = (char *)FUN_00010d28(param_1,param_2);
  if (__s != (char *)0x0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      sVar2 = strlen(__s);
      __s = (char *)(**(code **)(param_1 + 0x10))(param_1,__s,sVar2);
    }
    sVar2 = strlen(__s);
    csp_write(param_1,__s,sVar2);
    return 0;
  }
  return 0xffffffff;
}


