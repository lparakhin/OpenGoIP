/* 000101e8 tsock_read_callback */

void tsock_read_callback(int param_1,undefined4 param_2,undefined4 param_3)

{
  size_t __n;
  ssize_t sVar1;
  int *piVar2;
  FILE *__stream;
  
  __n = recv(*(int *)(param_1 + 0xc),(void *)(param_1 + 0x10),0x200,0);
  if ((int)__n < 1) {
    fwd_release(param_1);
  }
  else {
    rc4_crypt(*(undefined4 *)(param_1 + 4),param_1 + 0x10,__n,param_1 + 0x10,__n,param_3,param_2);
    *(size_t *)(param_1 + 0x210) = __n;
    sVar1 = send(*(int *)(param_1 + 0x218),(void *)(param_1 + 0x10),__n,0);
    if (sVar1 < 0) {
      piVar2 = __errno_location();
      if (*piVar2 != 0xb) {
        fwd_release(param_1);
        return;
      }
      __stream = (FILE *)_reent_stderr();
      fprintf(__stream,DAT_00010350 /* %s():%d: CHECK POINT\n */,DAT_00010354 /* tsock_read_callback */,0x65);
      sVar1 = 0;
    }
    *(ssize_t *)(param_1 + 0x214) = sVar1;
    if (*(int *)(param_1 + 0x214) < *(int *)(param_1 + 0x210)) {
      unregister_sock(*(undefined4 *)(param_1 + 0xc),param_1,DAT_00010358);
      register_sock(*(undefined4 *)(param_1 + 0x218),4,param_1,DAT_0001035c);
    }
    else {
      *(undefined4 *)(param_1 + 0x210) = 0;
      *(undefined4 *)(param_1 + 0x214) = 0;
    }
  }
  return;
}


