/* FUNCTION cli_tcp_callback @ 08055c78 */

void cli_tcp_callback(undefined4 param_1,uint param_2,int param_3)

{
  undefined1 local_408 [1024];
  ssize_t local_8;
  
  if ((param_2 & 1) != 0) {
    memset(local_408,0,0x400);
    local_8 = recv(param_3,local_408,0x400,0);
    if (local_8 < 1) {
      logsyserr(0,"cli_tcp_callback","svr.c",0x98);
      cli_expiry(param_1);
    }
    else {
      handle_tcp_msg(param_1,local_408,local_8);
    }
  }
  return;
}



