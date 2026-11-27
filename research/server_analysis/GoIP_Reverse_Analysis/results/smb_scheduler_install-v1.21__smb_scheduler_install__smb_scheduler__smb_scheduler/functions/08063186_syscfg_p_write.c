/* FUNCTION syscfg_p_write @ 08063186 */

ssize_t syscfg_p_write(void *param_1,size_t param_2)

{
  __pid_t param2;
  ssize_t local_40;
  char local_3c;
  char acStack_3b [43];
  ssize_t local_10;
  
  if (client_sock < 0) {
    bzero(&local_3c,0x1e);
    param2 = getpid();
    sprintf(acStack_3b,".syscfg-client-%d",param2);
    client_sock = unix_bind(&local_3c);
    if (client_sock < 0) {
      unlink(&local_3c);
      return -1;
    }
  }
  local_40 = sendto(client_sock,param_1,param_2,0x100,(sockaddr *)&syscfg_svr_addr,0x6e);
  if (local_40 < 1) {
    local_10 = local_40;
    close(client_sock);
    client_sock = -1;
    local_40 = -1;
  }
  return local_40;
}



