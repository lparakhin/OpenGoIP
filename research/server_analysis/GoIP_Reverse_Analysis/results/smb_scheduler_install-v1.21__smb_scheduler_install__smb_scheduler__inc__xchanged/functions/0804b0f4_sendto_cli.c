/* FUNCTION sendto_cli @ 0804b0f4 */

void sendto_cli(xchanged *xchanged)

{
  ssize_t sVar1;
  
  dlog(0,"sendto_cli","bottom.c",0x1e,"sendlen:%d",xchanged->sendlen);
  sVar1 = sendto(xchanged->sock,xchanged->sendbuf,xchanged->sendlen,0x40,
                 (sockaddr *)&xchanged->cli_addr,xchanged->cli_addr_len);
  if (sVar1 < 0) {
    WriteToLog("sendto_cli","bottom.c",0x21,"sendto error:%m");
  }
  stop_timer(xchanged->resend_timer);
  start_timer(xchanged->resend_timer,1);
  return;
}



