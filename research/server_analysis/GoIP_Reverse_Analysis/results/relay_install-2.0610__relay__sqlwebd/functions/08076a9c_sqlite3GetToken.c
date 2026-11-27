/* FUNCTION sqlite3GetToken @ 08076a9c */

int32_t sqlite3GetToken(uchar *z,int32_t *tokenType)

{
  int32_t iVar1;
  
  iVar1 = getToken(z,tokenType);
  return iVar1;
}



