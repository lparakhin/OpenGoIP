/* FUNCTION sqlite3_column_double @ 00028694 */

double sqlite3_column_double(sqlite3_stmt *pStmt,int i)

{
  Mem *pVal;
  double dVar1;
  
                    /* Unresolved local var: double val@[DW_OP_reg3(EBX); DW_OP_piece: 4;
                       DW_OP_reg4(ESP); DW_OP_piece: 4] */
  pVal = columnMem(pStmt,i);
  dVar1 = sqlite3_value_double(pVal);
  columnMallocFailure(pStmt);
  return dVar1;
}



