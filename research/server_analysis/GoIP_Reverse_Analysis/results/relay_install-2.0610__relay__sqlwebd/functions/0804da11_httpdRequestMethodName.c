/* FUNCTION httpdRequestMethodName @ 0804da11 */

char * httpdRequestMethodName(httpd *server)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = (server->request).method;
  pcVar2 = "GET";
  if ((iVar1 != 1) && (pcVar2 = "POST", iVar1 != 2)) {
    snprintf(httpdRequestMethodName::tmpBuf,0xff,"Invalid method \'%d\'",(server->request).method);
    pcVar2 = httpdRequestMethodName::tmpBuf;
  }
  return pcVar2;
}



