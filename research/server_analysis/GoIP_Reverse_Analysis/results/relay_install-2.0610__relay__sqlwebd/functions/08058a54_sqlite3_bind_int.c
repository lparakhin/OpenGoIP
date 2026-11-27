/* FUNCTION sqlite3_bind_int @ 08058a54 */

int32_t sqlite3_bind_int(sqlite3_stmt *p,int32_t i,int32_t iValue)

{
  int32_t iVar1;
  
  iVar1 = sqlite3_bind_int64(p,i,(longlong)iValue);
  return iVar1;
}



