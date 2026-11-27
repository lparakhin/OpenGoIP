/* FUNCTION send_debug_message @ 08050c06 */

void send_debug_message(char *msg,int msglen)

{
  if (debug_server_addr != (sockaddr *)0x0) {
    dlog(0,"send_debug_message","app.c",0xd7,"%s: sending info to debug server...",__app_name);
    sendto(debug_sock,msg,msglen,0,(sockaddr *)debug_server_addr,debug_server_addrlen);
  }
  return;
}



