/* FUNCTION sqlite3ExprResolveNames @ 08068c8c */

int32_t sqlite3ExprResolveNames(NameContext *pNC,Expr *pExpr)

{
  u8 uVar1;
  uint uVar2;
  
                    /* Unresolved local var: int32_t savedHasAgg@[DW_OP_reg7(EDI)] */
  uVar2 = 0;
  if (pExpr != (Expr *)0x0) {
    uVar1 = pNC->hasAgg;
    pNC->hasAgg = '\0';
    walkExprTree(pExpr,nameResolverStep,pNC);
    if (0 < pNC->nErr) {
      pExpr->flags = pExpr->flags | 8;
    }
    if (pNC->hasAgg == '\0') {
      if (uVar1 != '\0') {
        pNC->hasAgg = '\x01';
      }
    }
    else {
      pExpr->flags = pExpr->flags | 2;
    }
    uVar2 = pExpr->flags >> 3 & 1;
  }
  return uVar2;
}



