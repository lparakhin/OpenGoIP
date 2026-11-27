/* FUNCTION send_dev_disable2 @ 08058b54 */

void send_dev_disable2(int param_1,sockaddr *param_2,socklen_t param_3,size_t param_4,
                      undefined2 param_5,int param_6,int param_7)

{
  ssize_t sVar1;
  size_t local_90;
  undefined4 local_84;
  size_t local_80;
  undefined2 local_7c;
  undefined2 local_7a;
  undefined1 uStack_74;
  
  memset(&local_84,0,0x80);
  local_84 = 0x43215678;
  local_80 = param_4;
  local_7c = 0x5c;
  local_90 = 0xc;
  local_7a = param_5;
  if (param_7 != 0) {
    if (param_6 == 1) {
      memmove(&local_7c,&local_80,8);
      local_90 = 0x10;
      uStack_74 = 0;
      local_80 = local_90;
    }
    rc4_crypt(&local_84,local_90,param_7);
  }
  if (param_6 == 1) {
    sVar1 = send(param_1,&local_84,local_90,0x40);
    if (sVar1 < 0) {
      logsyserr(0,"send_dev_disable2","svr.c",0x1ce);
    }
  }
  else {
    sVar1 = sendto(param_1,&local_84,local_90,0x40,param_2,param_3);
    if (sVar1 < 0) {
      logsyserr(0,"send_dev_disable2","svr.c",0x1d3);
    }
  }
  return;
}



