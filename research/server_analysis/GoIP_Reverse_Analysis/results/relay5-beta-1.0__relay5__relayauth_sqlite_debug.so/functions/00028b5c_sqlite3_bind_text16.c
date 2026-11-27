/* FUNCTION sqlite3_bind_text16 @ 00028b5c */

int sqlite3_bind_text16(sqlite3_stmt *pStmt,int i,void *zData,int nData,_func_void_void_ptr *xDel)

{
  int iVar1;
  
  iVar1 = bindText(pStmt,i,zData,nData,xDel,~-(uint)((char)sqlite3one == '\0') + 3);
  return iVar1;
}



