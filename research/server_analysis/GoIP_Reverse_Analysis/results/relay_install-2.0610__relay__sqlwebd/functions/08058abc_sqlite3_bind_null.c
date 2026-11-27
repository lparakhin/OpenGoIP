/* FUNCTION sqlite3_bind_null @ 08058abc */

int32_t sqlite3_bind_null(sqlite3_stmt *p,int32_t i)

{
  int32_t iVar1;
  
  iVar1 = vdbeUnbind((Vdbe *)p,i);
  return iVar1;
}



