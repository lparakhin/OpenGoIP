/* FUNCTION syscfg_p_read @ 08053b00 */

int syscfg_p_read(char *buf,int bufsiz)

{
  ssize_t local_94;
  socklen_t local_90;
  sockaddr local_8c [7];
  ssize_t local_10;
  
                    /* Unresolved local var: int res@[???]
                       Unresolved local var: sockaddr_un addr@[???]
                       Unresolved local var: socklen_t addrlen@[???] */
  local_90 = 0x6e;
  if (client_sock < 0) {
    local_94 = -1;
  }
  else {
    bzero(buf,bufsiz);
    local_94 = recvfrom(client_sock,buf,bufsiz,0x100,local_8c,&local_90);
    if (local_94 < 0) {
      local_10 = local_94;
      close(client_sock);
      client_sock = -1;
      local_94 = 0;
    }
  }
  return local_94;
}



