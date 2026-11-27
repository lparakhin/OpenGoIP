/* FUNCTION httpdSetErrorLog @ 0804ca1d */

void httpdSetErrorLog(httpd *server,FILE *fp)

{
  server->errorLog = fp;
  return;
}



