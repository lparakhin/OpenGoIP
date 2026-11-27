/* FUNCTION whereSplit @ 00051aa0 */

void __regparm2 whereSplit(WhereClause *pWC,Expr *pExpr,int op)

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



