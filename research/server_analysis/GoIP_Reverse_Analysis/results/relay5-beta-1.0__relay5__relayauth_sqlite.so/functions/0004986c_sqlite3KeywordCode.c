/* FUNCTION sqlite3KeywordCode @ 0004986c */

int sqlite3KeywordCode(uchar *z,int n)

{
  int iVar1;
  
  iVar1 = keywordCode((char *)z,n);
  return iVar1;
}



