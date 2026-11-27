/* FUNCTION svr_tcp_accept_callback @ 0805e48b */

void svr_tcp_accept_callback(undefined4 param_1,undefined4 param_2,int param_3)

{
  socklen_t local_1c;
  sockaddr local_18;
  int local_8;
  
  local_1c = 0x10;
  local_8 = accept(param_3,&local_18,&local_1c);
  if (local_8 < 0) {
    dlog(0,"svr_tcp_accept_callback","svr.c",0x685,"accept failed: %m\n");
  }
  else {
    register_sock(local_8,1,param_1,svr_tcp_callback);
  }
  return;
}



