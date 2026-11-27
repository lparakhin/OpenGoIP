/* FUNCTION sqlite3_column_decltype16 @ 08058dc4 */

/* WARNING: Unknown calling convention */

void * sqlite3_column_decltype16(sqlite3_stmt *pStmt,int32_t N)

{
  void *pvVar1;
  
  pvVar1 = columnName(pStmt,N,sqlite3_value_text16,1);
  return pvVar1;
}



