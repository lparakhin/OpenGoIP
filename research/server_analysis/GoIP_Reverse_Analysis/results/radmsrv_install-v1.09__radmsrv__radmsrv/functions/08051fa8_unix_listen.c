/* FUNCTION unix_listen @ 08051fa8 */

int unix_listen(int sock,char *path)

{
  bool bVar1;
  int iVar2;
  int sock_created;
  sockaddr local_7e [6];
  
                    /* Unresolved local var: sockaddr_un addr@[???] */
  bVar1 = false;
  if (sock < 0) {
    sock = socket(1,1,0);
    bVar1 = true;
    if (sock < 0) {
      logsyserr(0,"unix_listen","net.c",0x145);
      return -1;
    }
  }
  unlink(path);
  memset(local_7e,0,0x6e);
  local_7e[0].sa_family = 1;
  strncpy(local_7e[0].sa_data,path,0x6b);
  iVar2 = bind(sock,local_7e,0x6e);
  if (iVar2 == 0) {
    iVar2 = listen(sock,1);
    if (iVar2 == 0) {
      return sock;
    }
    iVar2 = 0x156;
  }
  else {
    iVar2 = 0x151;
  }
  logsyserr(0,"unix_listen","net.c",iVar2);
  if (bVar1) {
    close(sock);
    return -1;
  }
  return -1;
}



