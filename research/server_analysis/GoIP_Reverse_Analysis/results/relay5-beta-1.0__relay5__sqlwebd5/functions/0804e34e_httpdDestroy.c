/* FUNCTION httpdDestroy @ 0804e34e */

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



