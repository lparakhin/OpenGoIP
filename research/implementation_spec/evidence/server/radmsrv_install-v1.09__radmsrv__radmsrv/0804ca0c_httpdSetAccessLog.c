/* FUNCTION httpdSetAccessLog @ 0804ca0c */

void httpdSetAccessLog(httpd *server,FILE *fp)

{
  server->accessLog = fp;
  return;
}



