/* FUNCTION send_limit_time @ 08057f80 */

void send_limit_time(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                    undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  ssize_t sVar1;
  undefined4 local_94;
  undefined4 local_90;
  undefined2 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int *local_14;
  undefined4 local_10;
  
  memset(&local_94,0,0x80);
  local_94 = 0x43215678;
  local_90 = param_1[7];
  local_88 = param_3;
  local_84 = param_4;
  local_80 = param_5;
  local_7c = param_6;
  local_78 = param_7;
  local_74 = param_8;
  local_70 = param_9;
  local_6c = param_10;
  local_10 = 0x2c;
  local_14 = (int *)*param_1;
  local_8c = param_2;
  if (param_1[0xc] == 1) {
    sVar1 = send(param_1[0xd],&local_94,0x2c,0x40);
    if (sVar1 < 0) {
      logsyserr(0,"send_limit_time","svr.c",0x2e0);
      cli_expiry(param_1);
    }
  }
  else {
    sVar1 = sendto(*local_14,&local_94,0x2c,0x40,(sockaddr *)(param_1 + 0xe),param_1[0x12]);
    if (sVar1 < 0) {
      logsyserr(0,"send_limit_time","svr.c",0x2e7);
      local_14[0xe] = local_14[0xe] + -1;
      if (local_14[0xe] < 1) {
        reopen_sock(local_14);
      }
    }
    else {
      local_14[0xe] = 0x32;
    }
    rsmsg_create(local_14,param_1,&local_94,local_10,param_11);
  }
  return;
}



