/* FUNCTION sqlite3_column_text16 @ 08058ce8 */

/* WARNING: Unknown calling convention */

void * sqlite3_column_text16(sqlite3_stmt *pStmt,int32_t i)

{
  Mem *pVal;
  void *pvVar1;
  
  pVal = columnMem(pStmt,i);
  pvVar1 = sqlite3_value_text16(pVal);
  return pvVar1;
}



