/* FUNCTION svr_tcp_accept_callback_rc4 @ 0805e50c */

void svr_tcp_accept_callback_rc4(undefined4 param_1,undefined4 param_2,int param_3)

{
  socklen_t local_1c;
  sockaddr local_18;
  int local_8;
  
  local_1c = 0x10;
  local_8 = accept(param_3,&local_18,&local_1c);
  if (local_8 < 0) {
    dlog(0,"svr_tcp_accept_callback_rc4","svr.c",0x693,"accept failed: %m\n");
  }
  else {
    register_sock(local_8,1,param_1,svr_tcp_callback_rc4);
  }
  return;
}



