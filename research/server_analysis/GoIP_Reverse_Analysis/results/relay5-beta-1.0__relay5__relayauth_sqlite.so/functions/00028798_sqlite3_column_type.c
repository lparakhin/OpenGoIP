/* FUNCTION sqlite3_column_type @ 00028798 */

int sqlite3_column_type(sqlite3_stmt *pStmt,int i)

{
  Mem *pVal;
  int iVar1;
  
  pVal = columnMem(pStmt,i);
  iVar1 = sqlite3_value_type(pVal);
  return iVar1;
}



