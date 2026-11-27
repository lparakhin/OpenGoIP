/* 0000e628 FUN_0000e628 */

size_t FUN_0000e628(int param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  
  pvVar1 = param_2;
  if (0xff < *(int *)(param_1 + 0x680)) {
    FUN_0000c5b8();
  }
  if ((int)(param_3 + *(int *)(param_1 + 0x680)) < 0x201) {
    memcpy((void *)(param_1 + 0x47c + *(int *)(param_1 + 0x680)),param_2,param_3);
    *(size_t *)(param_1 + 0x680) = *(int *)(param_1 + 0x680) + param_3;
  }
  else {
    FUN_000105b8(0,DAT_0000e6ac /* "mQueueInput" */,DAT_0000e6b0 /* "uart.c" */,0x77,DAT_0000e6a8 /* "ooh my god!" */,pvVar1);
    param_3 = 0xffffffff;
  }
  return param_3;
}


