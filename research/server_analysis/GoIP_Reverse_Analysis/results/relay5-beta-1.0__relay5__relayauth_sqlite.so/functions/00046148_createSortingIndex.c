/* FUNCTION createSortingIndex @ 00046148 */

void __regparm2 createSortingIndex(Parse *pParse,Select *p,ExprList *pOrderBy)

{
  int iVar1;
  
  if (pOrderBy != (ExprList *)0x0) {
                    /* Unresolved local var: int addr@[DW_OP_reg0(EAX)] */
    iVar1 = pParse->nTab;
    pParse->nTab = iVar1 + 1;
    pOrderBy->iECursor = iVar1;
    iVar1 = sqlite3VdbeAddOp(pParse->pVdbe,0x79,iVar1,pOrderBy->nExpr + 1);
    p->addrOpenEphm[2] = iVar1;
  }
  return;
}



