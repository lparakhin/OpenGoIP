/* FUNCTION sqlite3_bind_null @ 00028aa0 */

int sqlite3_bind_null(sqlite3_stmt *p,int i)

{
  int iVar1;
  
  iVar1 = vdbeUnbind((Vdbe *)p,i);
  return iVar1;
}



