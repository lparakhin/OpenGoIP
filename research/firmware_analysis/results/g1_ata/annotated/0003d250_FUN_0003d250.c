/* 0003d250 FUN_0003d250 */

undefined4 FUN_0003d250(undefined4 param_1)

{
  char *__s1;
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  char *local_10;
  
  __s1 = (char *)FUN_0003d1b8(param_1,0);
  if (__s1 == (char *)0x0) {
    FUN_0003e1e4(0,DAT_0003d33c /* "app_opt_isset" */,DAT_0003d340 /* "app.c" */,DAT_0003d344,DAT_0003d348 /* "%s not set" */,param_1);
    uVar3 = 0;
  }
  else {
    iVar1 = strcasecmp(__s1,DAT_0003d34c /* "true" */);
    uVar3 = DAT_0003d350;
    if (iVar1 != 0) {
      lVar2 = strtol(__s1,&local_10,0);
      if (local_10 == __s1 || lVar2 == 0) {
        FUN_0003e1e4(0,DAT_0003d33c /* "app_opt_isset" */,DAT_0003d340 /* "app.c" */,DAT_0003d354,DAT_0003d348 /* "%s not set" */,param_1);
        return 0;
      }
      iVar1 = 0;
      uVar3 = DAT_0003d358;
    }
    FUN_0003e1e4(iVar1,DAT_0003d33c /* "app_opt_isset" */,DAT_0003d340 /* "app.c" */,uVar3,DAT_0003d35c /* "%s is set" */,param_1);
    uVar3 = 1;
  }
  return uVar3;
}


