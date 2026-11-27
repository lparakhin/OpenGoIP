/* FUNCTION log_msg @ 08052cd1 */

void log_msg(char *logmsg,int len)

{
  write(logfd,logmsg,len);
  return;
}



