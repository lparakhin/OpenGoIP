/* FUNCTION radmcli_accept_callback @ 0804c277 */

void radmcli_accept_callback(radmcli *cli,uint32_t events,int fd)

{
  int psock;
  int *piVar1;
  char *pcVar2;
  int *extraout_EAX;
  in_addr_t ip;
  int iVar3;
  ip_data_conflict *piVar4;
  rc4_state *s;
  undefined1 local_24 [16];
  socklen_t addrlen;
  
                    /* Unresolved local var: sockaddr_in addr@[???]
                       Unresolved local var: int sock@[???]
                       Unresolved local var: rc4_state * rc4_enc@[???]
                       Unresolved local var: uint32_t ip@[???] */
  addrlen = 0x10;
  psock = accept(cli->l_sock,(sockaddr *)local_24,&addrlen);
  if (psock < 0) {
    piVar1 = __errno_location();
    if (*piVar1 == 0x18) {
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    if (errlog != 0) {
      mytime = time((time_t *)0x0);
      pcVar2 = ctime(&mytime);
      dprint(0,"%s",pcVar2);
      dlog(0,"radmcli_accept_callback","radm.c",0x20,"accept error: %m");
      piVar1 = extraout_EAX;
    }
    fprintf(stderr,"accept error: %m\n",piVar1,piVar1);
  }
  else {
    pcVar2 = inet_ntoa((in_addr)local_24._4_4_);
    ip = inet_addr(pcVar2);
    iVar3 = check_white_ip(ip);
    if ((iVar3 == 0) && (piVar4 = get_ip_data(ip), piVar4 == (ip_data_conflict *)0x0)) {
      close(psock);
      return;
    }
    s = malloc(0x408);
    rc4_setup(s,cli->srv->rc4_key,cli->srv->rc4_keylen);
    do_forward(cli->r_sock,psock,s,cli->rc4_dec);
    cli->r_sock = -1;
    cli->rc4_dec = (rc4_state *)0x0;
    unregister_sock(cli->l_sock,cli,radmcli_accept_callback);
  }
  return;
}



