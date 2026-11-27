/* FUNCTION sqlite3_column_blob @ 000286a0 */

void * sqlite3_column_blob(sqlite3_stmt *pStmt,int i)

{
  Mem *pVal;
  void *pvVar1;
  
                    /* Unresolved local var: void * val@[???] */
  pVal = columnMem(pStmt,i);
  pvVar1 = sqlite3_value_blob(pVal);
  return pvVar1;
}



