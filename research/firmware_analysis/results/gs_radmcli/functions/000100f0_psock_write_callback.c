/* 000100f0 psock_write_callback */

void psock_write_callback(int param_1,undefined4 param_2,undefined4 param_3)

{
  ssize_t sVar1;
  
  sVar1 = send(*(int *)(param_1 + 0x218),(void *)(param_1 + *(int *)(param_1 + 0x214) + 0x10),
               *(int *)(param_1 + 0x210) - *(int *)(param_1 + 0x214),0);
  if (sVar1 < 0) {
    fwd_release(param_1);
  }
  else {
    *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x214) + sVar1;
    if (*(int *)(param_1 + 0x214) == *(int *)(param_1 + 0x210)) {
      *(undefined4 *)(param_1 + 0x210) = 0;
      *(undefined4 *)(param_1 + 0x214) = 0;
      register_sock(*(undefined4 *)(param_1 + 0xc),1,param_1,DAT_000101e0,sVar1,param_3,param_2);
      unregister_sock(*(undefined4 *)(param_1 + 0x218),param_1,DAT_000101e4);
    }
  }
  return;
}


