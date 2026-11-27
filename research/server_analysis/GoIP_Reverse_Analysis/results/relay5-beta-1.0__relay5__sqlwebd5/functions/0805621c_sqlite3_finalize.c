/* FUNCTION sqlite3_finalize @ 0805621c */

int32_t sqlite3_finalize(sqlite3_stmt *pStmt)

{
  int32_t iVar1;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
  iVar1 = 0;
  if (pStmt != (sqlite3_stmt *)0x0) {
    iVar1 = sqlite3VdbeFinalize((Vdbe *)0x0);
  }
  return iVar1;
}



