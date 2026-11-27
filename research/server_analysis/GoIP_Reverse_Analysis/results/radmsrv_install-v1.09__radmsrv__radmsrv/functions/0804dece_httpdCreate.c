/* FUNCTION httpdCreate @ 0804dece */

httpd * httpdCreate(char *host,int port)

{
  ushort uVar1;
  httpd *__s;
  httpDir *phVar2;
  char *pcVar3;
  int __fd;
  int iVar4;
  time_t tVar5;
  httpd *new;
  sockaddr local_24;
  int opt;
  
                    /* Unresolved local var: int sock@[???]
                       Unresolved local var: sockaddr_in addr@[???] */
  __s = malloc(0x3970);
  if (__s != (httpd *)0x0) {
    memset(__s,0,0x3970);
    __s->port = port;
    if (host == (char *)0x0) {
      __s->host = (char *)0x0;
    }
    else {
      pcVar3 = strdup(host);
      __s->host = pcVar3;
    }
    phVar2 = malloc(0x10);
    __s->content = phVar2;
    phVar2->name = (char *)0x0;
    phVar2->children = (_httpd_dir *)0x0;
    phVar2->next = (_httpd_dir *)0x0;
    phVar2->entries = (_httpd_content *)0x0;
    pcVar3 = strdup("");
    phVar2->name = pcVar3;
    __fd = socket(2,1,0);
    if (-1 < __fd) {
      opt = 1;
      setsockopt(__fd,1,2,&opt,4);
      __s->serverSock = __fd;
      local_24.sa_family = 2;
      local_24.sa_data[0] = '\0';
      local_24.sa_data[1] = '\0';
      local_24.sa_data[2] = '\0';
      local_24.sa_data[3] = '\0';
      local_24.sa_data[4] = '\0';
      local_24.sa_data[5] = '\0';
      local_24.sa_data[6] = '\0';
      local_24.sa_data[7] = '\0';
      local_24.sa_data[8] = '\0';
      local_24.sa_data[9] = '\0';
      local_24.sa_data[10] = '\0';
      local_24.sa_data[0xb] = '\0';
      local_24.sa_data[0xc] = '\0';
      local_24.sa_data[0xd] = '\0';
      if (__s->host == (char *)0x0) {
        local_24.sa_data[2] = '\0';
        local_24.sa_data[3] = '\0';
        local_24.sa_data[4] = '\0';
        local_24.sa_data[5] = '\0';
      }
      else {
        local_24.sa_data._2_4_ = inet_addr(__s->host);
      }
                    /* Unresolved local var: uint16_t __v@[???]
                       Unresolved local var: uint16_t __x@[???] */
      uVar1 = (ushort)__s->port;
      uVar1 = uVar1 >> 8 | uVar1 << 8;
      local_24.sa_data[0] = (char)uVar1;
      local_24.sa_data[1] = (char)(uVar1 >> 8);
      iVar4 = bind(__fd,&local_24,0x10);
      if (-1 < iVar4) {
        listen(__fd,0x80);
        tVar5 = time((time_t *)0x0);
        __s->startTime = tVar5;
        return __s;
      }
      close(__fd);
    }
    free(__s);
  }
  return (httpd *)0x0;
}



