/* FUNCTION _httpd_readLine @ 0804fc6b */

int _httpd_readLine(httpd *server,char *destBuf,int len)

{
  int iVar1;
  int iVar2;
  char curChar;
  
                    /* Unresolved local var: char * dst@[DW_OP_reg3(EBX)]
                       Unresolved local var: int count@[DW_OP_reg6(ESI)] */
  iVar2 = 0;
  if (0 < len) {
    do {
      iVar1 = _httpd_readChar(server,&curChar);
      if (iVar1 < 1) {
        return 0;
      }
      if (curChar == '\n') {
        *destBuf = '\0';
        return 1;
      }
      if (curChar != '\r') {
        *destBuf = curChar;
        destBuf = destBuf + 1;
        iVar2 = iVar2 + 1;
      }
    } while (iVar2 < len);
  }
  *destBuf = '\0';
  return 1;
}



