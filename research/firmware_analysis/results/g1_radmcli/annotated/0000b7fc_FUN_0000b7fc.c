/* 0000b7fc FUN_0000b7fc */

int * FUN_0000b7fc(int *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;
  char *__s;
  
  iVar2 = *param_1;
  do {
    if (iVar2 == 0) {
      if (param_2 == (char *)0x0) {
        return param_1;
      }
      return (int *)0x0;
    }
    if ((int)param_3 < 1) {
      if (param_2 != (char *)0x0) {
        iVar2 = strcmp((char *)*param_1,param_2);
        goto LAB_0000b85c;
      }
    }
    else {
      __s = (char *)*param_1;
      sVar1 = strlen(__s);
      if (sVar1 == param_3) {
        iVar2 = strncmp(__s,param_2,param_3);
LAB_0000b85c:
        if (iVar2 == 0) {
          return param_1;
        }
      }
    }
    param_1 = param_1 + 5;
    iVar2 = *param_1;
  } while( true );
}


