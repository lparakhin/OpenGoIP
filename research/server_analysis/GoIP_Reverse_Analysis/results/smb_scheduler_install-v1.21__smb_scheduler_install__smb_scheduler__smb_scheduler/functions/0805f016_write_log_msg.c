/* FUNCTION write_log_msg @ 0805f016 */

void write_log_msg(void)

{
  ssize_t sVar1;
  size_t local_c;
  size_t local_8;
  
  local_8 = logbuf_tail - logbuf_head;
  if (0x1000 < (int)local_8) {
    fprintf(stderr,"log buffer overflow!\n");
    logbuf_head = logbuf_tail - 0x1000;
    local_8 = 0x1000;
  }
  local_c = (~logbuf_head & 0xfff) + 1;
  if ((int)local_8 < (int)local_c) {
    local_c = local_8;
  }
  sVar1 = write(logfd,logbuf + (logbuf_head & 0xfff),local_c);
  if ((-1 < sVar1) && (logbuf_head = logbuf_head + sVar1, logbuf_head == logbuf_tail)) {
    unregister_sock(logfd,0,write_log_msg);
  }
  return;
}



