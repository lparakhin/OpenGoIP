/* 0005014c FUN_0005014c */

undefined4 * FUN_0005014c(undefined4 *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;
  char *__s1;
  
  do {
    __s1 = (char *)*param_1;
    if (__s1 == (char *)0x0) {
      if (param_2 != (char *)0x0) {
        param_1 = (undefined4 *)0x0;
      }
      return param_1;
    }
    if ((int)param_3 < 1) {
      if (param_2 != (char *)0x0) {
        iVar2 = strcmp(__s1,param_2);
        goto LAB_000501a0;
      }
    }
    else {
      sVar1 = strlen(__s1);
      if (sVar1 == param_3) {
        iVar2 = strncmp(__s1,param_2,param_3);
LAB_000501a0:
        if (iVar2 == 0) {
          return param_1;
        }
      }
    }
    param_1 = param_1 + 5;
  } while( true );
}


