/* FUNCTION sqlite3_bind_value @ 00028b14 */

int sqlite3_bind_value(sqlite3_stmt *pStmt,int i,sqlite3_value *pValue)

{
  int iVar1;
  
                    /* Unresolved local var: int rc@[DW_OP_reg6(ESI)]
                       Unresolved local var: Vdbe * p@[???] */
  iVar1 = vdbeUnbind((Vdbe *)pStmt,i);
  if (iVar1 == 0) {
    sqlite3VdbeMemCopy((Mem *)(i * 0x40 + *(int *)(pStmt + 0x44) + -0x40),pValue);
    return 0;
  }
  return iVar1;
}



