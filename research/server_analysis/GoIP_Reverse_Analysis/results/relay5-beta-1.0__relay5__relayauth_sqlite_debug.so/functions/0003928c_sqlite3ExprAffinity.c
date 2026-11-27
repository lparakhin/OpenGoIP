/* FUNCTION sqlite3ExprAffinity @ 0003928c */

char sqlite3ExprAffinity(Expr *pExpr)

{
  u8 uVar1;
  char cVar2;
  
                    /* Unresolved local var: int op@[DW_OP_reg2(EDX)] */
  uVar1 = pExpr->op;
  if (uVar1 == '\x15') {
    cVar2 = sqlite3ExprAffinity(pExpr->pLeft);
  }
  else {
    if (uVar1 != 'o') {
      if (uVar1 == '\x1f') {
        cVar2 = sqlite3AffinityType(&pExpr->token);
        return cVar2;
      }
      return pExpr->affinity;
    }
    cVar2 = sqlite3ExprAffinity(pExpr->pSelect->pEList->a->pExpr);
  }
  return cVar2;
}



