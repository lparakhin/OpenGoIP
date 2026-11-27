/* FUNCTION send_limit_sms @ 0805b98f */

void send_limit_sms(int *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5)

{
  ssize_t sVar1;
  size_t local_98;
  undefined4 local_90;
  size_t local_8c;
  undefined2 local_88 [2];
  undefined4 local_84;
  undefined4 local_80;
  undefined1 uStack_78;
  int local_10;
  
  memset(&local_90,0,0x80);
  local_90 = 0x43215678;
  local_8c = param_1[10];
  local_84 = param_3;
  local_80 = param_4;
  local_98 = 0x14;
  local_88[0] = param_2;
  if (param_1[0x17] != 0) {
    if (param_1[0xe] == 1) {
      memmove(local_88,&local_8c,0x10);
      local_98 = 0x18;
      uStack_78 = 0;
      local_8c = local_98;
    }
    rc4_crypt(&local_90,local_98,param_1[0x17]);
  }
  local_10 = *param_1;
  if (param_1[0xe] == 1) {
    sVar1 = send(param_1[0xf],&local_90,local_98,0x40);
    if (sVar1 < 0) {
      logsyserr(0,"send_limit_sms","svr.c",0x4b5);
      if (param_1[7] != 0) {
        start_timer(param_1[7],0xffffffff);
      }
    }
    else {
      param_1[0x1e] = 0;
    }
  }
  else {
    sVar1 = sendto(param_1[0xf],&local_90,local_98,0x40,(sockaddr *)(param_1 + 0x10),param_1[0x14]);
    if (sVar1 < 0) {
      logsyserr(0,"send_limit_sms","svr.c",0x4bd);
      *(int *)(local_10 + 0x20) = *(int *)(local_10 + 0x20) + -1;
      if (*(int *)(local_10 + 0x20) < 1) {
        reopen_sock(local_10,param_1);
        return;
      }
    }
    else {
      *(undefined4 *)(local_10 + 0x20) = 0x32;
    }
    rsmsg_create(local_10,param_1,&local_90,local_98,param_5);
  }
  return;
}



