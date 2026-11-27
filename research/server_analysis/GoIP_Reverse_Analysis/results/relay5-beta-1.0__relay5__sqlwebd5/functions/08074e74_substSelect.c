/* FUNCTION substSelect @ 08074e74 */

void substSelect(Select *p,int32_t iTable,ExprList *pEList)

{
  if (p == (Select *)0x0) {
    return;
  }
  substExprList(p->pEList,iTable,pEList);
  substExprList(p->pGroupBy,iTable,pEList);
  substExprList(p->pOrderBy,iTable,pEList);
  substExpr(p->pHaving,iTable,pEList);
  substExpr(p->pWhere,iTable,pEList);
  return;
}



