/* FUNCTION sqlite3_expired @ 080585a0 */

int32_t sqlite3_expired(sqlite3_stmt *pStmt)

{
  int32_t iVar1;
  
                    /* Unresolved local var: Vdbe * p@[???] */
  iVar1 = 0;
  if ((pStmt == (sqlite3_stmt *)0x0) || (pStmt[0x234] != (sqlite3_stmt)0x0)) {
    iVar1 = 1;
  }
  return iVar1;
}



