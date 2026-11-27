/* FUNCTION syscfg_p_write @ 08053924 */

int __regparm3 syscfg_p_write(char *buf,int bufsiz)

{
  char cVar1;
  __pid_t param2;
  int *piVar2;
  char *pcVar3;
  ssize_t sVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  sockaddr local_9c [6];
  char local_2e [30];
  
                    /* Unresolved local var: int res@[???] */
  if (client_sock < 0) {
                    /* Unresolved local var: char[30] sn@[???] */
    pcVar3 = local_2e;
    for (iVar5 = 0x1e; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pcVar3 = '\0';
      pcVar3 = pcVar3 + 1;
    }
    param2 = getpid();
    sprintf(local_2e + 1,".syscfg-client-%d",param2);
    iVar5 = socket(1,2,0);
                    /* Unresolved local var: sockaddr_un addr@[???]
                       Unresolved local var: int sock@[???] */
    if (iVar5 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      fprintf(stderr,"unix_bind(): %s\n",pcVar3);
    }
    else {
      memset(local_9c,0,0x6e);
      local_9c[0].sa_family = 1;
      if (local_2e[0] == '\0') {
        uVar6 = 0xffffffff;
        pcVar3 = local_2e + 1;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        memcpy(local_9c[0].sa_data + 1,local_2e + 1,~uVar6 - 1);
      }
      else {
        unlink(local_2e);
        strncpy(local_9c[0].sa_data,local_2e,0x6b);
      }
      iVar7 = -1;
      pcVar3 = local_9c[0].sa_data;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      iVar7 = bind(iVar5,local_9c,-iVar7);
      if (iVar7 == 0) {
        client_sock = iVar5;
        goto LAB_08053a64;
      }
      close(iVar5);
    }
    client_sock = -1;
    unlink(buf);
  }
  else {
LAB_08053a64:
    sVar4 = sendto(client_sock,buf,bufsiz,0x100,(sockaddr *)&syscfg_svr_addr,0x6e);
    if (0 < sVar4) {
      return sVar4;
    }
    logsyserr(0,"syscfg_p_write","syscfg.c",0x76);
    close(client_sock);
    client_sock = -1;
  }
  return -1;
}



