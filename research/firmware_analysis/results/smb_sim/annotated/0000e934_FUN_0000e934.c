/* 0000e934 FUN_0000e934 */

size_t FUN_0000e934(int param_1,void *param_2,size_t param_3)

{
  if ((int)(*(int *)(param_1 + 0x474) + param_3) < 0x1e1) {
    memcpy((void *)(param_1 + *(int *)(param_1 + 0x474) + 0x274),param_2,param_3);
    *(size_t *)(param_1 + 0x474) = *(int *)(param_1 + 0x474) + param_3;
  }
  else {
    FUN_000117f0(0,DAT_0000e9b4 /* "SimQueueInput" */,DAT_0000e9b8 /* "uart.c" */,DAT_0000e9ac,DAT_0000e9b0 /* "cli%d ooh my god!" */,
                 *(undefined4 *)(param_1 + 0x14));
    FUN_0000b058(param_1);
    param_3 = 0xffffffff;
  }
  return param_3;
}


