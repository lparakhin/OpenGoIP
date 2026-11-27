/* FUNCTION radmsrv_accept_callback @ 0804b9cf */

void radmsrv_accept_callback(radmsrv *srv,uint32_t events,int fd)

{
  int length;
  int sock;
  int *piVar1;
  char *pcVar2;
  void *__s;
  rc4_state *s;
  sockaddr local_24;
  socklen_t fromlen;
  
                    /* Unresolved local var: int sock@[???]
                       Unresolved local var: sockaddr_in from@[???]
                       Unresolved local var: radmconn * conn@[???] */
  fromlen = 0x10;
  sock = accept(srv->sock,&local_24,&fromlen);
  if (sock < 0) {
    piVar1 = __errno_location();
    if (*piVar1 == 0x18) {
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    if (errlog != 0) {
      mytime = time((time_t *)0x0);
      pcVar2 = ctime(&mytime);
      dprint(0,"%s",pcVar2);
      dlog(0,"radmsrv_accept_callback","radm.c",0x103,"%m");
    }
    fprintf(stderr,"accept failed: %m\n");
  }
  else {
    __s = malloc(0x124);
    memset(__s,0,0x124);
    *(int *)((int)__s + 0x10c) = sock;
    *(radmsrv **)((int)__s + 4) = srv;
    memcpy((void *)((int)__s + 0x110),&local_24,0x10);
    s = malloc(0x408);
    length = srv->rc4_keylen;
    pcVar2 = srv->rc4_key;
    *(rc4_state **)((int)__s + 0x120) = s;
    rc4_setup(s,pcVar2,length);
    register_sock(sock,1,__s,radmsrv_conn_callback);
  }
  return;
}



