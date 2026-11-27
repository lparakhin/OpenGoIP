/* FUNCTION send_dev_disable @ 0805888c */

void send_dev_disable(int *param_1,undefined2 param_2)

{
  ssize_t sVar1;
  size_t local_9c;
  undefined4 local_90;
  size_t local_8c;
  undefined2 local_88;
  undefined2 local_86;
  undefined1 uStack_80;
  int local_10;
  
  memset(&local_90,0,0x80);
  local_90 = 0x43215678;
  local_8c = param_1[10];
  local_88 = 0x5c;
  local_9c = 0xc;
  local_86 = param_2;
  dlog(0,"send_dev_disable","svr.c",0x1a4,"send disable id=%d, disable=%d",param_1[10],param_2);
  if (param_1[0x17] != 0) {
    if (param_1[0xe] == 1) {
      memmove(&local_88,&local_8c,8);
      local_9c = 0x10;
      uStack_80 = 0;
      local_8c = local_9c;
    }
    rc4_crypt(&local_90,local_9c,param_1[0x17]);
  }
  local_10 = *param_1;
  if (param_1[0xe] == 1) {
    sVar1 = send(param_1[0xf],&local_90,local_9c,0x40);
    if (sVar1 < 0) {
      logsyserr(0,"send_dev_disable","svr.c",0x1a9);
      if (param_1[7] != 0) {
        start_timer(param_1[7],0xffffffff);
      }
    }
    else {
      param_1[0x1e] = 0;
    }
  }
  else {
    sVar1 = sendto(param_1[0xf],&local_90,local_9c,0x40,(sockaddr *)(param_1 + 0x10),param_1[0x14]);
    if (sVar1 < 0) {
      logsyserr(0,"send_dev_disable","svr.c",0x1b1);
      *(int *)(local_10 + 0x20) = *(int *)(local_10 + 0x20) + -1;
      if (*(int *)(local_10 + 0x20) < 1) {
        reopen_sock(local_10,param_1);
      }
    }
    else {
      *(undefined4 *)(local_10 + 0x20) = 0x32;
    }
  }
  return;
}



