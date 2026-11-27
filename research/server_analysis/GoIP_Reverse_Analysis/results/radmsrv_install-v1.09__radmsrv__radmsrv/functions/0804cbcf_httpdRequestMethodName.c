/* FUNCTION httpdRequestMethodName @ 0804cbcf */

char * httpdRequestMethodName(httpd *server)

{
  int param3;
  char *pcVar1;
  
  param3 = (server->request).method;
  pcVar1 = "GET";
  if ((param3 != 1) && (pcVar1 = "POST", param3 != 2)) {
    snprintf(httpdRequestMethodName::tmpBuf,0xff,"Invalid method \'%d\'",param3);
    pcVar1 = httpdRequestMethodName::tmpBuf;
  }
  return pcVar1;
}



