/* FUNCTION httpdForceAuthenticate @ 0804d743 */

void httpdForceAuthenticate(httpd *server,char *realm)

{
  char local_10b [255];
  
                    /* Unresolved local var: char[255] buffer@[???] */
  httpdSetResponse(server,"401 Please Authenticate");
  snprintf(local_10b,0xff,"WWW-Authenticate: Basic realm=\"%s\"\n",realm);
  httpdAddHeader(server,local_10b);
  httpdOutput(server,"\n");
  return;
}



