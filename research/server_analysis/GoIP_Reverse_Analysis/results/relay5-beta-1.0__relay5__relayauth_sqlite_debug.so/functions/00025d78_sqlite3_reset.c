/* FUNCTION sqlite3_reset @ 00025d78 */

int sqlite3_reset(sqlite3_stmt *pStmt)

{
  int iVar1;
  
                    /* Unresolved local var: int rc@[DW_OP_reg6(ESI)] */
  iVar1 = 0;
  if (pStmt != (sqlite3_stmt *)0x0) {
    iVar1 = sqlite3VdbeReset((Vdbe *)pStmt);
    sqlite3VdbeMakeReady((Vdbe *)pStmt,-1,0,0,0);
  }
  return iVar1;
}



