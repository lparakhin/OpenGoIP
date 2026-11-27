/* FUNCTION sqlite3_column_bytes16 @ 0805875c */

/* WARNING: Unknown calling convention */

int32_t sqlite3_column_bytes16(sqlite3_stmt *pStmt,int32_t i)

{
  Mem *pVal;
  int32_t iVar1;
  
  pVal = columnMem(pStmt,i);
  iVar1 = sqlite3_value_bytes16(pVal);
  return iVar1;
}



