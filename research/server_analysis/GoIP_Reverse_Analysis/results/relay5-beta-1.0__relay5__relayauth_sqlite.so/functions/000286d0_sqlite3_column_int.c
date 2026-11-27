/* FUNCTION sqlite3_column_int @ 000286d0 */

int sqlite3_column_int(sqlite3_stmt *pStmt,int i)

{
  Mem *pVal;
  int iVar1;
  
                    /* Unresolved local var: int val@[DW_OP_reg3(EBX)] */
  pVal = columnMem(pStmt,i);
  iVar1 = sqlite3_value_int(pVal);
  columnMallocFailure(pStmt);
  return iVar1;
}



