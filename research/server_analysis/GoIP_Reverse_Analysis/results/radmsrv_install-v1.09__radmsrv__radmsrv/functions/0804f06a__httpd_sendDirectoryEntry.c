/* FUNCTION _httpd_sendDirectoryEntry @ 0804f06a */

int _httpd_sendDirectoryEntry(httpd *server,httpContent *entry,char *entryName)

{
  char local_408 [1024];
  
                    /* Unresolved local var: char[1024] path@[???] */
  snprintf(local_408,0x400,"%s/%s",entry->path,entryName);
  _httpd_sendFile(server,local_408);
  return 0;
}



