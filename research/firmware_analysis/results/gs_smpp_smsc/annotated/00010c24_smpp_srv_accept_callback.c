/* 00010c24 smpp_srv_accept_callback */

void smpp_srv_accept_callback(int param_1)

{
  int iVar1;
  FILE *__stream;
  int *__s;
  int iVar2;
  socklen_t local_2c;
  sockaddr sStack_28;
  
  local_2c = 0x10;
  iVar1 = accept(*(int *)(param_1 + 0xfcc),&sStack_28,&local_2c);
  if (iVar1 < 0) {
    __stream = (FILE *)_reent_stderr();
    fprintf(__stream,DAT_00010cd0 /* accept failed: %m\n */);
  }
  else {
    __s = (int *)malloc(DAT_00010cd4);
    memset(__s,0,DAT_00010cd4);
    iVar2 = *(int *)(param_1 + 0xfd0);
    if (*(int *)(param_1 + 0xfdc) != 0) {
      __s[0x3f1] = *(int *)(param_1 + 0xfdc);
    }
    *(int **)(param_1 + 0xfdc) = __s;
    __s[3] = iVar2;
    *__s = iVar1;
    __s[2] = param_1;
    memcpy(__s + 0x3ed,&sStack_28,0x10);
    register_sock(iVar1,1,__s,DAT_00010cd8);
  }
  return;
}


