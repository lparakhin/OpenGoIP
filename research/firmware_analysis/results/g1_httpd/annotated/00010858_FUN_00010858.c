/* 00010858 FUN_00010858 */

undefined4 FUN_00010858(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  
  pcVar1 = fgets(param_2,param_3,*(FILE **)(param_1 + 0x10));
  if (((pcVar1 != (char *)0x0) &&
      (*(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1, *param_2 == '%')) &&
     (param_2[1] == '%')) {
    if (param_2[2] == '\n') {
      return 0xffffffff;
    }
    if ((param_2[2] == '\r') && (param_2[3] == '\n')) {
      return 0xffffffff;
    }
  }
  return 0;
}


