/* FUNCTION send_limit_time @ 0805b67c */

void send_limit_time(int *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                    undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  ssize_t sVar1;
  size_t local_98;
  undefined4 local_90;
  size_t local_8c;
  undefined2 local_88 [2];
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 uStack_60;
  int local_10;
  
  memset(&local_90,0,0x80);
  local_90 = 0x43215678;
  local_8c = param_1[10];
  local_84 = param_3;
  local_80 = param_4;
  local_7c = param_5;
  local_78 = param_6;
  local_74 = param_7;
  local_70 = param_8;
  local_6c = param_9;
  local_68 = param_10;
  local_98 = 0x2c;
  local_88[0] = param_2;
  if (param_1[0x17] != 0) {
    if (param_1[0xe] == 1) {
      memmove(local_88,&local_8c,0x28);
      local_98 = 0x30;
      uStack_60 = 0;
      local_8c = local_98;
    }
    rc4_crypt(&local_90,local_98,param_1[0x17]);
  }
  local_10 = *param_1;
  if (param_1[0xe] == 1) {
    sVar1 = send(param_1[0xf],&local_90,local_98,0x40);
    if (sVar1 < 0) {
      logsyserr(0,"send_limit_time","svr.c",0x48c);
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
      logsyserr(0,"send_limit_time","svr.c",0x494);
      *(int *)(local_10 + 0x20) = *(int *)(local_10 + 0x20) + -1;
      if (*(int *)(local_10 + 0x20) < 1) {
        reopen_sock(local_10,param_1);
        return;
      }
    }
    else {
      *(undefined4 *)(local_10 + 0x20) = 0x32;
    }
    rsmsg_create(local_10,param_1,&local_90,local_98,param_11);
  }
  return;
}



