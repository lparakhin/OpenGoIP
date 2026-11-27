/* FUNCTION svr_tcp_accept_callback @ 0805a973 */

void svr_tcp_accept_callback(undefined4 param_1,undefined4 param_2,int param_3)

{
  socklen_t local_20;
  sockaddr local_1c;
  int local_c;
  int local_8;
  
  local_20 = 0x10;
  local_c = accept(param_3,&local_1c,&local_20);
  if (local_c < 0) {
    dlog(0,"svr_tcp_accept_callback","svr.c",0x4c1,"accept failed: %m\n");
  }
  else {
    local_8 = client_create_null(param_1,1,local_c);
    if (local_8 == 0) {
      logsyserr(0,"svr_tcp_accept_callback","svr.c",0x4c5);
    }
    else {
      register_sock(local_c,1,local_8,cli_tcp_callback);
    }
  }
  return;
}



