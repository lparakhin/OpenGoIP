/* FUNCTION tcp_connect @ 0806010f */

int tcp_connect(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  int local_8;
  
  local_8 = 0;
  iVar1 = is_valid_addr(param_2,param_3);
  if ((iVar1 != 0) && (param_2->sa_family == 2)) {
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      if (param_1 < 0) {
        logsyserr(0,"tcp_connect","net.c",0x48);
        return -1;
      }
      local_8 = 1;
    }
    local_14 = 1;
    local_10 = 5;
    iVar1 = setsockopt(param_1,1,0xd,&local_14,8);
    if (iVar1 < 0) {
      logsyserr(0,"tcp_connect","net.c",0x50);
    }
    else {
      iVar1 = connect(param_1,param_2,param_3);
      if (-1 < iVar1) {
        return param_1;
      }
      logsyserr(0,"tcp_connect","net.c",0x55);
    }
    if (local_8 != 0) {
      dlog(0,"tcp_connect","net.c",0x61,"close %d",param_1);
      close(param_1);
    }
  }
  return -1;
}



