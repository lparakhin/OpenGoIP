/* 0000a420 FUN_0000a420 */

int * FUN_0000a420(undefined4 *param_1)

{
  int *__s;
  int iVar1;
  undefined4 uVar2;
  char acStack_30 [32];
  
  __s = (int *)malloc(0x8c);
  if (__s == (int *)0x0) {
    FUN_000117ec(0,DAT_0000a4c0 /* "callback_create" */,DAT_0000a4c4 /* "callback.c" */,DAT_0000a4c8);
  }
  else {
    memset(__s,0,0x8c);
    snprintf(acStack_30,0x20,DAT_0000a4cc /* "/tmp/.smb_cli%d" */,*param_1);
    iVar1 = FUN_0000a3b8(__s,acStack_30);
    if (iVar1 < 0) {
      free(__s);
      __s = (int *)0x0;
    }
    else {
      uVar2 = *param_1;
      param_1[0x223] = __s;
      *__s = (int)param_1;
      FUN_0000a598(__s,uVar2);
    }
  }
  return __s;
}


