/* 0000a340 FUN_0000a340 */

int * FUN_0000a340(undefined4 *param_1)

{
  int *__s;
  int iVar1;
  char acStack_30 [32];
  
  __s = (int *)malloc(0x8c);
  if (__s == (int *)0x0) {
    FUN_000106c0(0,DAT_0000a3d8 /* "callback_create" */,DAT_0000a3dc /* "callback.c" */,DAT_0000a3e0);
  }
  else {
    memset(__s,0,0x8c);
    snprintf(acStack_30,0x20,DAT_0000a3e4 /* "/tmp/.smb_cli%d" */,*param_1);
    iVar1 = FUN_00009670(__s,acStack_30);
    if (iVar1 < 0) {
      free(__s);
      __s = (int *)0x0;
    }
    else {
      *__s = (int)param_1;
      param_1[0x223] = __s;
      FUN_0000a2dc(__s,*param_1);
    }
  }
  return __s;
}


