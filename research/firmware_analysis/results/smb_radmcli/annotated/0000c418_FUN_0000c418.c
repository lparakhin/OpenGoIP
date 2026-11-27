/* 0000c418 FUN_0000c418 */

undefined4 FUN_0000c418(undefined4 param_1)

{
  char *__s1;
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  char *local_10;
  
  __s1 = (char *)FUN_0000c380(param_1,0);
  if (__s1 == (char *)0x0) {
    FUN_0000d3ac(0,DAT_0000c504 /* "app_opt_isset" */,DAT_0000c508 /* "app.c" */,DAT_0000c50c,DAT_0000c510 /* "%s not set" */,param_1);
    uVar3 = 0;
  }
  else {
    iVar1 = strcasecmp(__s1,DAT_0000c514 /* "true" */);
    uVar3 = DAT_0000c518;
    if (iVar1 != 0) {
      lVar2 = strtol(__s1,&local_10,0);
      if (local_10 == __s1 || lVar2 == 0) {
        FUN_0000d3ac(0,DAT_0000c504 /* "app_opt_isset" */,DAT_0000c508 /* "app.c" */,DAT_0000c51c,DAT_0000c510 /* "%s not set" */,param_1);
        return 0;
      }
      iVar1 = 0;
      uVar3 = DAT_0000c520;
    }
    FUN_0000d3ac(iVar1,DAT_0000c504 /* "app_opt_isset" */,DAT_0000c508 /* "app.c" */,uVar3,DAT_0000c524 /* "%s is set" */,param_1);
    uVar3 = 1;
  }
  return uVar3;
}


