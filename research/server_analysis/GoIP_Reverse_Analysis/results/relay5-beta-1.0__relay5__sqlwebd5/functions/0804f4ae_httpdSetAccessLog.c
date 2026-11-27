/* FUNCTION httpdSetAccessLog @ 0804f4ae */

void httpdSetAccessLog(httpd *server,FILE_conflict *fp)

{
  server->accessLog = fp;
  return;
}



