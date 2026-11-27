/* 00010e74 FUN_00010e74 */

void FUN_00010e74(int param_1,char *param_2,undefined4 param_3,undefined1 param_4,undefined1 param_5
                 ,undefined1 param_6,undefined4 param_7,int param_8)

{
  undefined4 uVar1;
  int *__s;
  char acStack_410 [1004];
  
  memset(acStack_410,0,1000);
  strncpy(acStack_410,param_2,1000);
  uVar1 = FUN_00034b44(acStack_410,DAT_00010fc0);
  FUN_000520dc(0,DAT_00010fc8 /* "auto_dial_update" */,DAT_00010fcc /* "callback.c" */,DAT_00010fd0,DAT_00010fc4 /* "channel%d auto dialing num=%s duration=%d" */,*(int *)(param_1 + 0x2ac) + 1,
               uVar1,param_3);
  if (*(int *)(param_1 + 0x6ac) == 0) {
    __s = (int *)malloc(0x34);
    if (__s == (int *)0x0) {
      FUN_000521e4(0,DAT_00010fc8 /* "auto_dial_update" */,DAT_00010fcc /* "callback.c" */,DAT_00010fd4);
      return;
    }
    memset(__s,0,0x34);
    *(int **)(param_1 + 0x6ac) = __s;
    *__s = param_1;
  }
  snprintf((char *)(*(int *)(param_1 + 0x6ac) + 4),0x20,DAT_00010fd8,uVar1);
  *(undefined4 *)(*(int *)(param_1 + 0x6ac) + 0x24) = param_3;
  *(undefined1 *)(*(int *)(param_1 + 0x6ac) + 0x2c) = 1;
  *(undefined1 *)(*(int *)(param_1 + 0x6ac) + 0x2d) = param_4;
  *(undefined1 *)(*(int *)(param_1 + 0x6ac) + 0x2e) = param_5;
  *(undefined1 *)(*(int *)(param_1 + 0x6ac) + 0x2f) = param_6;
  *(undefined4 *)(*(int *)(param_1 + 0x6ac) + 0x30) = param_7;
  if (param_8 == 0) {
    FUN_0004de34(param_1,DAT_00010fdc /* "AutoDial" */,0);
  }
  else {
    FUN_0002f9a4(param_1,param_8);
  }
  return;
}


