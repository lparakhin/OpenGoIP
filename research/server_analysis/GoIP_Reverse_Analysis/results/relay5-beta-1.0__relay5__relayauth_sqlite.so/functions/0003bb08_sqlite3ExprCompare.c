/* FUNCTION sqlite3ExprCompare @ 0003bb08 */

int sqlite3ExprCompare(Expr *pA,Expr *pB)

{
  uchar *zLeft;
  uchar *zRight;
  int iVar1;
  ExprList *pEVar2;
  ExprList *pEVar3;
  uint N;
  int local_1c;
  int i;
  
  if ((pA == (Expr *)0x0) || (pB == (Expr *)0x0)) {
    return (uint)(pB == pA);
  }
  if (pA->op != pB->op) {
    return 0;
  }
  if ((pA->flags & 0x10) != (pB->flags & 0x10)) {
    return 0;
  }
  iVar1 = sqlite3ExprCompare(pA->pLeft,pB->pLeft);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = sqlite3ExprCompare(pA->pRight,pB->pRight);
  if (iVar1 == 0) {
    return 0;
  }
  pEVar3 = pA->pList;
  if (pEVar3 == (ExprList *)0x0) {
    if (pB->pList != (ExprList *)0x0) {
      return 0;
    }
  }
  else {
    pEVar2 = pB->pList;
    if (pEVar2 == (ExprList *)0x0) {
      return 0;
    }
    if (pEVar3->nExpr != pEVar2->nExpr) {
      return 0;
    }
    i = 0;
    local_1c = 0;
    if (0 < pEVar3->nExpr) {
      while( true ) {
        iVar1 = sqlite3ExprCompare(*(Expr **)((int)&pEVar3->a->pExpr + local_1c),
                                   *(Expr **)((int)&pEVar2->a->pExpr + local_1c));
        if (iVar1 == 0) {
          return 0;
        }
        i = i + 1;
        pEVar3 = pA->pList;
        local_1c = local_1c + 0xc;
        if (pEVar3->nExpr <= i) break;
        pEVar2 = pB->pList;
      }
    }
  }
  if ((((pA->pSelect != (Select *)0x0) || (pB->pSelect != (Select *)0x0)) ||
      (pA->iTable != pB->iTable)) || (pA->iColumn != pB->iColumn)) {
    return 0;
  }
  zLeft = (pA->token).z;
  if (zLeft != (uchar *)0x0) {
    zRight = (pB->token).z;
    if (zRight == (uchar *)0x0) {
      return 0;
    }
    N = (pB->token).n;
    if (N != (pA->token).n) {
      return 0;
    }
    iVar1 = sqlite3StrNICmp((char *)zLeft,(char *)zRight,N);
    if (iVar1 != 0) {
      return 0;
    }
  }
  return 1;
}



