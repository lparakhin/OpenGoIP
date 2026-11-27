/* 000167f8 tcp_bind */

int tcp_bind(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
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
    local_24 = 1;
    if (local_14 < 1) {
      local_14 = socket(2,1,6);
      if (local_14 < 0) {
        logsyserr(0,DAT_00016968 /* tcp_bind */,DAT_0001696c /* net.c */,0x74);
        return -1;
      }
      local_20 = 1;
    }
    iVar1 = setsockopt(local_14,1,2,&local_24,4);
    if (iVar1 < 0) {
      logsyserr(0,DAT_00016968 /* tcp_bind */,DAT_0001696c /* net.c */,0x7c);
    }
    else {
      iVar1 = bind(local_14,local_18,local_1c);
      if (-1 < iVar1) {
        return local_14;
      }
      logsyserr(0,DAT_00016968 /* tcp_bind */,DAT_0001696c /* net.c */,0x81);
    }
    if (local_20 != 0) {
      close(local_14);
    }
  }
  return -1;
}


