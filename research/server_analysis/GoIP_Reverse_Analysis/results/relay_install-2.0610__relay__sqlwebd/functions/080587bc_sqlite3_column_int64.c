/* FUNCTION sqlite3_column_int64 @ 080587bc */

/* WARNING: Unknown calling convention */

sqlite_int64 sqlite3_column_int64(sqlite3_stmt *pStmt,int32_t i)

{
  Mem *pVal;
  sqlite_int64 sVar1;
  
  pVal = columnMem(pStmt,i);
  sVar1 = sqlite3_value_int64(pVal);
  return sVar1;
}



