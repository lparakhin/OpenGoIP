/* FUNCTION httpdSetErrorLog @ 0804f4bf */

void httpdSetErrorLog(httpd *server,FILE_conflict *fp)

{
  server->errorLog = fp;
  return;
}



