/* FUNCTION sqlite3_db_handle @ 08058c9c */

sqlite3 * sqlite3_db_handle(sqlite3_stmt *pStmt)

{
  sqlite3 *psVar1;
  
  psVar1 = (sqlite3 *)0x0;
  if (pStmt != (sqlite3_stmt *)0x0) {
    psVar1 = *(sqlite3 **)pStmt;
  }
  return psVar1;
}



