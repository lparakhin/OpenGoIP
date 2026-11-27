/* FUNCTION _httpd_readLine @ 0804f257 */

int _httpd_readLine(httpd *server,char *destBuf,int len)

{
  int iVar1;
  int iVar2;
  char curChar;
  
                    /* Unresolved local var: char * dst@[???]
                       Unresolved local var: int count@[???] */
  iVar2 = 0;
  while (iVar2 < len) {
    iVar1 = _httpd_readChar(server,&curChar);
    if (iVar1 < 1) {
      return 0;
    }
    if (curChar == '\n') break;
    if (curChar != '\r') {
      *destBuf = curChar;
      iVar2 = iVar2 + 1;
      destBuf = destBuf + 1;
    }
  }
  *destBuf = '\0';
  return 1;
}



