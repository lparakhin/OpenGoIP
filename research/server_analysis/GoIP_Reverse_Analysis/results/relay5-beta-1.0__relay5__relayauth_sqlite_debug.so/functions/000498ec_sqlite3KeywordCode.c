/* FUNCTION sqlite3KeywordCode @ 000498ec */

int sqlite3KeywordCode(uchar *z,int n)

{
  int iVar1;
  
  iVar1 = keywordCode((char *)z,n);
  return iVar1;
}



