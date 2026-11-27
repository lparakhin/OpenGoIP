/* FUNCTION sqlite3_column_int @ 08058c88 */

/* WARNING: Unknown calling convention */

int32_t sqlite3_column_int(sqlite3_stmt *pStmt,int32_t i)

{
  Mem *pVal;
  int32_t iVar1;
  
  pVal = columnMem(pStmt,i);
  iVar1 = sqlite3_value_int(pVal);
  return iVar1;
}



