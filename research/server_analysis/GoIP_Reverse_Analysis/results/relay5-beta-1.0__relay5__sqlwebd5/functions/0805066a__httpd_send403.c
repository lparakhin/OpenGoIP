/* FUNCTION _httpd_send403 @ 0805066a */

void _httpd_send403(httpd *server)

{
  httpdSetResponse(server,"403 Permission Denied\n");
  if (server->errorFunction403 == (_func_void_varargs *)0x0) {
    _httpd_sendHeaders(server,0,0);
    _httpd_sendText(server,"<HTML><HEAD><TITLE>403 Permission Denied</TITLE></HEAD>\n");
    _httpd_sendText(server,"<BODY><H1>Access to the request URL was denied!</H1>\n");
  }
  else {
    (*server->errorFunction403)(server,0x193);
  }
  return;
}



