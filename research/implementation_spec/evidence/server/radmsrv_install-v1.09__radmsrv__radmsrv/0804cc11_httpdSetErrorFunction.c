/* FUNCTION httpdSetErrorFunction @ 0804cc11 */

int httpdSetErrorFunction(httpd *server,int error,_func_void_varargs *function)

{
  if (error == 0x193) {
    server->errorFunction403 = function;
  }
  else {
    if (error != 0x194) {
      if (error == 0x130) {
        server->errorFunction304 = function;
        return 0;
      }
      snprintf(httpdSetErrorFunction::errBuf,0x50,"Invalid error code (%d) for custom callback",
               error);
      _httpd_writeErrorLog(server,"error",httpdSetErrorFunction::errBuf);
      return -1;
    }
    server->errorFunction404 = function;
  }
  return 0;
}



