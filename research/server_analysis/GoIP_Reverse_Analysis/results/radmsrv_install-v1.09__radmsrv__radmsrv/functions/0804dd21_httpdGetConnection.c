/* FUNCTION httpdGetConnection @ 0804dd21 */

int httpdGetConnection(httpd *server,timeval *timeout)

{
  uint uVar1;
  byte *pbVar2;
  char *__src;
  int iVar3;
  __fd_mask *p_Var4;
  fd_set local_a4;
  undefined1 local_24 [4];
  in_addr local_20;
  char acStack_1c [8];
  int addrLen;
  
                    /* Unresolved local var: int result@[???]
                       Unresolved local var: fd_set fds@[???]
                       Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: char * ipaddr@[???] */
                    /* Unresolved local var: int __d0@[???]
                       Unresolved local var: int __d1@[???] */
  iVar3 = 0x20;
  p_Var4 = local_a4.fds_bits;
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    *p_Var4 = 0;
    p_Var4 = p_Var4 + 1;
  }
  uVar1 = server->serverSock;
  pbVar2 = (byte *)((int)local_a4.fds_bits + ((int)(uVar1 & 0x1f) >> 3) + (uVar1 >> 5) * 4);
  *pbVar2 = *pbVar2 | '\x01' << (uVar1 & 7);
  while( true ) {
    iVar3 = select(server->serverSock + 1,&local_a4,(fd_set *)0x0,(fd_set *)0x0,(timeval *)timeout);
    if (iVar3 < 0) {
      return -1;
    }
    if (timeout != (timeval *)0x0) break;
    if (iVar3 != 0) {
LAB_0804dd94:
      addrLen = 0x10;
      local_24._0_2_ = 0;
      local_24[2] = '\0';
      local_24[3] = '\0';
      local_20.s_addr = 0;
      acStack_1c[0] = '\0';
      acStack_1c[1] = '\0';
      acStack_1c[2] = '\0';
      acStack_1c[3] = '\0';
      acStack_1c[4] = '\0';
      acStack_1c[5] = '\0';
      acStack_1c[6] = '\0';
      acStack_1c[7] = '\0';
      iVar3 = accept(server->serverSock,(sockaddr *)local_24,(socklen_t *)&addrLen);
      server->clientSock = iVar3;
      __src = inet_ntoa(local_20);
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
        iVar3 = 1;
      }
      else {
        httpdEndRequest(server);
        iVar3 = -2;
      }
      return iVar3;
    }
  }
  if (iVar3 == 0) {
    return 0;
  }
  goto LAB_0804dd94;
}



