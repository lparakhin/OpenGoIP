/* FUNCTION httpdSetFileBase @ 0804cc83 */

void httpdSetFileBase(httpd *server,char *path)

{
  strncpy(server->fileBasePath,path,0x400);
  return;
}



