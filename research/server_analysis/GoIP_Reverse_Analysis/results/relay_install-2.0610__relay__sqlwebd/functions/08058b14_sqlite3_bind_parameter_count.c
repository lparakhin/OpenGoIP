/* FUNCTION sqlite3_bind_parameter_count @ 08058b14 */

int32_t sqlite3_bind_parameter_count(sqlite3_stmt *pStmt)

{
  int32_t iVar1;
  
                    /* Unresolved local var: Vdbe * p@[???] */
  iVar1 = 0;
  if (pStmt != (sqlite3_stmt *)0x0) {
    iVar1 = *(int32_t *)(pStmt + 0x40);
  }
  return iVar1;
}



