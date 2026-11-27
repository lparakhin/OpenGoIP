/* FUNCTION columnName @ 08058d28 */

void * columnName(sqlite3_stmt *pStmt,int32_t N,_func_void_ptr_Mem_ptr *xFunc,int32_t useType)

{
  int32_t iVar1;
  void *pvVar2;
  
                    /* Unresolved local var: Vdbe * p@[???]
                       Unresolved local var: int32_t n@[DW_OP_reg0(EAX)] */
  iVar1 = sqlite3_column_count(pStmt);
  if (((pStmt == (sqlite3_stmt *)0x0) || (iVar1 <= N)) || (N < 0)) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = (*xFunc)((Mem *)((N + useType * iVar1) * 0x40 + *(int *)(pStmt + 0x34)));
  }
  return pvVar2;
}



