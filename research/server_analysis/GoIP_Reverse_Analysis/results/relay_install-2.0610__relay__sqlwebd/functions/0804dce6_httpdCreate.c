/* FUNCTION httpdCreate @ 0804dce6 */

httpd * httpdCreate(char *host,int port)

{
  ushort uVar1;
  httpd *__s;
  httpDir *phVar2;
  char *pcVar3;
  time_t tVar4;
  httpd *phVar5;
  int iVar6;
  int iVar7;
  httpDir *phVar8;
  sockaddr_in *psVar9;
  int opt;
  sockaddr_in addr;
  
                    /* Unresolved local var: httpd * new@[DW_OP_reg3(EBX)]
                       Unresolved local var: int sock@[DW_OP_reg6(ESI)] */
  __s = malloc(0x3970);
  phVar5 = (httpd *)0x0;
  if (__s != (httpd *)0x0) {
    memset(__s,0,0x3970);
    __s->port = port;
    if (host == (char *)0x0) {
      __s->host = (char *)0x0;
    }
    else {
      pcVar3 = (char *)__strdup(host);
      __s->host = pcVar3;
    }
    phVar2 = malloc(0x10);
    __s->content = phVar2;
    phVar8 = phVar2;
    for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
      phVar8->name = (char *)0x0;
      phVar8 = (httpDir *)&phVar8->children;
    }
    pcVar3 = calloc(1,1);
    phVar2->name = pcVar3;
    iVar6 = socket(2,1,0);
    if (iVar6 < 0) {
      free(__s);
      phVar5 = (httpd *)0x0;
    }
    else {
      opt = 1;
      setsockopt(iVar6,1,2,&opt,4);
      __s->serverSock = iVar6;
      psVar9 = &addr;
      for (iVar7 = 4; iVar7 != 0; iVar7 = iVar7 + -1) {
        psVar9->sin_family = 0;
        psVar9->sin_port = 0;
        psVar9 = (sockaddr_in *)&psVar9->sin_addr;
      }
      addr.sin_family = 2;
      if (__s->host == (char *)0x0) {
        addr.sin_addr.s_addr = 0;
      }
      else {
        addr.sin_addr.s_addr = inet_addr(__s->host);
      }
                    /* Unresolved local var: uint16_t __v@[DW_OP_reg0(EAX)]
                       Unresolved local var: uint16_t __x@[DW_OP_reg0(EAX)] */
      uVar1 = (ushort)__s->port;
      addr.sin_port = uVar1 >> 8 | uVar1 << 8;
      iVar7 = bind(iVar6,(sockaddr *)&addr,0x10);
      if (iVar7 < 0) {
        close(iVar6);
        free(__s);
        phVar5 = (httpd *)0x0;
      }
      else {
        listen(iVar6,0x80);
        tVar4 = time((time_t *)0x0);
        __s->startTime = tVar4;
        phVar5 = __s;
      }
    }
  }
  return phVar5;
}



