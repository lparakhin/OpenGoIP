/* 0000d5ec FUN_0000d5ec */

undefined4 FUN_0000d5ec(undefined4 param_1,undefined4 param_2)

{
  char *__s1;
  char *__s;
  int iVar1;
  undefined4 uVar2;
  
  __s1 = DAT_0000d678;
  __s = DAT_0000d678 + 1;
  *DAT_0000d678 = '%';
  iVar1 = snprintf(__s,DAT_0000d680,DAT_0000d67c /* "wait %s=%s" */,param_1,param_2);
  iVar1 = FUN_0000d1e4(__s1,iVar1 + 1);
  uVar2 = 0;
  if (-1 < iVar1) {
    iVar1 = FUN_0000d2d8(__s1,DAT_0000d680);
    uVar2 = 0;
    if (-1 < iVar1) {
      iVar1 = strncmp(__s1,DAT_0000d684 /* "!OK" */,3);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
  }
  return uVar2;
}


