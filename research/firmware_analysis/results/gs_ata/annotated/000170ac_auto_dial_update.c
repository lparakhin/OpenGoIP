/* 000170ac auto_dial_update */

void auto_dial_update(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
                     undefined1 param_5,undefined1 param_6)

{
  undefined4 uVar1;
  int *__s;
  int iVar2;
  
  __debug_log(4,DAT_000171b4 /* auto_dial_update */,DAT_000171b8 /* callback.c */,DAT_000171bc,DAT_000171b0 /* channel%d auto dialing num=%s duration=%d */,*(int *)(param_1 + 0x2ac) + 1,
              param_2,param_3);
  if (*(int *)(param_1 + 0x64c) == 0) {
    __s = (int *)malloc(0x30);
    if (__s == (int *)0x0) {
      __debug_log(1,DAT_000171b4 /* auto_dial_update */,DAT_000171b8 /* callback.c */,DAT_000171c0);
      return;
    }
    memset(__s,0,0x30);
    *__s = param_1;
    *(int **)(param_1 + 0x64c) = __s;
  }
  snprintf((char *)(*(int *)(param_1 + 0x64c) + 4),0x20,DAT_000171c8,param_2);
  iVar2 = *(int *)(param_1 + 0x64c);
  *(undefined1 *)(iVar2 + 0x2c) = 1;
  *(undefined4 *)(iVar2 + 0x24) = param_3;
  *(undefined1 *)(*(int *)(param_1 + 0x64c) + 0x2d) = param_4;
  *(undefined1 *)(*(int *)(param_1 + 0x64c) + 0x2e) = param_5;
  uVar1 = DAT_000171cc /* AutoDial */;
  *(undefined1 *)(*(int *)(param_1 + 0x64c) + 0x2f) = param_6;
  ata_emit_event(param_1,uVar1,0);
  return;
}


