/* FUNCTION httpdSetErrorLog @ 0804efd3 */

void httpdSetErrorLog(httpd *server,FILE_conflict *fp)

{
  server->errorLog = fp;
  return;
}



