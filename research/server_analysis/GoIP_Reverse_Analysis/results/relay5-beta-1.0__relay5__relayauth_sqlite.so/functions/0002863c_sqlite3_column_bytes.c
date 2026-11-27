/* FUNCTION sqlite3_column_bytes @ 0002863c */

int sqlite3_column_bytes(sqlite3_stmt *pStmt,int i)

{
  Mem *pVal;
  int iVar1;
  
                    /* Unresolved local var: int val@[DW_OP_reg3(EBX)] */
  pVal = columnMem(pStmt,i);
  iVar1 = sqlite3_value_bytes(pVal);
  columnMallocFailure(pStmt);
  return iVar1;
}



