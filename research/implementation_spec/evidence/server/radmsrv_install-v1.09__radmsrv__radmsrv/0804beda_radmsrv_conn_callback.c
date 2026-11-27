/* FUNCTION radmsrv_conn_callback @ 0804beda */

void radmsrv_conn_callback(radmconn *conn,uint32_t events,int fd)

{
  ssize_t length;
  int *piVar1;
  char *pcVar2;
  int *extraout_EAX;
  int iVar3;
  radmcli *inst;
  int local_14;
  
                    /* Unresolved local var: int res@[???]
                       Unresolved local var: radmcli * cli@[???]
                       Unresolved local var: int is_radmin@[???] */
  if ((events & 8) == 0) {
    pcVar2 = conn->buf;
    length = recv(conn->sock,pcVar2 + conn->buflen,0x100 - conn->buflen,0);
    if (0 < length) {
      rc4_crypt(conn->rc4_dec,(uchar *)(pcVar2 + conn->buflen),length);
      iVar3 = length + conn->buflen;
      conn->buflen = iVar3;
      if (conn->buf[iVar3 + -1] != '\n') {
        return;
      }
      conn->buf[iVar3 + -1] = '\0';
      iVar3 = strncmp(pcVar2,"RADMIN: ",8);
      local_14 = 1;
      if (iVar3 != 0) {
        iVar3 = strncmp(pcVar2,"RLOGIN: ",8);
        local_14 = 2;
        if (iVar3 != 0) {
          iVar3 = strncmp(pcVar2,"TELNET: ",8);
          if (iVar3 != 0) goto LAB_0804c10e;
          local_14 = 3;
        }
      }
      pcVar2 = conn->buf + 8;
      dlog(0,"radmsrv_conn_callback","radm.c",0xd9,"id:%s",pcVar2,0,0);
      inst = radmsrv_find_client(conn->srv,pcVar2,local_14);
      if (inst == (radmcli *)0x0) {
        inst = radmsrv_new_client(conn->srv,pcVar2);
        if (inst == (radmcli *)0x0) goto LAB_0804c10e;
      }
      if (0 < inst->r_sock) {
        close(inst->r_sock);
      }
      if (inst->rc4_dec != (rc4_state *)0x0) {
        free(inst->rc4_dec);
      }
      inst->r_sock = conn->sock;
      memcpy(&inst->addr,&conn->addr,0x10);
      inst->is_radmin = local_14;
      inst->rc4_dec = conn->rc4_dec;
      register_sock(inst->l_sock,1,inst,radmcli_accept_callback);
      unregister_sock(conn->sock,conn,radmsrv_conn_callback);
      goto LAB_0804c138;
    }
    piVar1 = __errno_location();
    if (*piVar1 == 0x18) {
                    /* WARNING: Subroutine does not return */
      exit(1);
    }
    if (errlog != 0) {
      mytime = time((time_t *)0x0);
      pcVar2 = ctime(&mytime);
      dprint(0,"%s",pcVar2);
      dlog(0,"radmsrv_conn_callback","radm.c",0xc2,"%m");
      piVar1 = extraout_EAX;
    }
    fprintf(stderr,"radmconn recv error: %m\n",piVar1,piVar1);
  }
LAB_0804c10e:
  unregister_sock(conn->sock,conn,radmsrv_conn_callback);
  close(conn->sock);
  free(conn->rc4_dec);
LAB_0804c138:
  free(conn);
  return;
}



