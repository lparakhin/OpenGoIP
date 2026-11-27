/* FUNCTION httpdFreeVariables @ 0804d3fc */

void httpdFreeVariables(httpd *server)

{
  _httpd_freeVariables(server->variables);
  return;
}



