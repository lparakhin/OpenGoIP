/* FUNCTION _httpd_send304 @ 0804ec6c */

void _httpd_send304(httpd *server)

{
  undefined4 extraout_EDX;
  
  httpdSetResponse(server,"304 Not Modified\n");
  if (server->errorFunction304 == (_func_void_varargs *)0x0) {
    _httpd_sendHeaders(server,0,0);
  }
  else {
    (*server->errorFunction304)(server,0x130,extraout_EDX,extraout_EDX);
  }
  return;
}



