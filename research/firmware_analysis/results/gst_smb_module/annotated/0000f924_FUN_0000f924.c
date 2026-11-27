/* 0000f924 FUN_0000f924 */

undefined4 FUN_0000f924(undefined4 param_1)

{
  char *__s1;
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  char *local_14 [2];
  
  __s1 = (char *)FUN_0000f460(param_1,0);
  if (__s1 == (char *)0x0) {
    FUN_000105b8(0,DAT_0000fa08 /* "app_opt_isset" */,DAT_0000fa0c /* "app.c" */,DAT_0000fa10,DAT_0000fa04 /* "%s not set" */,param_1);
    uVar3 = 0;
  }
  else {
    iVar1 = strcasecmp(__s1,DAT_0000fa14 /* "true" */);
    uVar3 = DAT_0000fa1c;
    if ((iVar1 == 0) ||
       (lVar2 = strtol(__s1,local_14,0), uVar3 = DAT_0000fa24, local_14[0] != __s1 && lVar2 != 0)) {
      FUN_000105b8(0,DAT_0000fa08 /* "app_opt_isset" */,DAT_0000fa0c /* "app.c" */,uVar3,DAT_0000fa18 /* "%s is set" */,param_1);
      uVar3 = 1;
    }
    else {
      FUN_000105b8(0,DAT_0000fa08 /* "app_opt_isset" */,DAT_0000fa0c /* "app.c" */,DAT_0000fa20,DAT_0000fa04 /* "%s not set" */,param_1);
      uVar3 = 0;
    }
  }
  return uVar3;
}


