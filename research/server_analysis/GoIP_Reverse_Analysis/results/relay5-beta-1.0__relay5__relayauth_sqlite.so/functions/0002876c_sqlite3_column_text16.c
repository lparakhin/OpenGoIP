/* FUNCTION sqlite3_column_text16 @ 0002876c */

void * sqlite3_column_text16(sqlite3_stmt *pStmt,int i)

{
  Mem *pVal;
  void *pvVar1;
  
                    /* Unresolved local var: void * val@[DW_OP_reg3(EBX)] */
  pVal = columnMem(pStmt,i);
  pvVar1 = sqlite3_value_text16(pVal);
  columnMallocFailure(pStmt);
  return pvVar1;
}



