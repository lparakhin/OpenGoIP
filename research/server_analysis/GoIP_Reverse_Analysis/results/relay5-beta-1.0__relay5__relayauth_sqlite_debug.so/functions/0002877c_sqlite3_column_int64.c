/* FUNCTION sqlite3_column_int64 @ 0002877c */

sqlite_int64 sqlite3_column_int64(sqlite3_stmt *pStmt,int i)

{
  Mem *pVal;
  sqlite_int64 sVar1;
  
                    /* Unresolved local var: sqlite_int64 val@[DW_OP_reg3(EBX); DW_OP_piece: 4;
                       DW_OP_reg4(ESP); DW_OP_piece: 4] */
  pVal = columnMem(pStmt,i);
  sVar1 = sqlite3_value_int64(pVal);
  columnMallocFailure(pStmt);
  return sVar1;
}



