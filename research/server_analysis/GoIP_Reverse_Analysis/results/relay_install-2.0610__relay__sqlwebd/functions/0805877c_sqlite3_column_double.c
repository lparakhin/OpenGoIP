/* FUNCTION sqlite3_column_double @ 0805877c */

/* WARNING: Unknown calling convention */

double sqlite3_column_double(sqlite3_stmt *pStmt,int32_t i)

{
  Mem *pVal;
  double dVar1;
  
  pVal = columnMem(pStmt,i);
  dVar1 = sqlite3_value_double(pVal);
  return dVar1;
}



