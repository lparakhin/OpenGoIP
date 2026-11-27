/* FUNCTION sqlite3_bind_text @ 08058fb4 */

/* WARNING: Unknown calling convention */

int32_t sqlite3_bind_text(sqlite3_stmt *pStmt,int32_t i,char *zData,int32_t nData,
                         _func_void_void_ptr *xDel)

{
  int32_t iVar1;
  
  iVar1 = bindText(pStmt,i,zData,nData,xDel,1);
  return iVar1;
}



