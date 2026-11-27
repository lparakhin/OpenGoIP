/* FUNCTION sqlite3ExprCompare @ 08069c08 */

int32_t sqlite3ExprCompare(Expr *pA,Expr *pB)

{
  uchar *zLeft;
  uchar *zRight;
  int32_t iVar1;
  ExprList *pEVar2;
  ExprList *pEVar3;
  uint N;
  int iVar4;
  int32_t i;
  
  if (pA == (Expr *)0x0) {
    return (uint)(pB == (Expr *)0x0);
  }
  if (pB == (Expr *)0x0) {
    return 0;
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
    iVar4 = 0;
    i = 0;
    if (0 < pEVar3->nExpr) {
      while( true ) {
        iVar1 = sqlite3ExprCompare(*(Expr **)((int)&pEVar3->a->pExpr + iVar4),
                                   *(Expr **)((int)&pEVar2->a->pExpr + iVar4));
        if (iVar1 == 0) {
          return 0;
        }
        i = i + 1;
        pEVar3 = pA->pList;
        iVar4 = iVar4 + 0xc;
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



