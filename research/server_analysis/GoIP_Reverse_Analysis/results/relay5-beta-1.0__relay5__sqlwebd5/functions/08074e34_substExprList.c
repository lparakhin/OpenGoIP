/* FUNCTION substExprList @ 08074e34 */

void substExprList(ExprList *pList,int32_t iTable,ExprList *pEList)

{
  int iVar1;
  int iVar2;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)] */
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



