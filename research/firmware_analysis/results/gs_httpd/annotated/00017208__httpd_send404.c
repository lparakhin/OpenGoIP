/* 00017208 _httpd_send404 */

void _httpd_send404(int param_1)

{
  char acStack_418 [1024];
  
  snprintf(acStack_418,0x400,DAT_00017278 /* File does not exist: %s */,param_1 + 0x1440);
  _httpd_writeErrorLog(param_1,DAT_0001727c /* error */,acStack_418);
  httpdSetResponse(param_1,DAT_00017280 /* 404 Not Found\n */);
  if (*(code **)(param_1 + DAT_00017284) == (code *)0x0) {
    _httpd_sendHeaders(param_1,0,0);
    _httpd_sendText(param_1,DAT_000172c0 /* <HTML><HEAD><TITLE>404 Not Found</TITLE></HEAD>\n */);
    _httpd_sendText(param_1,DAT_000172c4 /* <BODY><H1>The request URL was not found!</H1>\n */);
    _httpd_sendText(param_1,DAT_000172c8 /* </BODY></HTML>\n */);
  }
  else {
    (**(code **)(param_1 + DAT_00017284))(param_1,0x194);
  }
  return;
}


