/* FUNCTION sqlite3_column_count @ 08058b78 */

int32_t sqlite3_column_count(sqlite3_stmt *pStmt)

{
  int32_t iVar1;
  
                    /* Unresolved local var: Vdbe * pVm@[???] */
  iVar1 = 0;
  if (pStmt != (sqlite3_stmt *)0x0) {
    iVar1 = *(int32_t *)(pStmt + 0x220);
  }
  return iVar1;
}



