/* FUNCTION flush_log_msg @ 08052cb8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void flush_log_msg(void)

{
  fsync(logfd);
  return;
}



