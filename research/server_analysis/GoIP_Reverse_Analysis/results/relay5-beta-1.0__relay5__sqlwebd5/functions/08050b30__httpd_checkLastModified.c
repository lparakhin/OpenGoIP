/* FUNCTION _httpd_checkLastModified @ 08050b30 */

int _httpd_checkLastModified(httpd *server,int modTime)

{
  int iVar1;
  char timeBuf [40];
  
  _httpd_formatTimeString(server,timeBuf,modTime);
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
  iVar1 = strcmp(timeBuf,(server->request).ifModified);
  return (uint)(iVar1 != 0);
}



