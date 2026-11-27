/* FUNCTION httpdSetAccessLog @ 0804efc2 */

void httpdSetAccessLog(httpd *server,FILE_conflict *fp)

{
  server->accessLog = fp;
  return;
}



