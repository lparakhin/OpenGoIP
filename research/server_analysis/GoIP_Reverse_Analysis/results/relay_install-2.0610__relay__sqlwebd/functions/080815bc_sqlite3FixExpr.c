/* FUNCTION sqlite3FixExpr @ 080815bc */

int32_t sqlite3FixExpr(DbFixer *pFix,Expr *pExpr)

{
  int32_t iVar1;
  
  while( true ) {
    if (pExpr == (Expr *)0x0) {
      return 0;
    }
    iVar1 = sqlite3FixSelect(pFix,pExpr->pSelect);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = sqlite3FixExprList(pFix,pExpr->pList);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = sqlite3FixExpr(pFix,pExpr->pRight);
    if (iVar1 != 0) break;
    pExpr = pExpr->pLeft;
  }
  return 1;
}



