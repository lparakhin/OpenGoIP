/* FUNCTION sqlite3_bind_blob @ 08058ed4 */

/* WARNING: Unknown calling convention */

int32_t sqlite3_bind_blob(sqlite3_stmt *pStmt,int32_t i,void *zData,int32_t nData,
                         _func_void_void_ptr *xDel)

{
  int32_t iVar1;
  
  iVar1 = bindText(pStmt,i,zData,nData,xDel,0);
  return iVar1;
}



