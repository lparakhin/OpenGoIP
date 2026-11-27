/* FUNCTION _httpd_send304 @ 08050134 */

void _httpd_send304(httpd *server)

{
  httpdSetResponse(server,"304 Not Modified\n");
  if (server->errorFunction304 == (_func_void_varargs *)0x0) {
    _httpd_sendHeaders(server,0,0);
  }
  else {
    (*server->errorFunction304)(server,0x130);
  }
  return;
}



