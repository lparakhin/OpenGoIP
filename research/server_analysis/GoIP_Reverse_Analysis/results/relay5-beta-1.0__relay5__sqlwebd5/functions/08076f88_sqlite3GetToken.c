/* FUNCTION sqlite3GetToken @ 08076f88 */

int32_t sqlite3GetToken(uchar *z,int32_t *tokenType)

{
  int32_t iVar1;
  
  iVar1 = getToken(z,tokenType);
  return iVar1;
}



