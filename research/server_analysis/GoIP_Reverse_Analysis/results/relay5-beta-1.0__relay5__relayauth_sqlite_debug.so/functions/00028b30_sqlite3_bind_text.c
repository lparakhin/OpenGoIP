/* FUNCTION sqlite3_bind_text @ 00028b30 */

int sqlite3_bind_text(sqlite3_stmt *pStmt,int i,char *zData,int nData,_func_void_void_ptr *xDel)

{
  int iVar1;
  
  iVar1 = bindText(pStmt,i,zData,nData,xDel,1);
  return iVar1;
}



