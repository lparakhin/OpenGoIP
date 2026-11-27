/* FUNCTION _httpd_send404 @ 080506d0 */

void _httpd_send404(httpd *server)

{
  char msg [1024];
  
  snprintf(msg,0x400,"File does not exist: %s",(server->request).path);
  _httpd_writeErrorLog(server,"error",msg);
  httpdSetResponse(server,"404 Not Found\n");
  if (server->errorFunction404 == (_func_void_varargs *)0x0) {
    _httpd_sendHeaders(server,0,0);
    _httpd_sendText(server,"<HTML><HEAD><TITLE>404 Not Found</TITLE></HEAD>\n");
    _httpd_sendText(server,"<BODY><H1>The request URL was not found!</H1>\n");
    _httpd_sendText(server,"</BODY></HTML>\n");
  }
  else {
    (*server->errorFunction404)(server,0x194);
  }
  return;
}



