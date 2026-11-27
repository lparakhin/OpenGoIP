/* 00016ac8 udp_connect */

int udp_connect(int param_1,sockaddr *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int local_24;
  int local_14;
  
  bVar1 = false;
  iVar2 = is_valid_addr(param_2,param_3);
  if (iVar2 == 0) {
    local_24 = -1;
  }
  else if (param_2->sa_family == 2) {
    local_14 = param_1;
    if (param_1 < 1) {
      local_14 = socket(2,2,0x11);
      if (local_14 < 0) {
        logsyserr(0,DAT_00016bf0 /* udp_connect */,DAT_00016bf4 /* net.c */,0xbb);
        return -1;
      }
      bVar1 = true;
    }
    iVar2 = connect(local_14,param_2,0x10);
    if (iVar2 < 0) {
      logsyserr(0,DAT_00016bf0 /* udp_connect */,DAT_00016bf4 /* net.c */,0xc2);
      if (bVar1) {
        close(local_14);
      }
      local_24 = -1;
    }
    else {
      local_24 = local_14;
    }
  }
  else {
    local_24 = -1;
  }
  return local_24;
}


