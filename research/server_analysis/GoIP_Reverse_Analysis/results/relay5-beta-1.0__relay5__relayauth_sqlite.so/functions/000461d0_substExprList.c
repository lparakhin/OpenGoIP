/* FUNCTION substExprList @ 000461d0 */

void __regparm2 substExprList(ExprList *pList,int iTable,ExprList *pEList)

{
  int iVar1;
  int iVar2;
  int iTable_local;
  
                    /* Unresolved local var: int i@[DW_OP_reg7(EDI)] */
  if ((pList != (ExprList *)0x0) && (iVar2 = 0, 0 < pList->nExpr)) {
    iVar1 = 0;
    do {
      iVar2 = iVar2 + 1;
      substExpr(*(Expr **)((int)&pList->a->pExpr + iVar1),iTable,pEList);
      iVar1 = iVar1 + 0xc;
    } while (iVar2 < pList->nExpr);
  }
  return;
}



