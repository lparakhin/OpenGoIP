/* FUNCTION whereSplit @ 0807d640 */

void whereSplit(WhereClause *pWC,Expr *pExpr,int32_t op)

{
  while( true ) {
    if (pExpr == (Expr *)0x0) {
      return;
    }
    if ((uint)pExpr->op != op) break;
    whereSplit(pWC,pExpr->pLeft,op);
    pExpr = pExpr->pRight;
  }
  whereClauseInsert(pWC,pExpr,0);
  return;
}



