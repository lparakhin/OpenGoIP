/* FUNCTION httpdSetCookie @ 0804f033 */

/* WARNING: Unknown calling convention */

void httpdSetCookie(httpd *server,char *name,char *value)

{
  char buf [1024];
  
  snprintf(buf,0x400,"Set-Cookie: %s=%s; path=/;",name,value);
  httpdAddHeader(server,buf);
  return;
}



