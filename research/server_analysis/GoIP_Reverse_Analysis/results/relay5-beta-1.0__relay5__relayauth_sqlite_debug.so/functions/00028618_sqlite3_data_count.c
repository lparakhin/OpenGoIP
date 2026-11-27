/* FUNCTION sqlite3_data_count @ 00028618 */

int sqlite3_data_count(sqlite3_stmt *pStmt)

{
                    /* Unresolved local var: Vdbe * pVm@[???] */
  if ((pStmt == (sqlite3_stmt *)0x0) || (pStmt[0x234] == (sqlite3_stmt)0x0)) {
    return 0;
  }
  return *(int *)(pStmt + 0x224);
}



