/* FUNCTION getifaddr @ 08050f23 */

int getifaddr(char *devnam,sockaddr *addr,socklen_t *addrlen)

{
  int iVar1;
  socklen_t sVar2;
  int iVar3;
  char local_30 [16];
  sockaddr local_20;
  
                    /* Unresolved local var: ifreq ifr@[???]
                       Unresolved local var: int disc_sock@[???]
                       Unresolved local var: int retval@[???] */
  iVar1 = socket(0x11,2,0);
  if (iVar1 < 0) {
    iVar1 = 0x422;
  }
  else {
    iVar3 = iVar1;
    strncpy(local_30,devnam,0x10);
    iVar1 = ioctl(iVar1,0x8915,local_30,iVar3);
    if (iVar1 < 0) {
      dlog(0,"getifaddr","net.c",0x42a,"Bad device name: %s (%m)",devnam,iVar1,iVar1);
      return 0;
    }
    sVar2 = socklen(&local_20);
    sVar2 = sockncpy(addr,*addrlen,&local_20,sVar2);
    if (-1 < (int)sVar2) {
      *addrlen = sVar2;
      return 0;
    }
    iVar1 = 0x42f;
  }
  logfail(0,"getifaddr","net.c",iVar1);
  return -1;
}



