/* 000100f4 FUN_000100f4 */

undefined4 FUN_000100f4(undefined4 param_1)

{
  char *__s1;
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  char *local_10;
  
  __s1 = (char *)FUN_0001005c(param_1,0);
  if (__s1 == (char *)0x0) {
    FUN_000116e0(0,DAT_000101e0 /* "app_opt_isset" */,DAT_000101e4 /* "app.c" */,DAT_000101e8,DAT_000101ec /* "%s not set" */,param_1);
    uVar3 = 0;
  }
  else {
    iVar1 = strcasecmp(__s1,DAT_000101f0 /* "true" */);
    uVar3 = DAT_000101f4;
    if (iVar1 != 0) {
      lVar2 = strtol(__s1,&local_10,0);
      if (local_10 == __s1 || lVar2 == 0) {
        FUN_000116e0(0,DAT_000101e0 /* "app_opt_isset" */,DAT_000101e4 /* "app.c" */,DAT_000101f8,DAT_000101ec /* "%s not set" */,param_1);
        return 0;
      }
      iVar1 = 0;
      uVar3 = DAT_000101fc;
    }
    FUN_000116e0(iVar1,DAT_000101e0 /* "app_opt_isset" */,DAT_000101e4 /* "app.c" */,uVar3,DAT_00010200 /* "%s is set" */,param_1);
    uVar3 = 1;
  }
  return uVar3;
}


