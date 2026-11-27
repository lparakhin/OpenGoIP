/* FUNCTION _httpd_sendDirectoryEntry @ 080505ae */

int _httpd_sendDirectoryEntry(httpd *server,httpContent *entry,char *entryName)

{
  char path [1024];
  
  snprintf(path,0x400,"%s/%s",entry->path,entryName);
  _httpd_sendFile(server,path);
  return 0;
}



