/* 0000ff58 FUN_0000ff58 */

undefined4 FUN_0000ff58(undefined4 param_1)

{
  char *__s1;
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  char *local_10;
  
  __s1 = (char *)FUN_0000fec0(param_1,0);
  if (__s1 == (char *)0x0) {
    FUN_000117f0(0,DAT_00010044 /* "app_opt_isset" */,DAT_00010048 /* "app.c" */,DAT_0001004c,DAT_00010050 /* "%s not set" */,param_1);
    uVar3 = 0;
  }
  else {
    iVar1 = strcasecmp(__s1,DAT_00010054 /* "true" */);
    uVar3 = DAT_00010058;
    if (iVar1 != 0) {
      lVar2 = strtol(__s1,&local_10,0);
      if (local_10 == __s1 || lVar2 == 0) {
        FUN_000117f0(0,DAT_00010044 /* "app_opt_isset" */,DAT_00010048 /* "app.c" */,DAT_0001005c,DAT_00010050 /* "%s not set" */,param_1);
        return 0;
      }
      iVar1 = 0;
      uVar3 = DAT_00010060;
    }
    FUN_000117f0(iVar1,DAT_00010044 /* "app_opt_isset" */,DAT_00010048 /* "app.c" */,uVar3,DAT_00010064 /* "%s is set" */,param_1);
    uVar3 = 1;
  }
  return uVar3;
}


