/* FUNCTION fwd_release @ 08049d28 */

void fwd_release(fwd *fwd)

{
  unregister_sock(fwd->tsock,fwd,tsock_read_callback);
  unregister_sock(fwd->tsock,fwd,tsock_write_callback);
  unregister_sock(fwd->psock,fwd,psock_read_callback);
  unregister_sock(fwd->psock,fwd,psock_write_callback);
  if (fwd->rc4_dec != (rc4_state *)0x0) {
    free(fwd->rc4_dec);
  }
  if (fwd->rc4_enc != (rc4_state *)0x0) {
    free(fwd->rc4_enc);
  }
  close(fwd->tsock);
  close(fwd->psock);
  free(fwd);
  return;
}



