/* 00017134 _httpd_send304 */

void _httpd_send304(int param_1)

{
  httpdSetResponse(param_1,DAT_00017184 /* 304 Not Modified\n */);
  if (*(code **)(param_1 + DAT_00017188) != (code *)0x0) {
    (**(code **)(param_1 + DAT_00017188))(param_1,0x130);
    return;
  }
  _httpd_sendHeaders(param_1,0,0);
  return;
}


