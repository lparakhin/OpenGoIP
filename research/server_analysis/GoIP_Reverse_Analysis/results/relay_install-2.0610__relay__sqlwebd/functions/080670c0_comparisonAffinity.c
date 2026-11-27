/* FUNCTION comparisonAffinity @ 080670c0 */

char comparisonAffinity(Expr *pExpr)

{
  char cVar1;
  Expr *pExpr_00;
  
                    /* Unresolved local var: char aff@[DW_OP_reg0(EAX)] */
  cVar1 = sqlite3ExprAffinity(pExpr->pLeft);
  pExpr_00 = pExpr->pRight;
  if (pExpr_00 == (Expr *)0x0) {
    if (pExpr->pSelect == (Select *)0x0) {
      if (cVar1 == '\0') {
        return 'n';
      }
      return cVar1;
    }
    pExpr_00 = pExpr->pSelect->pEList->a->pExpr;
  }
  cVar1 = sqlite3CompareAffinity(pExpr_00,cVar1);
  return cVar1;
}



