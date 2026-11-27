/* FUNCTION sqlite3_bind_int @ 00028b04 */

int sqlite3_bind_int(sqlite3_stmt *p,int i,int iValue)

{
  int iVar1;
  
  iVar1 = sqlite3_bind_int64(p,i,(longlong)iValue);
  return iVar1;
}



