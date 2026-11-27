/* 0000ffbc FUN_0000ffbc */

void FUN_0000ffbc(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  int *__s;
  int iVar2;
  
  FUN_0003e1e4(0,DAT_000100a0 /* "auto_dial_update" */,DAT_000100a4 /* "callback.c" */,DAT_000100a8,DAT_0001009c /* "channel%d auto dialing num=%s duration=%d" */,*(int *)(param_1 + 0x2a4) + 1,
               param_2,param_3);
  if (*(int *)(param_1 + 0x664) == 0) {
    __s = (int *)malloc(0x30);
    if (__s == (int *)0x0) {
      FUN_0003e2f0(0,DAT_000100a0 /* "auto_dial_update" */,DAT_000100a4 /* "callback.c" */,DAT_000100ac);
      return;
    }
    memset(__s,0,0x30);
    *__s = param_1;
    *(int **)(param_1 + 0x664) = __s;
  }
  snprintf((char *)(*(int *)(param_1 + 0x664) + 4),0x20,DAT_000100b0,param_2);
  iVar2 = *(int *)(param_1 + 0x664);
  *(undefined1 *)(iVar2 + 0x2c) = 1;
  *(undefined4 *)(iVar2 + 0x24) = param_3;
  uVar1 = DAT_000100b4 /* "AutoDial" */;
  *(undefined1 *)(*(int *)(param_1 + 0x664) + 0x2d) = param_4;
  FUN_0003b0d4(param_1,uVar1,0);
  return;
}


