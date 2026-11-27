/* FUNCTION udp_bind @ 08052132 */

int udp_bind(int sock,sockaddr *addr,socklen_t salen)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  int *piVar6;
  int sock_created;
  sockaddr local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  ulong enable;
  
                    /* Unresolved local var: sockaddr_in * lpst_inaddr@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: uint16_t lui_port@[???] */
  iVar3 = is_valid_addr(addr,salen);
  if (iVar3 == 0) {
    logfail(0,"udp_bind","net.c",0xda);
  }
  else if (addr->sa_family == 2) {
    enable = 1;
    bVar1 = false;
    if (sock < 1) {
      sock = socket(2,2,0);
      bVar1 = true;
      if (sock < 0) {
        logsyserr(0,"udp_bind","net.c",0xe5);
        return -1;
      }
    }
    iVar3 = setsockopt(sock,1,2,&enable,4);
    if (iVar3 < 0) {
      iVar3 = 0xed;
    }
    else if ((byte)addr->sa_data[2] - 0xe0 < 0x10) {
                    /* Unresolved local var: sockaddr_in lca@[???]
                       Unresolved local var: ip_mreq mreq@[???] */
      local_2c.sa_data[2] = '\0';
      local_2c.sa_data[3] = '\0';
      local_2c.sa_data[4] = '\0';
      local_2c.sa_data[5] = '\0';
      local_2c.sa_data[6] = '\0';
      local_2c.sa_data[7] = '\0';
      local_2c.sa_data[8] = '\0';
      local_2c.sa_data[9] = '\0';
      local_2c.sa_data[10] = '\0';
      local_2c.sa_data[0xb] = '\0';
      local_2c.sa_data[0xc] = '\0';
      local_2c.sa_data[0xd] = '\0';
      local_2c.sa_data[0] = addr->sa_data[0];
      local_2c.sa_data[1] = addr->sa_data[1];
      local_2c.sa_family = 2;
      iVar3 = bind(sock,&local_2c,0x10);
      if (iVar3 < 0) {
        iVar3 = 0xfe;
      }
      else {
        local_1c = *(undefined4 *)(addr->sa_data + 2);
        local_18 = 0;
        iVar3 = setsockopt(sock,0,0x23,&local_1c,8);
        if (-1 < iVar3) {
          return sock;
        }
        iVar3 = 0x106;
      }
    }
    else if (*(short *)addr->sa_data == 0) {
      iVar3 = 0;
      do {
        lVar4 = random();
        uVar2 = (ushort)lVar4;
        if (uVar2 < 5000) {
          uVar2 = uVar2 + 5000;
        }
        *(ushort *)addr->sa_data = uVar2;
        iVar5 = bind(sock,(sockaddr *)addr,salen);
        if (-1 < iVar5) {
          return sock;
        }
        piVar6 = __errno_location();
        if (*piVar6 != 0x16) {
          iVar3 = 0x11b;
          goto LAB_080522c5;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 100);
      iVar3 = 0x124;
    }
    else {
      iVar3 = bind(sock,(sockaddr *)addr,salen);
      if (-1 < iVar3) {
        return sock;
      }
      iVar3 = 0x12d;
    }
LAB_080522c5:
    logsyserr(0,"udp_bind","net.c",iVar3);
    if (bVar1) {
      close(sock);
    }
  }
  return -1;
}



