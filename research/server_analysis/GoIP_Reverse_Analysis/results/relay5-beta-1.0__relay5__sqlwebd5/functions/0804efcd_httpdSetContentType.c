/* FUNCTION httpdSetContentType @ 0804efcd */

/* WARNING: Unknown calling convention */

void httpdSetContentType(httpd *server,char *type)

{
  strcpy((server->response).contentType,type);
  return;
}



