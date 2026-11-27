/* FUNCTION tsock_write_callback @ 08049e85 */

void tsock_write_callback(fwd *fwd,uint events,int fd)

{
  ssize_t sVar1;
  int iVar2;
  
                    /* Unresolved local var: int res@[???] */
  sVar1 = send(fwd->tsock,fwd->pbuf + fwd->pbufpos,fwd->pbuflen - fwd->pbufpos,0x40);
  if (sVar1 < 0) {
    fwd_release(fwd);
    return;
  }
  iVar2 = sVar1 + fwd->pbufpos;
  fwd->pbufpos = iVar2;
  if (iVar2 == fwd->pbuflen) {
    fwd->pbuflen = 0;
    fwd->pbufpos = 0;
    register_sock(fwd->psock,1,fwd,psock_read_callback);
    unregister_sock(fwd->tsock,fwd,tsock_write_callback);
    return;
  }
  return;
}



