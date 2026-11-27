/* FUNCTION sqlite3Expr @ 0806722c */

Expr * sqlite3Expr(int32_t op,Expr *pLeft,Expr *pRight,Token *pToken)

{
  uchar *puVar1;
  undefined4 uVar2;
  Expr *pExpr;
  
                    /* Unresolved local var: Expr * pNew@[DW_OP_reg3(EBX)] */
  pExpr = sqlite3Malloc(0x40);
  if (pExpr == (Expr *)0x0) {
    sqlite3ExprDelete(pLeft);
    sqlite3ExprDelete(pRight);
    pExpr = (Expr *)0x0;
  }
  else {
    pExpr->op = (u8)op;
    pExpr->pLeft = pLeft;
    pExpr->pRight = pRight;
    pExpr->iAgg = -1;
    if (pToken == (Token *)0x0) {
      if ((pLeft != (Expr *)0x0) && (pRight != (Expr *)0x0)) {
        sqlite3ExprSpan(pExpr,&pLeft->span,&pRight->span);
      }
    }
    else {
      puVar1 = pToken->z;
      uVar2 = *(undefined4 *)&pToken->field_0x4;
      *(undefined4 *)&(pExpr->token).field_0x4 = uVar2;
      (pExpr->token).z = puVar1;
      (pExpr->span).z = puVar1;
      *(undefined4 *)&(pExpr->span).field_0x4 = uVar2;
    }
  }
  return pExpr;
}



