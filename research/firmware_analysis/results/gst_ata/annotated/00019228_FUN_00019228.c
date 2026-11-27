/* 00019228 FUN_00019228 */

int * FUN_00019228(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *__s;
  int iVar1;
  
  __s = (int *)malloc(DAT_000192d8);
  if (__s == (int *)0x0) {
    FUN_000521e4(0,DAT_000192dc /* "serial_init" */,DAT_000192e0 /* "console.c" */,0xf9);
  }
  else {
    memset(__s,0,DAT_000192d8);
    *(int **)(param_1 + 0x61c) = __s;
    *__s = param_1;
    iVar1 = FUN_000191d0(__s,*(undefined4 *)(param_1 + 0x2ac));
    if (iVar1 < 0) {
      free(__s);
      __s = (int *)0x0;
    }
    else {
      iVar1 = FUN_000551cc(2000,param_1,DAT_000192e4,DAT_000192e8 /* "gsm_no_response" */,param_4);
      __s[1] = iVar1;
      iVar1 = FUN_000551cc(DAT_000192f4,param_1,DAT_000192ec,DAT_000192f0 /* "sms_saving" */);
      __s[2] = iVar1;
      FUN_000508ac(__s[3],1,__s,DAT_000192f8);
    }
  }
  return __s;
}


