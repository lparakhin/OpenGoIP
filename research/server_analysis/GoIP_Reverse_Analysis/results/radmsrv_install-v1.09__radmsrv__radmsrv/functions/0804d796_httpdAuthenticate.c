/* FUNCTION httpdAuthenticate @ 0804d796 */

int httpdAuthenticate(httpd *server,char *realm)

{
  bool bVar1;
  char local_10b [255];
  
                    /* Unresolved local var: char[255] buffer@[???] */
  bVar1 = (server->request).authLength != 0;
  if (!bVar1) {
    httpdSetResponse(server,"401 Please Authenticate");
    snprintf(local_10b,0xff,"WWW-Authenticate: Basic realm=\"%s\"\n",realm);
    httpdAddHeader(server,local_10b);
    httpdOutput(server,"\n");
  }
  return (uint)bVar1;
}



