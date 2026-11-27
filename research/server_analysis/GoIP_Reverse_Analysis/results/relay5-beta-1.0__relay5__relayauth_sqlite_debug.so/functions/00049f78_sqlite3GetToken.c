/* FUNCTION sqlite3GetToken @ 00049f78 */

int sqlite3GetToken(uchar *z,int *tokenType)

{
  int iVar1;
  
  iVar1 = getToken(z,tokenType);
  return iVar1;
}



