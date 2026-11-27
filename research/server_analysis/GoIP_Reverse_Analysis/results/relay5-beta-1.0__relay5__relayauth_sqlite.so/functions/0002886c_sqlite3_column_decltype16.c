/* FUNCTION sqlite3_column_decltype16 @ 0002886c */

void * sqlite3_column_decltype16(sqlite3_stmt *pStmt,int N)

{
  void *pvVar1;
  
  pvVar1 = columnName(pStmt,N,sqlite3_value_text16,1);
  return pvVar1;
}



