/* FUNCTION sqlite3_bind_text16 @ 08058fd4 */

/* WARNING: Unknown calling convention */

int32_t sqlite3_bind_text16(sqlite3_stmt *pStmt,int32_t i,void *zData,int32_t nData,
                           _func_void_void_ptr *xDel)

{
  int32_t iVar1;
  
  iVar1 = bindText(pStmt,i,zData,nData,xDel,((char)sqlite3one == '\0') + 2);
  return iVar1;
}



