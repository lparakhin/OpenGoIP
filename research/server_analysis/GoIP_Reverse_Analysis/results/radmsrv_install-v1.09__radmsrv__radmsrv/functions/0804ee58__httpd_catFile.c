/* FUNCTION _httpd_catFile @ 0804ee58 */

void _httpd_catFile(httpd *server,char *path,int mode)

{
  int __fd;
  int iVar1;
  ssize_t bufLen;
  char local_2810 [10240];
  
                    /* Unresolved local var: int fd@[???]
                       Unresolved local var: int readLen@[???]
                       Unresolved local var: int writeLen@[???]
                       Unresolved local var: char[10240] buf@[???] */
  __fd = open(path,0);
  if (-1 < __fd) {
    while (bufLen = read(__fd,local_2810,0x27ff), 0 < bufLen) {
      if (mode == 2) {
        (server->response).responseLength = (server->response).responseLength + bufLen;
        _httpd_net_write(server->clientSock,local_2810,bufLen);
      }
      else {
        local_2810[bufLen] = '\0';
        iVar1 = _httpd_sendExpandedText(server,local_2810,bufLen);
        (server->response).responseLength = (server->response).responseLength + iVar1;
      }
    }
    close(__fd);
  }
  return;
}



