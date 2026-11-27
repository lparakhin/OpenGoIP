/* FUNCTION sqlite3ExprAffinity @ 080674b0 */

char sqlite3ExprAffinity(Expr *pExpr)

{
  u8 uVar1;
  char cVar2;
  Expr *pExpr_00;
  
                    /* Unresolved local var: int32_t op@[DW_OP_reg2(EDX)] */
  uVar1 = pExpr->op;
  if (uVar1 == '\x1c') {
    pExpr_00 = pExpr->pLeft;
  }
  else {
    if (uVar1 != 'v') {
      if (uVar1 == '&') {
        cVar2 = sqlite3AffinityType(&pExpr->token);
        return cVar2;
      }
      return pExpr->affinity;
    }
    pExpr_00 = pExpr->pSelect->pEList->a->pExpr;
  }
  cVar2 = sqlite3ExprAffinity(pExpr_00);
  return cVar2;
}



