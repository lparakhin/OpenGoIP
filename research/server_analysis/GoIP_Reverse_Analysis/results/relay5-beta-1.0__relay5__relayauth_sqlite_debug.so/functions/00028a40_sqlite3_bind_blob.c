/* FUNCTION sqlite3_bind_blob @ 00028a40 */

int sqlite3_bind_blob(sqlite3_stmt *pStmt,int i,void *zData,int nData,_func_void_void_ptr *xDel)

{
  int iVar1;
  
  iVar1 = bindText(pStmt,i,zData,nData,xDel,0);
  return iVar1;
}



