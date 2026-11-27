/* FUNCTION httpdDestroy @ 0804de2c */

void httpdDestroy(httpd *server)

{
  if (server == (httpd *)0x0) {
    return;
  }
  if (server->host != (char *)0x0) {
    free(server->host);
  }
  free(server);
  return;
}



