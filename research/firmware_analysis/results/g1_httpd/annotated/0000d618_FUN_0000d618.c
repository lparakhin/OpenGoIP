/* 0000d618 FUN_0000d618 */

undefined4 FUN_0000d618(undefined4 param_1,undefined4 param_2)

{
  char *__s1;
  char *__s;
  int iVar1;
  undefined4 uVar2;
  
  __s1 = DAT_0000d6a4;
  __s = DAT_0000d6a4 + 1;
  *DAT_0000d6a4 = '%';
  iVar1 = snprintf(__s,DAT_0000d6ac,DAT_0000d6a8 /* "wait %s=%s" */,param_1,param_2);
  iVar1 = FUN_0000d210(__s1,iVar1 + 1);
  uVar2 = 0;
  if (-1 < iVar1) {
    iVar1 = FUN_0000d304(__s1,DAT_0000d6ac);
    uVar2 = 0;
    if (-1 < iVar1) {
      iVar1 = strncmp(__s1,DAT_0000d6b0 /* "!OK" */,3);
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


