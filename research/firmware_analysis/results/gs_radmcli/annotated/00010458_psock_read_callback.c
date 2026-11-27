/* 00010458 psock_read_callback */

void psock_read_callback(int param_1,undefined4 param_2,undefined4 param_3)

{
  size_t __n;
  ssize_t sVar1;
  int *piVar2;
  
  __n = recv(*(int *)(param_1 + 0x218),(void *)(param_1 + 0x21c),0x200,0);
  if ((int)__n < 1) {
    fwd_release(param_1);
  }
  else {
    rc4_crypt(*(undefined4 *)(param_1 + 8),param_1 + 0x21c,__n,param_1 + 0x21c,__n,param_3,param_2);
    *(size_t *)(param_1 + 0x41c) = __n;
    sVar1 = send(*(int *)(param_1 + 0xc),(void *)(param_1 + 0x21c),__n,0x40);
    if (sVar1 < 0) {
      piVar2 = __errno_location();
      if (*piVar2 != 0xb) {
        fwd_release(param_1);
        return;
      }
      sVar1 = 0;
    }
    *(ssize_t *)(param_1 + 0x420) = sVar1;
    if (*(int *)(param_1 + 0x420) < *(int *)(param_1 + 0x41c)) {
      unregister_sock(*(undefined4 *)(param_1 + 0x218),param_1,DAT_000105a4);
      register_sock(*(undefined4 *)(param_1 + 0xc),4,param_1,DAT_000105a8);
    }
    else {
      *(undefined4 *)(param_1 + 0x41c) = 0;
      *(undefined4 *)(param_1 + 0x420) = 0;
    }
  }
  return;
}


