/* FUNCTION sqlite3_column_name @ 00028890 */

char * sqlite3_column_name(sqlite3_stmt *pStmt,int N)

{
  char *pcVar1;
  
  pcVar1 = columnName(pStmt,N,sqlite3_value_text,0);
  return pcVar1;
}



