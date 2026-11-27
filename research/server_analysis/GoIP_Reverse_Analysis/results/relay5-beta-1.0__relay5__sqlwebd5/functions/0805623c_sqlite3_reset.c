/* FUNCTION sqlite3_reset @ 0805623c */

int32_t __regparm1 sqlite3_reset(sqlite3_stmt *pStmt)

{
  int32_t iVar1;
  Vdbe *in_stack_00000004;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg6(ESI)] */
  iVar1 = 0;
  if (in_stack_00000004 != (Vdbe *)0x0) {
    iVar1 = sqlite3VdbeReset((Vdbe *)pStmt);
    sqlite3VdbeMakeReady(in_stack_00000004,-1,0,0,0);
  }
  return iVar1;
}



