/* FUNCTION columnMem @ 00028638 */

Mem * __regparm3 columnMem(sqlite3_stmt *pStmt,int i)

{
  int iVar1;
  
                    /* Unresolved local var: Vdbe * pVm@[???]
                       Unresolved local var: int vals@[DW_OP_reg0(EAX)] */
  iVar1 = sqlite3_data_count(pStmt);
  if ((i < iVar1) && (-1 < i)) {
    return (Mem *)((i - iVar1) * 0x40 + *(int *)(pStmt + 0x2c) + 0x40);
  }
  sqlite3Error(*(sqlite3 **)pStmt,0x19,(char *)0x0,iVar1);
  return &columnMem::lexical_block_0::nullMem;
}



