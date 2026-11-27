/* FUNCTION sendto_php @ 08052984 */

void sendto_php(xchanged *xchanged,char *buf,int len)

{
  ssize_t sVar1;
  
  sVar1 = sendto(xchanged->phpsock,buf,len,0x40,(sockaddr *)&xchanged->php_addr,
                 xchanged->php_addr_len);
  if (sVar1 < 0) {
    dlog(0,"sendto_php","phpco.c",0x12,"sendto error:%m");
  }
  xchanged->phpflag = 0;
  return;
}



