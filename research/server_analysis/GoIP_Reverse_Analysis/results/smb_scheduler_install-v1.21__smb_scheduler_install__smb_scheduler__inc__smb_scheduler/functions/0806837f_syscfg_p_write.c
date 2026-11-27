/* FUNCTION syscfg_p_write @ 0806837f */

ssize_t syscfg_p_write(void *param_1,size_t param_2)

{
  __pid_t param2;
  int iVar1;
  char *pcVar2;
  ssize_t local_3c;
  char local_2a [30];
  ssize_t local_c;
  
  if (client_sock < 0) {
    pcVar2 = local_2a;
    for (iVar1 = 0x1e; iVar1 != 0; iVar1 = iVar1 + -1) {
      *pcVar2 = '\0';
      pcVar2 = pcVar2 + 1;
    }
    param2 = getpid();
    sprintf(local_2a + 1,".syscfg-client-%d",param2);
    client_sock = unix_bind(local_2a);
    if (client_sock < 0) {
      unlink(local_2a);
      return -1;
    }
  }
  local_3c = sendto(client_sock,param_1,param_2,0x100,(sockaddr *)&syscfg_svr_addr,0x6e);
  if (local_3c < 1) {
    local_c = local_3c;
    close(client_sock);
    client_sock = -1;
    local_3c = -1;
  }
  return local_3c;
}



