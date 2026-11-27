/* FUNCTION sqlite3VdbeSetNumCols @ 08059928 */

void sqlite3VdbeSetNumCols(Vdbe *p,int32_t nResColumn)

{
  Mem *pMVar1;
  int iVar2;
  
                    /* Unresolved local var: Mem * pColName@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t n@[DW_OP_reg6(ESI)] */
  p->nResColumn = nResColumn;
  iVar2 = nResColumn * 2;
  pMVar1 = sqlite3Malloc(nResColumn << 7);
  p->aColName = pMVar1;
  if (pMVar1 != (Mem *)0x0) {
    for (; 0 < iVar2; iVar2 = iVar2 + -1) {
      pMVar1->flags = 1;
      pMVar1 = pMVar1 + 1;
    }
  }
  return;
}



