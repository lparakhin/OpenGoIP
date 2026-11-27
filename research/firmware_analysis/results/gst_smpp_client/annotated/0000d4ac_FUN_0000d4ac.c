/* 0000d4ac FUN_0000d4ac */

undefined4 FUN_0000d4ac(undefined4 param_1)

{
  char *__s1;
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  char *local_14 [2];
  
  __s1 = (char *)FUN_0000cfe8(param_1,0);
  if (__s1 == (char *)0x0) {
    FUN_0000dba4(0,DAT_0000d590 /* "app_opt_isset" */,DAT_0000d594 /* "app.c" */,DAT_0000d598,DAT_0000d58c /* "%s not set" */,param_1);
    uVar3 = 0;
  }
  else {
    iVar1 = strcasecmp(__s1,DAT_0000d59c /* "true" */);
    uVar3 = DAT_0000d5a4;
    if ((iVar1 == 0) ||
       (lVar2 = strtol(__s1,local_14,0), uVar3 = DAT_0000d5ac, local_14[0] != __s1 && lVar2 != 0)) {
      FUN_0000dba4(0,DAT_0000d590 /* "app_opt_isset" */,DAT_0000d594 /* "app.c" */,uVar3,DAT_0000d5a0 /* "%s is set" */,param_1);
      uVar3 = 1;
    }
    else {
      FUN_0000dba4(0,DAT_0000d590 /* "app_opt_isset" */,DAT_0000d594 /* "app.c" */,DAT_0000d5a8,DAT_0000d58c /* "%s not set" */,param_1);
      uVar3 = 0;
    }
  }
  return uVar3;
}


