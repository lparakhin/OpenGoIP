/* FUNCTION sqlite3_clear_bindings @ 00025ee0 */

int sqlite3_clear_bindings(sqlite3_stmt *pStmt)

{
  int i;
  int iVar1;
  
                    /* Unresolved local var: int i@[DW_OP_reg3(EBX)]
                       Unresolved local var: int rc@[DW_OP_reg6(ESI)] */
  iVar1 = 0;
  i = 1;
  while( true ) {
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = sqlite3_bind_parameter_count(pStmt);
    if (iVar1 < i) break;
    iVar1 = sqlite3_bind_null(pStmt,i);
    i = i + 1;
  }
  return 0;
}



