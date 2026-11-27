/* FUNCTION httpdFreeVariables @ 0804e64e */

void httpdFreeVariables(httpd *server)

{
  _httpd_freeVariables(server->variables);
  return;
}



