/* FUNCTION sqlite3_column_blob @ 0805871c */

/* WARNING: Unknown calling convention */

void * sqlite3_column_blob(sqlite3_stmt *pStmt,int32_t i)

{
  Mem *pVal;
  void *pvVar1;
  
  pVal = columnMem(pStmt,i);
  pvVar1 = sqlite3_value_blob(pVal);
  return pvVar1;
}



