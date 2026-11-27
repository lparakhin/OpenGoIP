/* 0000bde4 FUN_0000bde4 */

undefined4 FUN_0000bde4(undefined4 param_1)

{
  char *__s1;
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  char *local_14 [2];
  
  __s1 = (char *)FUN_0000b810(param_1,0);
  if (__s1 == (char *)0x0) {
    FUN_0000cae0(0,DAT_0000bec8 /* "app_opt_isset" */,DAT_0000becc /* "app.c" */,DAT_0000bed0,DAT_0000bec4 /* "%s not set" */,param_1);
    uVar3 = 0;
  }
  else {
    iVar1 = strcasecmp(__s1,DAT_0000bed4 /* "true" */);
    uVar3 = DAT_0000bedc;
    if ((iVar1 == 0) ||
       (lVar2 = strtol(__s1,local_14,0), uVar3 = DAT_0000bee4, local_14[0] != __s1 && lVar2 != 0)) {
      FUN_0000cae0(0,DAT_0000bec8 /* "app_opt_isset" */,DAT_0000becc /* "app.c" */,uVar3,DAT_0000bed8 /* "%s is set" */,param_1);
      uVar3 = 1;
    }
    else {
      FUN_0000cae0(0,DAT_0000bec8 /* "app_opt_isset" */,DAT_0000becc /* "app.c" */,DAT_0000bee0,DAT_0000bec4 /* "%s not set" */,param_1);
      uVar3 = 0;
    }
  }
  return uVar3;
}


