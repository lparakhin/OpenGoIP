/* FUNCTION sqlite3_bind_int64 @ 00028a38 */

int sqlite3_bind_int64(sqlite3_stmt *pStmt,int i,sqlite_int64 iValue)

{
  int iVar1;
  
                    /* Unresolved local var: int rc@[DW_OP_reg6(ESI)]
                       Unresolved local var: Vdbe * p@[???] */
  iVar1 = vdbeUnbind((Vdbe *)pStmt,i);
  if (iVar1 == 0) {
    sqlite3VdbeMemSetInt64((Mem *)(i * 0x40 + *(int *)(pStmt + 0x44) + -0x40),iValue);
    return 0;
  }
  return iVar1;
}



