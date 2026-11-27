/* FUNCTION sqlite3_column_text @ 080587dc */

/* WARNING: Unknown calling convention */

uchar * sqlite3_column_text(sqlite3_stmt *pStmt,int32_t i)

{
  Mem *pVal;
  uchar *puVar1;
  
  pVal = columnMem(pStmt,i);
  puVar1 = sqlite3_value_text(pVal);
  return puVar1;
}



