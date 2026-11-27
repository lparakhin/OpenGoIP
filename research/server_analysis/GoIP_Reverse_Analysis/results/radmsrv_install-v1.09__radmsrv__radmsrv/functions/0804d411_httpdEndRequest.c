/* FUNCTION httpdEndRequest @ 0804d411 */

void httpdEndRequest(httpd *server)

{
  _httpd_freeVariables(server->variables);
  server->variables = (httpVar *)0x0;
  shutdown(server->clientSock,2);
  close(server->clientSock);
  memset(&server->request,0,0x1910);
  memset(&server->response,0,0xc0c);
  return;
}



