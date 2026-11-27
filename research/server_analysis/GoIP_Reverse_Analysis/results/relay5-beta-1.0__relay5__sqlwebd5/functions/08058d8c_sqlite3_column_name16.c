/* FUNCTION sqlite3_column_name16 @ 08058d8c */

/* WARNING: Unknown calling convention */

void * sqlite3_column_name16(sqlite3_stmt *pStmt,int32_t N)

{
  void *pvVar1;
  
  pvVar1 = columnName(pStmt,N,sqlite3_value_text16,0);
  return pvVar1;
}



