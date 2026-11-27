/* FUNCTION sqlite3_data_count @ 080586a0 */

int32_t sqlite3_data_count(sqlite3_stmt *pStmt)

{
  int32_t iVar1;
  
                    /* Unresolved local var: Vdbe * pVm@[???] */
  if ((pStmt == (sqlite3_stmt *)0x0) || (pStmt[0x230] == (sqlite3_stmt)0x0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int32_t *)(pStmt + 0x220);
  }
  return iVar1;
}



