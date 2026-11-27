/* FUNCTION httpdDestroy @ 0804de62 */

void httpdDestroy(httpd *server)

{
  if (server != (httpd *)0x0) {
    if (server->host != (char *)0x0) {
      free(server->host);
    }
    free(server);
  }
  return;
}



