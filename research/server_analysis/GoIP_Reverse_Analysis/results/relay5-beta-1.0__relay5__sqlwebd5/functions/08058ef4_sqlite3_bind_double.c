/* FUNCTION sqlite3_bind_double @ 08058ef4 */

int32_t sqlite3_bind_double(sqlite3_stmt *pStmt,int32_t i,double rValue)

{
  int32_t iVar1;
  int32_t rc;
  
                    /* Unresolved local var: Vdbe * p@[???] */
  iVar1 = vdbeUnbind((Vdbe *)pStmt,i);
  if (iVar1 == 0) {
    sqlite3VdbeMemSetDouble((Mem *)(i * 0x40 + *(int *)(pStmt + 0x44) + -0x40),rValue);
  }
  return iVar1;
}



