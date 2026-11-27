/* FUNCTION httpdAuthenticate @ 0804efe4 */

int httpdAuthenticate(httpd *server,char *realm)

{
  bool bVar1;
  char buffer [255];
  
  bVar1 = (server->request).authLength != 0;
  if (!bVar1) {
    httpdSetResponse(server,"401 Please Authenticate");
    snprintf(buffer,0xff,"WWW-Authenticate: Basic realm=\"%s\"\n",realm);
    httpdAddHeader(server,buffer);
    httpdOutput(server,"\n");
  }
  return (uint)bVar1;
}



