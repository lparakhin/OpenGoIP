/* 0000c530 FUN_0000c530 */

undefined4 * FUN_0000c530(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 *__ptr;
  char *__s;
  size_t sVar2;
  size_t sVar3;
  int iVar4;
  
  __ptr = (undefined4 *)malloc(0x18);
  if (__ptr == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *__ptr = 0;
  __ptr[2] = 0;
  __ptr[3] = 0;
  __ptr[4] = 0;
  __ptr[5] = 0;
  __ptr[1] = DAT_0000c65c;
  if (param_3 == 2) {
    *__ptr = DAT_0000c678 /* "ulaw2ulaw" */;
    __ptr[2] = DAT_0000c67c;
LAB_0000c5b0:
    cVar1 = *(char *)(param_2 + 0x18);
  }
  else {
    if (param_3 == 3) {
      *__ptr = DAT_0000c660 /* "ulaw2linear" */;
      __ptr[2] = DAT_0000c664;
      goto LAB_0000c5b0;
    }
    if (param_3 != 1) {
      free(__ptr);
      return (undefined4 *)0x0;
    }
    *__ptr = DAT_0000c668 /* "ulaw2alaw" */;
    __ptr[2] = DAT_0000c66c;
    cVar1 = *(char *)(param_2 + 0x18);
  }
  if (cVar1 != '\0') {
    __s = getenv(DAT_0000c670 /* "SILENCETHRESHOLD" */);
    if ((__s != (char *)0x0) && (*__s != '\0')) {
      sVar2 = strspn(__s,DAT_0000c674 /* "0123456789" */);
      sVar3 = strlen(__s);
      if (sVar2 == sVar3) {
        iVar4 = atoi(__s);
        __ptr[4] = iVar4;
        goto LAB_0000c5bc;
      }
    }
    __ptr[4] = 0x78;
    __ptr[5] = 1;
    return __ptr;
  }
LAB_0000c5bc:
  __ptr[5] = 1;
  return __ptr;
}


