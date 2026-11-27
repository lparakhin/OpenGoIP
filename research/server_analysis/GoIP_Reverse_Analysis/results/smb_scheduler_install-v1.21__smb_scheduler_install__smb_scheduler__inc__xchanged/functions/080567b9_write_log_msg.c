/* FUNCTION write_log_msg @ 080567b9 */

void write_log_msg(void)

{
  ssize_t sVar1;
  size_t local_c;
  size_t local_8;
  
  local_c = logbuf_tail - logbuf_head;
  if (0x1000 < (int)local_c) {
    fwrite("log buffer overflow!\n",1,0x15,stderr);
    logbuf_head = logbuf_tail - 0x1000;
    local_c = 0x1000;
  }
  local_8 = (~logbuf_head & 0xfff) + 1;
  if ((int)local_c < (int)local_8) {
    local_8 = local_c;
  }
  sVar1 = write(logfd,&logbuf + (logbuf_head & 0xfff),local_8);
  if ((-1 < sVar1) && (logbuf_head = logbuf_head + sVar1, logbuf_head == logbuf_tail)) {
    unregister_sock(logfd,0,write_log_msg);
  }
  return;
}



