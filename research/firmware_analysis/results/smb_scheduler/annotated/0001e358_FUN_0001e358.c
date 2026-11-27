/* 0001e358 FUN_0001e358 */

undefined4 FUN_0001e358(undefined4 param_1)

{
  char *__s1;
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  char *local_10;
  
  __s1 = (char *)FUN_0001e2c0(param_1,0);
  if (__s1 == (char *)0x0) {
    FUN_0001f944(0,DAT_0001e444 /* "app_opt_isset" */,DAT_0001e448 /* "app.c" */,DAT_0001e44c,DAT_0001e450 /* "%s not set" */,param_1);
    uVar3 = 0;
  }
  else {
    iVar1 = strcasecmp(__s1,DAT_0001e454 /* "true" */);
    uVar3 = DAT_0001e458;
    if (iVar1 != 0) {
      lVar2 = strtol(__s1,&local_10,0);
      if (local_10 == __s1 || lVar2 == 0) {
        FUN_0001f944(0,DAT_0001e444 /* "app_opt_isset" */,DAT_0001e448 /* "app.c" */,DAT_0001e45c,DAT_0001e450 /* "%s not set" */,param_1);
        return 0;
      }
      iVar1 = 0;
      uVar3 = DAT_0001e460;
    }
    FUN_0001f944(iVar1,DAT_0001e444 /* "app_opt_isset" */,DAT_0001e448 /* "app.c" */,uVar3,DAT_0001e464 /* "%s is set" */,param_1);
    uVar3 = 1;
  }
  return uVar3;
}


