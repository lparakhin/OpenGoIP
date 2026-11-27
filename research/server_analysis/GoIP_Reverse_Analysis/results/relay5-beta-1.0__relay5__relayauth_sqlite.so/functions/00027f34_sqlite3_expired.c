/* FUNCTION sqlite3_expired @ 00027f34 */

int sqlite3_expired(sqlite3_stmt *pStmt)

{
  int iVar1;
  
                    /* Unresolved local var: Vdbe * p@[???] */
  iVar1 = 0;
  if ((pStmt == (sqlite3_stmt *)0x0) || (pStmt[0x238] != (sqlite3_stmt)0x0)) {
    iVar1 = 1;
  }
  return iVar1;
}



