/* FUNCTION httpdForceAuthenticate @ 0804f04b */

void httpdForceAuthenticate(httpd *server,char *realm)

{
  char buffer [255];
  
  httpdSetResponse(server,"401 Please Authenticate");
  snprintf(buffer,0xff,"WWW-Authenticate: Basic realm=\"%s\"\n",realm);
  httpdAddHeader(server,buffer);
  httpdOutput(server,"\n");
  return;
}



