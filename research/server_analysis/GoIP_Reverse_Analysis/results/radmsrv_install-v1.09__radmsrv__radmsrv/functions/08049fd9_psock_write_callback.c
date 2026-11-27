/* FUNCTION psock_write_callback @ 08049fd9 */

void psock_write_callback(fwd *fwd,uint events,int fd)

{
  ssize_t sVar1;
  int iVar2;
  
                    /* Unresolved local var: int res@[???] */
  sVar1 = send(fwd->psock,fwd->tbuf + fwd->tbufpos,fwd->tbuflen - fwd->tbufpos,0x40);
  if (sVar1 < 0) {
    fwd_release(fwd);
    return;
  }
  iVar2 = sVar1 + fwd->tbufpos;
  fwd->tbufpos = iVar2;
  if (iVar2 == fwd->tbuflen) {
    fwd->tbuflen = 0;
    fwd->tbufpos = 0;
    register_sock(fwd->tsock,1,fwd,tsock_read_callback);
    unregister_sock(fwd->psock,fwd,psock_write_callback);
    return;
  }
  return;
}



