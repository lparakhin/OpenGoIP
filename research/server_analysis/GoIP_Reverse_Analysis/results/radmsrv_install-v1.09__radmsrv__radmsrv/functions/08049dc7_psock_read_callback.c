/* FUNCTION psock_read_callback @ 08049dc7 */

void psock_read_callback(fwd *fwd,uint events,int fd)

{
  char *data;
  size_t __n;
  int iVar1;
  int *piVar2;
  
                    /* Unresolved local var: int res@[???] */
  data = fwd->pbuf;
  __n = recv(fwd->psock,data,0x1400,0);
  if ((int)__n < 1) {
LAB_08049e23:
    fwd_release(fwd);
    return;
  }
  rc4_crypt(fwd->rc4_enc,(uchar *)data,__n);
  fwd->pbuflen = __n;
  iVar1 = send(fwd->tsock,data,__n,0x40);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    if (*piVar2 != 0xb) goto LAB_08049e23;
    iVar1 = 0;
  }
  fwd->pbufpos = iVar1;
  if (iVar1 < fwd->pbuflen) {
    unregister_sock(fwd->psock,fwd,psock_read_callback);
    register_sock(fwd->tsock,4,fwd,tsock_write_callback);
  }
  else {
    fwd->pbuflen = 0;
    fwd->pbufpos = 0;
  }
  return;
}



