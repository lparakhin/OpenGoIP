/* FUNCTION log_msg @ 08050bf3 */

void __regparm3 log_msg(char *logmsg,int len)

{
  write(logfd,logmsg,len);
  return;
}



