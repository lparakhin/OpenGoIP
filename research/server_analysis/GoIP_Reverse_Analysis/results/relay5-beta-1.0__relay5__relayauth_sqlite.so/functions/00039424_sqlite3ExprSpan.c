/* FUNCTION sqlite3ExprSpan @ 00039424 */

void sqlite3ExprSpan(Expr *pExpr,Token *pLeft,Token *pRight)

{
  int iVar1;
  
  iVar1 = sqlite3MallocFailed();
  if (((iVar1 == 0) && (pRight->z != (uchar *)0x0)) && (pLeft->z != (uchar *)0x0)) {
    if ((pLeft->dyn == 0) && (pRight->dyn == 0)) {
      (pExpr->span).z = pLeft->z;
      (pExpr->span).n = pRight->z + (pRight->n - (int)pLeft->z);
    }
    else {
      (pExpr->span).z = (uchar *)0x0;
    }
  }
  return;
}



