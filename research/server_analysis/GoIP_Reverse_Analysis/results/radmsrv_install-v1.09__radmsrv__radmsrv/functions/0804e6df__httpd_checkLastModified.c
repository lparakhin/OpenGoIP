/* FUNCTION _httpd_checkLastModified @ 0804e6df */

int _httpd_checkLastModified(httpd *server,int modTime)

{
  int iVar1;
  char local_34 [40];
  
                    /* Unresolved local var: char[40] timeBuf@[???] */
  _httpd_formatTimeString(server,local_34,modTime);
  iVar1 = strcmp(local_34,(server->request).ifModified);
  return (uint)(iVar1 != 0);
}



