/* FUNCTION httpdSetFileBase @ 0804eba2 */

/* WARNING: Unknown calling convention */

void httpdSetFileBase(httpd *server,char *path)

{
  strncpy(server->fileBasePath,path,0x400);
  return;
}



