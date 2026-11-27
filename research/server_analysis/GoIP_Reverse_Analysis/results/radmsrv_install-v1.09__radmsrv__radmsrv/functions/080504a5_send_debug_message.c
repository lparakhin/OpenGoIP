/* FUNCTION send_debug_message @ 080504a5 */

void __regparm1 send_debug_message(char *msg,int msglen)

{
  size_t in_stack_00000008;
  
  if (debug_server_addr != (sockaddr *)0x0) {
    dlog(0,"send_debug_message","app.c",0xd7,"%s: sending info to debug server...",__app_name,msg,
         msg);
    sendto(debug_sock,(void *)msglen,in_stack_00000008,0,(sockaddr *)debug_server_addr,
           debug_server_addrlen);
  }
  return;
}



