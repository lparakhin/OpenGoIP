/* FUNCTION _httpd_net_write @ 0804fbd3 */

/* WARNING: Unknown calling convention */

int _httpd_net_write(int sock,char *buf,int len)

{
  ssize_t sVar1;
  
  sVar1 = write(sock,buf,len);
  return sVar1;
}



