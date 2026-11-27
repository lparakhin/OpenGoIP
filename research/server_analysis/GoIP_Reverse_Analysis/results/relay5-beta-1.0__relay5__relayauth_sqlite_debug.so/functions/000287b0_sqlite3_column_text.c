/* FUNCTION sqlite3_column_text @ 000287b0 */

uchar * sqlite3_column_text(sqlite3_stmt *pStmt,int i)

{
  Mem *pVal;
  uchar *puVar1;
  
                    /* Unresolved local var: uchar * val@[DW_OP_reg3(EBX)] */
  pVal = columnMem(pStmt,i);
  puVar1 = sqlite3_value_text(pVal);
  columnMallocFailure(pStmt);
  return puVar1;
}



