/* 0000ea54 FUN_0000ea54 */

size_t FUN_0000ea54(int param_1,void *param_2,size_t param_3)

{
  if (0xff < *(int *)(param_1 + 0x680)) {
    FUN_0000be78();
  }
  if ((int)(*(int *)(param_1 + 0x680) + param_3) < 0x201) {
    memcpy((void *)(param_1 + *(int *)(param_1 + 0x680) + 0x47c),param_2,param_3);
    *(size_t *)(param_1 + 0x680) = *(int *)(param_1 + 0x680) + param_3;
  }
  else {
    FUN_000116e0(0,DAT_0000eadc /* "mQueueInput" */,DAT_0000eae0 /* "uart.c" */,0x77,DAT_0000eae4 /* "ooh my god!" */);
    param_3 = 0xffffffff;
  }
  return param_3;
}


