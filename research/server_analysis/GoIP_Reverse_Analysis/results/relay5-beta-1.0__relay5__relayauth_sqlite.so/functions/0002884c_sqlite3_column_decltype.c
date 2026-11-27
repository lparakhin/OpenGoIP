/* FUNCTION sqlite3_column_decltype @ 0002884c */

char * sqlite3_column_decltype(sqlite3_stmt *pStmt,int N)

{
  char *pcVar1;
  
  pcVar1 = columnName(pStmt,N,sqlite3_value_text,1);
  return pcVar1;
}



