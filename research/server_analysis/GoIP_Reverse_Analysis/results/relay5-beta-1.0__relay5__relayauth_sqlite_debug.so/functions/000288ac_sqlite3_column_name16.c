/* FUNCTION sqlite3_column_name16 @ 000288ac */

void * sqlite3_column_name16(sqlite3_stmt *pStmt,int N)

{
  void *pvVar1;
  
  pvVar1 = columnName(pStmt,N,sqlite3_value_text16,0);
  return pvVar1;
}



