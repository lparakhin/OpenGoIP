/* FUNCTION _httpd_readBuf @ 0804fcd1 */

int _httpd_readBuf(httpd *server,char *destBuf,int len)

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
      *destBuf = curChar;
      destBuf = destBuf + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < len);
  }
  return 1;
}



