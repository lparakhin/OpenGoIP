/* 0000d76c FUN_0000d76c */

undefined4 * FUN_0000d76c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *__ptr;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  size_t sVar6;
  
  __ptr = (undefined4 *)malloc(0x24);
  if (__ptr == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *__ptr = 0;
  __ptr[1] = 0;
  __ptr[2] = 0;
  __ptr[3] = 0;
  __ptr[4] = 0;
  __ptr[5] = 0;
  __ptr[6] = 0;
  __ptr[7] = 0;
  __ptr[8] = 0;
  uVar2 = DAT_0000d8d4 /* "alaw2gsm" */;
  uVar1 = DAT_0000d8c0 /* "linear2gsm" */;
  if (param_3 == 2) {
    *__ptr = DAT_0000d8dc /* "ulaw2gsm" */;
    __ptr[5] = 1;
    __ptr[6] = DAT_0000d8e0;
  }
  else if (param_3 == 3) {
    __ptr[6] = 0;
    *__ptr = uVar1;
    __ptr[5] = 2;
  }
  else {
    if (param_3 != 1) goto LAB_0000d7d0;
    __ptr[5] = 1;
    *__ptr = uVar2;
    __ptr[6] = DAT_0000d8d8;
  }
  iVar3 = FUN_00014f0c();
  __ptr[4] = iVar3;
  pcVar4 = DAT_0000d8c8 /* "SILENCETHRESHOLD" */;
  if (iVar3 != 0) {
    __ptr[1] = DAT_0000d8c4;
    __ptr[2] = DAT_0000d8cc;
    if (*(char *)(param_2 + 0x18) == '\0') {
      *(undefined1 *)(param_2 + 0x18) = 1;
    }
    pcVar4 = getenv(pcVar4);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      sVar5 = strspn(pcVar4,DAT_0000d8d0 /* "0123456789" */);
      sVar6 = strlen(pcVar4);
      if (sVar5 == sVar6) {
        iVar3 = atoi(pcVar4);
        __ptr[7] = iVar3;
        return __ptr;
      }
    }
    __ptr[7] = 0x78;
    return __ptr;
  }
LAB_0000d7d0:
  free(__ptr);
  return (undefined4 *)0x0;
}


