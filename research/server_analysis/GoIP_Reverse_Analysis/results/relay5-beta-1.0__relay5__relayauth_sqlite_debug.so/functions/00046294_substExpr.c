/* FUNCTION substExpr @ 00046294 */

void __regparm2 substExpr(Expr *pExpr,int iTable,ExprList *pEList)

{
  Expr *pEVar1;
  Expr *pEVar2;
  ExprList *pEVar3;
  Select *pSVar4;
  
  if (pExpr != (Expr *)0x0) {
    if ((pExpr->op != 0x96) || (pExpr->iTable != iTable)) {
      substExpr(pExpr->pLeft,iTable,pEList);
      substExpr(pExpr->pRight,iTable,pEList);
      pSVar4 = pExpr->pSelect;
      if (pSVar4 != (Select *)0x0) {
        substExprList(pSVar4->pEList,iTable,pEList);
        substExprList(pSVar4->pGroupBy,iTable,pEList);
        substExprList(pSVar4->pOrderBy,iTable,pEList);
        substExpr(pSVar4->pHaving,iTable,pEList);
        substExpr(pSVar4->pWhere,iTable,pEList);
      }
      substExprList(pExpr->pList,iTable,pEList);
      return;
    }
    if (pExpr->iColumn < 0) {
      pExpr->op = '\\';
    }
    else {
                    /* Unresolved local var: Expr * pNew@[DW_OP_reg3(EBX)] */
      pEVar1 = pEList->a[pExpr->iColumn].pExpr;
      pExpr->op = pEVar1->op;
      pEVar2 = sqlite3ExprDup(pEVar1->pLeft);
      pExpr->pLeft = pEVar2;
      pEVar2 = sqlite3ExprDup(pEVar1->pRight);
      pExpr->pRight = pEVar2;
      pEVar3 = sqlite3ExprListDup(pEVar1->pList);
      pExpr->pList = pEVar3;
      pExpr->iTable = pEVar1->iTable;
      pExpr->pTab = pEVar1->pTab;
      pExpr->iColumn = pEVar1->iColumn;
      pExpr->iAgg = pEVar1->iAgg;
      sqlite3TokenCopy(&pExpr->token,&pEVar1->token);
      sqlite3TokenCopy(&pExpr->span,&pEVar1->span);
      pSVar4 = sqlite3SelectDup(pEVar1->pSelect);
      pExpr->pSelect = pSVar4;
      pExpr->flags = pEVar1->flags;
    }
  }
  return;
}



