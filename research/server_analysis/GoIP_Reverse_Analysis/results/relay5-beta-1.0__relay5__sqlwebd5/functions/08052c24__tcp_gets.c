/* FUNCTION _tcp_gets @ 08052c24 */

int _tcp_gets(int sock,char *buf,int bufsiz,int line)

{
  ssize_t sVar1;
  int local_8;
  
                    /* Unresolved local var: int i@[???] */
  local_8 = 0;
  fprintf(stderr,"tcp_gets(): %d\n",line);
  while( true ) {
    if (bufsiz <= local_8) {
      return local_8;
    }
    sVar1 = read(sock,buf + local_8,1);
    if (sVar1 != 1) break;
    if (buf[local_8] == '\n') {
      buf[local_8] = '\0';
      fprintf(stderr,"tcp_gets(): %s\n",buf);
      return local_8;
    }
    local_8 = local_8 + 1;
  }
  return -1;
}



