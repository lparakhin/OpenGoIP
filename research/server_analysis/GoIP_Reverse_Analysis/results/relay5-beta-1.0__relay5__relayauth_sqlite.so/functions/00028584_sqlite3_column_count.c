/* FUNCTION sqlite3_column_count @ 00028584 */

int sqlite3_column_count(sqlite3_stmt *pStmt)

{
  int iVar1;
  
                    /* Unresolved local var: Vdbe * pVm@[???] */
  iVar1 = 0;
  if (pStmt != (sqlite3_stmt *)0x0) {
    iVar1 = *(int *)(pStmt + 0x224);
  }
  return iVar1;
}



