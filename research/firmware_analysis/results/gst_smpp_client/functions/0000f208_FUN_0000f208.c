/* 0000f208 FUN_0000f208 */

char * FUN_0000f208(undefined4 param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  void *pvVar4;
  char *__s2;
  char *__s1;
  
  pcVar2 = (char *)FUN_0000eaac(param_1,0x12,param_3,param_4,param_4);
  if (pcVar2 == (char *)0x0) {
    __s2 = (char *)0x0;
  }
  else {
    if (*param_2 == 2) {
      __s2 = (char *)FUN_0000f054(param_2);
      __s1 = pcVar2;
      if (__s2 != (char *)0x0) {
        do {
          iVar3 = strcmp(__s1,__s2);
          if (iVar3 == 0) {
            __s2 = (char *)malloc(0x30);
            if (__s2 != (char *)0x0) {
              memset(__s2,0,0x30);
              strcpy(__s2,__s1);
              pvVar4 = malloc(0x10);
              *(void **)(__s2 + 0x1c) = pvVar4;
              FUN_000101e4(pvVar4,*(undefined4 *)(__s1 + 0x1c));
            }
            goto LAB_0000f2ac;
          }
          pcVar1 = __s1 + 0x2c;
          __s1 = *(char **)pcVar1;
        } while (*(char **)pcVar1 != (char *)0x0);
        __s2 = (char *)0x0;
      }
    }
    else {
      __s2 = (char *)0x0;
    }
LAB_0000f2ac:
    FUN_0000edb4(pcVar2);
  }
  return __s2;
}


