/* FUNCTION columnMem @ 080586c0 */

Mem * columnMem(sqlite3_stmt *pStmt,int32_t i)

{
  int32_t iVar1;
  Mem *pMVar2;
  
                    /* Unresolved local var: Vdbe * pVm@[???]
                       Unresolved local var: int32_t vals@[DW_OP_reg0(EAX)] */
  iVar1 = sqlite3_data_count(pStmt);
  if ((i < iVar1) && (-1 < i)) {
    pMVar2 = (Mem *)((i - iVar1) * 0x40 + *(int *)(pStmt + 0x2c) + 0x40);
  }
  else {
    if (columnMem::lexical_block_0::nullMem.flags == 0) {
      columnMem::lexical_block_0::nullMem.flags = 1;
    }
    sqlite3Error(*(sqlite3 **)pStmt,0x19,(char *)0x0,i);
    pMVar2 = &columnMem::lexical_block_0::nullMem;
  }
  return pMVar2;
}



