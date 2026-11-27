/* FUNCTION sqlite3VdbeSetNumCols @ 00029c24 */

void sqlite3VdbeSetNumCols(Vdbe *p,int nResColumn)

{
  int iVar1;
  Mem *pMVar2;
  
                    /* Unresolved local var: Mem * pColName@[DW_OP_reg2(EDX)]
                       Unresolved local var: int n@[DW_OP_reg7(EDI)] */
  releaseMemArray(p->aColName,p->nResColumn * 5);
  sqlite3FreeX(p->aColName);
  p->nResColumn = nResColumn;
  iVar1 = nResColumn * 5;
  pMVar2 = sqlite3Malloc(nResColumn * 0x140,1);
  p->aColName = pMVar2;
  if (pMVar2 != (Mem *)0x0) {
    while (0 < iVar1) {
      pMVar2->flags = 1;
      pMVar2 = pMVar2 + 1;
      iVar1 = iVar1 + -1;
    }
  }
  return;
}



