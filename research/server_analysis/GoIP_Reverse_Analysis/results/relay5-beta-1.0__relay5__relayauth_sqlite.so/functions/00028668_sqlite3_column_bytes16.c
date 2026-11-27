/* FUNCTION sqlite3_column_bytes16 @ 00028668 */

int sqlite3_column_bytes16(sqlite3_stmt *pStmt,int i)

{
  Mem *pVal;
  int iVar1;
  
                    /* Unresolved local var: int val@[DW_OP_reg3(EBX)] */
  pVal = columnMem(pStmt,i);
  iVar1 = sqlite3_value_bytes16(pVal);
  columnMallocFailure(pStmt);
  return iVar1;
}



