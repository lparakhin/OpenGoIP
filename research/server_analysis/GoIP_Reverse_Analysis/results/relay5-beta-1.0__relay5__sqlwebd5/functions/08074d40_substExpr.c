/* FUNCTION substExpr @ 08074d40 */

void substExpr(Expr *pExpr,int32_t iTable,ExprList *pEList)

{
  Expr *pEVar1;
  Expr *pEVar2;
  ExprList *pEVar3;
  Select *pSVar4;
  
  if (pExpr != (Expr *)0x0) {
    if ((pExpr->op != '\a') || (pExpr->iTable != iTable)) {
      substExpr(pExpr->pLeft,iTable,pEList);
      substExpr(pExpr->pRight,iTable,pEList);
      substSelect(pExpr->pSelect,iTable,pEList);
      substExprList(pExpr->pList,iTable,pEList);
      return;
    }
    if (pExpr->iColumn < 0) {
      pExpr->op = 'c';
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



