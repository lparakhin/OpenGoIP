/* FUNCTION httpdSetContentType @ 0804eae1 */

/* WARNING: Unknown calling convention */

void httpdSetContentType(httpd *server,char *type)

{
  strcpy((server->response).contentType,type);
  return;
}



