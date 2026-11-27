/* FUNCTION syscfg_p_write @ 08053a1a */

int syscfg_p_write(char *buf,int bufsiz)

{
  __pid_t param2;
  ssize_t local_40;
  char local_3c;
  char acStack_3b [43];
  ssize_t local_10;
  
                    /* Unresolved local var: int res@[???] */
  if (client_sock < 0) {
                    /* Unresolved local var: char[30] sn@[???] */
    bzero(&local_3c,0x1e);
    param2 = getpid();
    sprintf(acStack_3b,".syscfg-client-%d",param2);
    client_sock = unix_bind(&local_3c);
    if (client_sock < 0) {
      unlink(buf);
      return -1;
    }
  }
  local_40 = sendto(client_sock,buf,bufsiz,0x100,(sockaddr *)&syscfg_svr_addr,0x6e);
  if (local_40 < 1) {
    local_10 = local_40;
    logsyserr(0,"syscfg_p_write","syscfg.c",0x76);
    close(client_sock);
    client_sock = -1;
    local_40 = -1;
  }
  return local_40;
}



