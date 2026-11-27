/* FUNCTION sqlite3_column_decltype @ 080588bc */

/* WARNING: Unknown calling convention */

char * sqlite3_column_decltype(sqlite3_stmt *pStmt,int32_t N)

{
  char *pcVar1;
  
  pcVar1 = columnName(pStmt,N,sqlite3_value_text,1);
  return pcVar1;
}



