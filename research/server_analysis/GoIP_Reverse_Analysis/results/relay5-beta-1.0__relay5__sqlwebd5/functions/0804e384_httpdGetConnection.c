/* FUNCTION httpdGetConnection @ 0804e384 */

int httpdGetConnection(httpd *server,timeval *timeout)

{
  uint uVar1;
  byte *pbVar2;
  char *__src;
  int iVar3;
  __fd_mask *p_Var4;
  sockaddr_in *psVar5;
  int addrLen;
  sockaddr_in addr;
  fd_set fds;
  
                    /* Unresolved local var: int result@[DW_OP_reg0(EAX)]
                       Unresolved local var: char * ipaddr@[DW_OP_reg0(EAX)] */
                    /* Unresolved local var: int __d0@[DW_OP_reg1(ECX)]
                       Unresolved local var: int __d1@[DW_OP_reg7(EDI)] */
  iVar3 = 0x20;
  p_Var4 = fds.__fds_bits;
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    *p_Var4 = 0;
    p_Var4 = p_Var4 + 1;
  }
  uVar1 = server->serverSock;
  pbVar2 = (byte *)((int)fds.__fds_bits + ((int)(uVar1 & 0x1f) >> 3) + (uVar1 >> 5) * 4);
  *pbVar2 = *pbVar2 | '\x01' << (uVar1 & 7);
  while( true ) {
    iVar3 = select(server->serverSock + 1,(fd_set *)&fds,(fd_set *)0x0,(fd_set *)0x0,
                   (timeval *)timeout);
    if (iVar3 < 0) {
      return -1;
    }
    if ((timeout != (timeval *)0x0) && (iVar3 == 0)) break;
    if ((0 < iVar3) || (iVar3 != 0)) {
      psVar5 = &addr;
      for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
        psVar5->sin_family = 0;
        psVar5->sin_port = 0;
        psVar5 = (sockaddr_in *)&psVar5->sin_addr;
      }
      addrLen = 0x10;
      iVar3 = accept(server->serverSock,(sockaddr *)&addr,(socklen_t *)&addrLen);
      server->clientSock = iVar3;
      __src = inet_ntoa((in_addr)addr.sin_addr.s_addr);
      if (__src == (char *)0x0) {
        server->clientAddr[0] = '\0';
      }
      else {
        strncpy(server->clientAddr,__src,0x11);
      }
      server->readBufRemain = 0;
      server->readBufPtr = (uchar *)0x0;
      if ((server->defaultAcl == (httpAcl *)0x0) ||
         (iVar3 = httpdCheckAcl(server,server->defaultAcl), iVar3 != 2)) {
        return 1;
      }
      httpdEndRequest(server);
      return -2;
    }
  }
  return 0;
}



