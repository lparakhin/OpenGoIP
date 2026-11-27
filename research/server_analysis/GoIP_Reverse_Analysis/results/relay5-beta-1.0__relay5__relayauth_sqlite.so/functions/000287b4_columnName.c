/* FUNCTION columnName @ 000287b4 */

void * __regparm2 columnName(sqlite3_stmt *pStmt,int N,_func_void_ptr_Mem_ptr *xFunc,int useType)

{
  int iVar1;
  void *pvVar2;
  
                    /* Unresolved local var: void * ret@[DW_OP_reg3(EBX)]
                       Unresolved local var: Vdbe * p@[???]
                       Unresolved local var: int n@[DW_OP_reg0(EAX)] */
  iVar1 = sqlite3_column_count(pStmt);
  if (((pStmt == (sqlite3_stmt *)0x0) || (iVar1 <= N)) || (N < 0)) {
    return (void *)0x0;
  }
  pvVar2 = (*xFunc)((Mem *)((N + useType * iVar1) * 0x40 + *(int *)(pStmt + 0x34)));
  sqlite3ApiExit((sqlite3 *)0x0,0);
  return pvVar2;
}



