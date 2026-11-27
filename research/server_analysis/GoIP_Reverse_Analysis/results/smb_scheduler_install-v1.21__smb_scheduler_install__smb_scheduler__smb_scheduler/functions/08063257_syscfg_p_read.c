/* FUNCTION syscfg_p_read @ 08063257 */

ssize_t syscfg_p_read(void *param_1,size_t param_2)

{
  ssize_t local_94;
  socklen_t local_90;
  sockaddr local_8c [7];
  ssize_t local_10;
  
  local_90 = 0x6e;
  if (client_sock < 0) {
    local_94 = -1;
  }
  else {
    bzero(param_1,param_2);
    local_94 = recvfrom(client_sock,param_1,param_2,0x100,local_8c,&local_90);
    if (local_94 < 0) {
      local_10 = local_94;
      close(client_sock);
      client_sock = -1;
      local_94 = 0;
    }
  }
  return local_94;
}



