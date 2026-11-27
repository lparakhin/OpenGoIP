/* FUNCTION log_msg @ 080527e5 */

void log_msg(char *logmsg,int len)

{
  write(logfd,logmsg,len);
  return;
}



