/* 00016634 tcp_connect */

int tcp_connect(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  socklen_t local_1c;
  sockaddr *local_18;
  int local_14;
  
  local_20 = 0;
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  iVar1 = is_valid_addr(param_2,param_3);
  if ((iVar1 != 0) && (local_18->sa_family == 2)) {
    if (local_14 < 1) {
      local_14 = socket(2,1,6);
      if (local_14 < 0) {
        logsyserr(0,DAT_000167ec /* tcp_connect */,DAT_000167f0 /* net.c */,0x48);
        return -1;
      }
      local_20 = 1;
    }
    local_28 = 1;
    local_24 = 5;
    iVar1 = setsockopt(local_14,1,0xd,&local_28,8);
    if (iVar1 < 0) {
      logsyserr(0,DAT_000167ec /* tcp_connect */,DAT_000167f0 /* net.c */,0x50);
    }
    else {
      iVar1 = connect(local_14,local_18,local_1c);
      if (-1 < iVar1) {
        return local_14;
      }
      logsyserr(0,DAT_000167ec /* tcp_connect */,DAT_000167f0 /* net.c */,0x55);
    }
    if (local_20 != 0) {
      dlog(0,DAT_000167ec /* tcp_connect */,DAT_000167f0 /* net.c */,0x61,DAT_000167f4 /* close %d */,local_14);
      close(local_14);
    }
  }
  return -1;
}


