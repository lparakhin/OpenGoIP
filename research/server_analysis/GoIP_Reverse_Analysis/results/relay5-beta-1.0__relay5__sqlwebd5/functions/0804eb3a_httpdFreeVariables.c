/* FUNCTION httpdFreeVariables @ 0804eb3a */

void httpdFreeVariables(httpd *server)

{
  _httpd_freeVariables(server->variables);
  return;
}



