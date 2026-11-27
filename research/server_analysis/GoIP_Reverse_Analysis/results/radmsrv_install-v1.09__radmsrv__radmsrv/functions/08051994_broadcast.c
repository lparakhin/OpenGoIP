/* FUNCTION broadcast @ 08051994 */

int broadcast(int sock,void *msg,size_t len,int flags,uint32_t port)

{
  int iVar1;
  ifi_info *ifihead;
  socklen_t __addr_len;
  ifi_info *piVar2;
  int res;
  int on;
  
                    /* Unresolved local var: ifi_info * ifi_head@[???]
                       Unresolved local var: ifi_info * ifi_p@[???] */
  on = 1;
  iVar1 = setsockopt(sock,1,6,&on,4);
  if (iVar1 < 0) {
    logsyserr(0,"broadcast","net.c",0x1e7);
  }
  else {
    ifihead = get_ifi_info(sock,4);
    res = -1;
    piVar2 = ifihead;
    if (ifihead != (ifi_info *)0x0) {
      do {
        if (piVar2->ifi_brdaddr != (sockaddr *)0x0) {
          setsockport(piVar2->ifi_brdaddr,port);
          __addr_len = socklen(piVar2->ifi_brdaddr);
          res = sendto(sock,msg,len,flags,(sockaddr *)piVar2->ifi_brdaddr,__addr_len);
          if (res < 0) {
            logsyserr(0,"broadcast","net.c",0x1f8);
            break;
          }
        }
        piVar2 = piVar2->ifi_next;
      } while (piVar2 != (ifi_info *)0x0);
      free_ifi_info(ifihead);
      return res;
    }
    logfail(0,"broadcast","net.c",0x1ec);
  }
  return -1;
}



