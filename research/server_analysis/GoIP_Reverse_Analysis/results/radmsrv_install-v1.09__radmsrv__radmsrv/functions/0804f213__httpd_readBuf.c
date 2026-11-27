/* FUNCTION _httpd_readBuf @ 0804f213 */

int _httpd_readBuf(httpd *server,char *destBuf,int len)

{
  int iVar1;
  int iVar2;
  char local_11;
  
                    /* Unresolved local var: char curChar@[???]
                       Unresolved local var: char * dst@[???]
                       Unresolved local var: int count@[???] */
  iVar2 = 0;
  while( true ) {
    if (len <= iVar2) {
      return 1;
    }
    iVar1 = _httpd_readChar(server,&local_11);
    if (iVar1 < 1) break;
    destBuf[iVar2] = local_11;
    iVar2 = iVar2 + 1;
  }
  return 0;
}



