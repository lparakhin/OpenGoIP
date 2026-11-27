/* FUNCTION flush_log_msg @ 080635e8 */

void flush_log_msg(void)

{
  fsync(logfd);
  return;
}



