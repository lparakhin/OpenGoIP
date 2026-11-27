/* FUNCTION sqlite3_bind_int64 @ 08058f5c */

int32_t sqlite3_bind_int64(sqlite3_stmt *pStmt,int32_t i,sqlite_int64 iValue)

{
  int32_t iVar1;
  int32_t rc;
  
                    /* Unresolved local var: Vdbe * p@[???] */
  iVar1 = vdbeUnbind((Vdbe *)pStmt,i);
  if (iVar1 == 0) {
    sqlite3VdbeMemSetInt64((Mem *)(i * 0x40 + *(int *)(pStmt + 0x44) + -0x40),iValue);
  }
  return iVar1;
}



