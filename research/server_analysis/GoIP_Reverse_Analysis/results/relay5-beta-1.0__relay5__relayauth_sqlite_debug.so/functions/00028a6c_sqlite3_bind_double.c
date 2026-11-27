/* FUNCTION sqlite3_bind_double @ 00028a6c */

int sqlite3_bind_double(sqlite3_stmt *pStmt,int i,double rValue)

{
  int iVar1;
  
                    /* Unresolved local var: int rc@[DW_OP_reg6(ESI)]
                       Unresolved local var: Vdbe * p@[???] */
  iVar1 = vdbeUnbind((Vdbe *)pStmt,i);
  if (iVar1 == 0) {
    sqlite3VdbeMemSetDouble((Mem *)(i * 0x40 + *(int *)(pStmt + 0x44) + -0x40),rValue);
    return 0;
  }
  return iVar1;
}



