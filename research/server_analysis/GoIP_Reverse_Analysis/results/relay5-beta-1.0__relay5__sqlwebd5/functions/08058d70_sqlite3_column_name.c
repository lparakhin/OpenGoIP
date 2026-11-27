/* FUNCTION sqlite3_column_name @ 08058d70 */

/* WARNING: Unknown calling convention */

char * sqlite3_column_name(sqlite3_stmt *pStmt,int32_t N)

{
  char *pcVar1;
  
  pcVar1 = columnName(pStmt,N,sqlite3_value_text,0);
  return pcVar1;
}



