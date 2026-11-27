/* FUNCTION syscfg_p_read @ 08053ad1 */

int __regparm3 syscfg_p_read(char *buf,int bufsiz)

{
  int iVar1;
  char *pcVar2;
  sockaddr local_82 [6];
  socklen_t addrlen;
  
                    /* Unresolved local var: int res@[???]
                       Unresolved local var: sockaddr_un addr@[???] */
  iVar1 = -1;
  if (-1 < client_sock) {
    addrlen = 0x6e;
    pcVar2 = buf;
    for (iVar1 = bufsiz; iVar1 != 0; iVar1 = iVar1 + -1) {
      *pcVar2 = '\0';
      pcVar2 = pcVar2 + 1;
    }
    iVar1 = recvfrom(client_sock,buf,bufsiz,0x100,local_82,&addrlen);
    if (iVar1 < 0) {
      close(client_sock);
      iVar1 = 0;
      client_sock = -1;
    }
  }
  return iVar1;
}



