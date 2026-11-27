/* 00014a5c httpdGetNextVariableByPrefix */

undefined4 * httpdGetNextVariableByPrefix(undefined4 *param_1,char *param_2)

{
  size_t __n;
  int iVar1;
  char *__s1;
  
  if (param_1 == (undefined4 *)0x0) goto LAB_00014aa4;
  while( true ) {
    param_1 = (undefined4 *)param_1[3];
LAB_00014aa4:
    if (param_1 == (undefined4 *)0x0) break;
    __s1 = (char *)*param_1;
    __n = strlen(param_2);
    iVar1 = strncmp(__s1,param_2,__n);
    if (iVar1 == 0) {
      return param_1;
    }
  }
  return (undefined4 *)0x0;
}


