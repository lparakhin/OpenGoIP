/* FUNCTION _httpd_catFile @ 08050779 */

void _httpd_catFile(httpd *server,char *path,int mode)

{
  int __fd;
  int iVar1;
  char buf [10240];
  
                    /* Unresolved local var: int fd@[DW_OP_reg3(EBX)]
                       Unresolved local var: int readLen@[DW_OP_reg0(EAX)]
                       Unresolved local var: int writeLen@[DW_OP_reg0(EAX)] */
  __fd = open(path,0);
  if (-1 < __fd) {
    iVar1 = read(__fd,buf,0x27ff);
    if (0 < iVar1) {
      do {
        if (mode == 2) {
          (server->response).responseLength = (server->response).responseLength + iVar1;
          _httpd_net_write(server->clientSock,buf,iVar1);
        }
        else {
          buf[iVar1] = '\0';
          iVar1 = _httpd_sendExpandedText(server,buf,iVar1);
          (server->response).responseLength = (server->response).responseLength + iVar1;
        }
        iVar1 = read(__fd,buf,0x27ff);
      } while (0 < iVar1);
    }
    close(__fd);
  }
  return;
}



