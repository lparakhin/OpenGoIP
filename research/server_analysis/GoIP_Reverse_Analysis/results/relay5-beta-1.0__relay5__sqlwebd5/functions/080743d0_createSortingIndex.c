/* FUNCTION createSortingIndex @ 080743d0 */

void createSortingIndex(Parse *pParse,Select *p,ExprList *pOrderBy)

{
  int32_t iVar1;
  
  if (pOrderBy != (ExprList *)0x0) {
                    /* Unresolved local var: int32_t addr@[DW_OP_reg0(EAX)] */
    pOrderBy->iECursor = pParse->nTab;
    pParse->nTab = pParse->nTab + 1;
    iVar1 = sqlite3VdbeAddOp(pParse->pVdbe,0x1f,pOrderBy->iECursor,pOrderBy->nExpr + 1);
    p->addrOpenVirt[2] = iVar1;
  }
  return;
}



