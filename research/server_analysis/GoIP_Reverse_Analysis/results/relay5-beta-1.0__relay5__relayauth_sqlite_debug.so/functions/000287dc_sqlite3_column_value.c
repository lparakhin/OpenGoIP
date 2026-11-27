/* FUNCTION sqlite3_column_value @ 000287dc */

sqlite3_value * sqlite3_column_value(sqlite3_stmt *pStmt,int i)

{
  Mem *pMVar1;
  
  pMVar1 = columnMem(pStmt,i);
  return pMVar1;
}



