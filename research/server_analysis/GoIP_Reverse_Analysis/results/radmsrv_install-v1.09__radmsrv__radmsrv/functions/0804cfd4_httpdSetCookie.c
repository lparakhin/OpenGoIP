/* FUNCTION httpdSetCookie @ 0804cfd4 */

void httpdSetCookie(httpd *server,char *name,char *value)

{
  char local_408 [1024];
  
                    /* Unresolved local var: char[1024] buf@[???] */
  snprintf(local_408,0x400,"Set-Cookie: %s=%s; path=/;",name,value);
  httpdAddHeader(server,local_408);
  return;
}



