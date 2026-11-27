/* 00010360 tsock_write_callback */

void tsock_write_callback(int param_1,undefined4 param_2,undefined4 param_3)

{
  ssize_t sVar1;
  
  sVar1 = send(*(int *)(param_1 + 0xc),(void *)(param_1 + *(int *)(param_1 + 0x420) + 0x21c),
               *(int *)(param_1 + 0x41c) - *(int *)(param_1 + 0x420),0);
  if (sVar1 < 0) {
    fwd_release(param_1);
  }
  else {
    *(int *)(param_1 + 0x420) = *(int *)(param_1 + 0x420) + sVar1;
    if (*(int *)(param_1 + 0x420) == *(int *)(param_1 + 0x41c)) {
      *(undefined4 *)(param_1 + 0x41c) = 0;
      *(undefined4 *)(param_1 + 0x420) = 0;
      register_sock(*(undefined4 *)(param_1 + 0x218),1,param_1,DAT_00010450,sVar1,param_3,param_2);
      unregister_sock(*(undefined4 *)(param_1 + 0xc),param_1,DAT_00010454);
    }
  }
  return;
}


