/* 00017208 _httpd_send404 */

void _httpd_send404(int param_1)

{
  char acStack_418 [1024];
  
  snprintf(acStack_418,0x400,DAT_00017278,param_1 + 0x1440);
  _httpd_writeErrorLog(param_1,DAT_0001727c,acStack_418);
  httpdSetResponse(param_1,DAT_00017280);
  if (*(code **)(param_1 + DAT_00017284) == (code *)0x0) {
    _httpd_sendHeaders(param_1,0,0);
    _httpd_sendText(param_1,DAT_000172c0);
    _httpd_sendText(param_1,DAT_000172c4);
    _httpd_sendText(param_1,DAT_000172c8);
  }
  else {
    (**(code **)(param_1 + DAT_00017284))(param_1,0x194);
  }
  return;
}


