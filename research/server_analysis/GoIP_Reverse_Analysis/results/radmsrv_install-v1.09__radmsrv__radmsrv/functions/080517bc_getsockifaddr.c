/* FUNCTION getsockifaddr @ 080517bc */

int getsockifaddr(int sock,sockaddr *addr,socklen_t *addrlen)

{
  int iVar1;
  char *pcVar2;
  socklen_t sVar3;
  ifi_info *ifihead;
  undefined4 extraout_EDX;
  sockaddr *psVar4;
  undefined4 uVar5;
  sockaddr local_94 [8];
  socklen_t namelen;
  
                    /* Unresolved local var: sockaddr_storage name@[???]
                       Unresolved local var: char * env@[???] */
  namelen = 0x80;
  iVar1 = getsockname(sock,local_94,&namelen);
  if (iVar1 < 0) {
    iVar1 = 0x43f;
  }
  else {
    if (local_94[0].sa_family != 2) {
      return -1;
    }
    if (local_94[0].sa_data._2_4_ == 0) {
      pcVar2 = getenv("USE_INTERFACE");
      if (pcVar2 == (char *)0x0) {
                    /* Unresolved local var: ifi_info * ifi@[???] */
        iVar1 = is_valid_addr(addr,*addrlen);
        if (iVar1 == 0) {
          psVar4 = addr;
          for (sVar3 = *addrlen; sVar3 != 0; sVar3 = sVar3 - 1) {
            *(undefined1 *)&psVar4->sa_family = 0;
            psVar4 = (sockaddr *)((int)&psVar4->sa_family + 1);
          }
          addr->sa_family = local_94[0].sa_family;
        }
        ifihead = ifi_select(sock,addr);
        if (ifihead != (ifi_info *)0x0) {
          sVar3 = socklen(ifihead->ifi_addr);
          iVar1 = sockncpy(addr,*addrlen,ifihead->ifi_addr,sVar3);
          if (iVar1 < 0) {
            free_ifi_info(ifihead);
            logfail(0,"getsockifaddr","net.c",0x470);
            return -1;
          }
          free_ifi_info(ifihead);
          return 0;
        }
        iVar1 = 0x46a;
      }
      else {
        uVar5 = extraout_EDX;
                    /* Unresolved local var: int port@[???] */
        iVar1 = getifaddr(pcVar2,addr,addrlen);
        if (-1 < iVar1) {
          iVar1 = getsockport((sockaddr *)local_94);
          if (iVar1 < 1) {
            sVar3 = socklen((sockaddr *)local_94);
            pcVar2 = sock_ntop_host((sockaddr *)local_94,sVar3);
            dlog(0,"getsockifaddr","net.c",0x45e,"cannot get sockport: %s",pcVar2,addrlen,uVar5);
            return 0;
          }
          dlog(0,"getsockifaddr","net.c",0x45a,"port=%d",iVar1,iVar1,iVar1);
          setsockport(addr,iVar1);
          return 0;
        }
        iVar1 = 0x455;
      }
    }
    else {
      iVar1 = sockncpy(addr,*addrlen,(sockaddr *)local_94,0x10);
      if (-1 < iVar1) {
        return 0;
      }
      iVar1 = 0x447;
    }
  }
  logfail(0,"getsockifaddr","net.c",iVar1);
  return -1;
}



