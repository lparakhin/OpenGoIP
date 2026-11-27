/* FUNCTION flush_log_msg @ 080527cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void flush_log_msg(void)

{
  fsync(logfd);
  return;
}



