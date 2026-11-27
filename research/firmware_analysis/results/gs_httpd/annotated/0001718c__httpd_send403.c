/* 0001718c _httpd_send403 */

void _httpd_send403(int param_1)

{
  httpdSetResponse(param_1,DAT_000171f4 /* 403 Permission Denied\n */);
  if (*(code **)(param_1 + DAT_000171f8) != (code *)0x0) {
    (**(code **)(param_1 + DAT_000171f8))(param_1,DAT_000171fc);
    return;
  }
  _httpd_sendHeaders(param_1,0,0);
  _httpd_sendText(param_1,DAT_00017200 /* <HTML><HEAD><TITLE>403 Permission Denied</TITLE></HEAD>\n */);
  _httpd_sendText(param_1,DAT_00017204 /* <BODY><H1>Access to the request URL was denied!</H1>\n */);
  return;
}


