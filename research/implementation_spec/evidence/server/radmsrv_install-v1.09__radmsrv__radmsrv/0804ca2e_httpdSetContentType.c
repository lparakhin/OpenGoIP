/* FUNCTION httpdSetContentType @ 0804ca2e */

void httpdSetContentType(httpd *server,char *type)

{
  strcpy((server->response).contentType,type);
  return;
}



