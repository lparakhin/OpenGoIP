/* FUNCTION tsock_read_callback @ 08049f1f */

void tsock_read_callback(fwd *fwd,uint events,int fd)

{
  char *data;
  size_t __n;
  int iVar1;
  int *piVar2;
  
                    /* Unresolved local var: int res@[???] */
  data = fwd->tbuf;
  __n = recv(fwd->tsock,data,0x1400,0);
  if ((int)__n < 1) {
LAB_08049f77:
    fwd_release(fwd);
    return;
  }
  rc4_crypt(fwd->rc4_dec,(uchar *)data,__n);
  fwd->tbuflen = __n;
  iVar1 = send(fwd->psock,data,__n,0x40);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    if (*piVar2 != 0xb) goto LAB_08049f77;
    iVar1 = 0;
  }
  fwd->tbufpos = iVar1;
  if (iVar1 < fwd->tbuflen) {
    unregister_sock(fwd->tsock,fwd,tsock_read_callback);
    register_sock(fwd->psock,4,fwd,psock_write_callback);
  }
  else {
    fwd->tbuflen = 0;
    fwd->tbufpos = 0;
  }
  return;
}



