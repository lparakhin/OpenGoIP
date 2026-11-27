/* 000150cc mQueueInput */

size_t mQueueInput(int param_1,void *param_2,size_t param_3)

{
  if (0xff < *(int *)(param_1 + 0x680)) {
    net_write();
  }
  if ((int)(*(int *)(param_1 + 0x680) + param_3) < 0x201) {
    memcpy((void *)(param_1 + *(int *)(param_1 + 0x680) + 0x47c),param_2,param_3);
    *(size_t *)(param_1 + 0x680) = *(int *)(param_1 + 0x680) + param_3;
  }
  else {
    dlog(0,DAT_00015154 /* mQueueInput */,DAT_00015158 /* uart.c */,0x75,DAT_0001515c /* ooh my god! */);
    param_3 = 0xffffffff;
  }
  return param_3;
}


