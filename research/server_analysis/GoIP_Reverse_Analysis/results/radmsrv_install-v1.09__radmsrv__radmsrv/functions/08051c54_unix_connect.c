/* FUNCTION unix_connect @ 08051c54 */

int unix_connect(int sock,char *path)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  int sock_created;
  sockaddr local_7e [6];
  
                    /* Unresolved local var: int len@[???]
                       Unresolved local var: sockaddr_un addr@[???] */
  bVar2 = false;
  if (sock < 0) {
    sock = socket(1,1,0);
    bVar2 = true;
    if (sock < 0) {
      logsyserr(0,"unix_connect","net.c",0x16a);
      return -1;
    }
  }
  memset(local_7e,0,0x6e);
  local_7e[0].sa_family = 1;
  strncpy(local_7e[0].sa_data,path,0x6b);
  iVar3 = -1;
  pcVar4 = local_7e[0].sa_data;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar3 = connect(sock,local_7e,-iVar3);
  if (iVar3 == 0) {
    return sock;
  }
  logsyserr(0,"unix_connect","net.c",0x176);
  if (bVar2) {
    close(sock);
    return -1;
  }
  return -1;
}



