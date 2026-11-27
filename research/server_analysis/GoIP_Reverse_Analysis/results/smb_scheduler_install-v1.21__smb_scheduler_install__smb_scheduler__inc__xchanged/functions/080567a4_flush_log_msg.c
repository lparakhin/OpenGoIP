/* FUNCTION flush_log_msg @ 080567a4 */

void flush_log_msg(void)

{
  fsync(logfd);
  return;
}



