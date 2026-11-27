/* FUNCTION flush_log_msg @ 0805effd */

void flush_log_msg(void)

{
  fsync(logfd);
  return;
}



