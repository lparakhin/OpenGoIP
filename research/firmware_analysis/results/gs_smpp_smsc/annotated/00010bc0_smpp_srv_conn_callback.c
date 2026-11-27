/* 00010bc0 smpp_srv_conn_callback */

void smpp_srv_conn_callback(int *param_1,uint param_2)

{
  ssize_t sVar1;
  
  if ((param_2 & 8) != 0) {
    smpp_srv_conn_free();
    return;
  }
  memset(param_1 + 4,0,4000);
  sVar1 = recv(*param_1,param_1 + 4,4000,0);
  if (sVar1 < 1) {
    close(*param_1);
    return;
  }
  handle_smpp_msg(param_1);
  return;
}


