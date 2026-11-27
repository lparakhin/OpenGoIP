/* FUNCTION httpdSetErrorFunction @ 0804f588 */

int httpdSetErrorFunction(httpd *server,int error,_func_void_varargs *function)

{
  int iVar1;
  
  if (error == 0x193) {
    server->errorFunction403 = function;
LAB_0804f5fc:
    iVar1 = 0;
  }
  else {
    if (error < 0x194) {
      if (error == 0x130) {
        server->errorFunction304 = function;
        goto LAB_0804f5fc;
      }
    }
    else if (error == 0x194) {
      server->errorFunction404 = function;
      goto LAB_0804f5fc;
    }
    snprintf(httpdSetErrorFunction::errBuf,0x50,"Invalid error code (%d) for custom callback",error)
    ;
    _httpd_writeErrorLog(server,"error",httpdSetErrorFunction::errBuf);
    iVar1 = -1;
  }
  return iVar1;
}



