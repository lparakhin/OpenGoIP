/* FUNCTION sqlite3_finalize @ 00025d58 */

int sqlite3_finalize(sqlite3_stmt *pStmt)

{
  int iVar1;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
  iVar1 = 0;
  if (pStmt != (sqlite3_stmt *)0x0) {
    iVar1 = sqlite3VdbeFinalize((Vdbe *)pStmt);
  }
  return iVar1;
}



