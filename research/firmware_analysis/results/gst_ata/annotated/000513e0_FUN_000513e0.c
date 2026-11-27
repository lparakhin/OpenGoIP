/* 000513e0 FUN_000513e0 */

undefined4 FUN_000513e0(undefined4 param_1)

{
  char *__s1;
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  char *local_14 [2];
  
  __s1 = (char *)FUN_00050e0c(param_1,0);
  if (__s1 == (char *)0x0) {
    FUN_000520dc(0,DAT_000514c4 /* "app_opt_isset" */,DAT_000514c8 /* "app.c" */,DAT_000514cc,DAT_000514c0 /* "%s not set" */,param_1);
    uVar3 = 0;
  }
  else {
    iVar1 = strcasecmp(__s1,DAT_000514d0 /* "true" */);
    uVar3 = DAT_000514d8;
    if ((iVar1 == 0) ||
       (lVar2 = strtol(__s1,local_14,0), uVar3 = DAT_000514e0, local_14[0] != __s1 && lVar2 != 0)) {
      FUN_000520dc(0,DAT_000514c4 /* "app_opt_isset" */,DAT_000514c8 /* "app.c" */,uVar3,DAT_000514d4 /* "%s is set" */,param_1);
      uVar3 = 1;
    }
    else {
      FUN_000520dc(0,DAT_000514c4 /* "app_opt_isset" */,DAT_000514c8 /* "app.c" */,DAT_000514dc,DAT_000514c0 /* "%s not set" */,param_1);
      uVar3 = 0;
    }
  }
  return uVar3;
}


