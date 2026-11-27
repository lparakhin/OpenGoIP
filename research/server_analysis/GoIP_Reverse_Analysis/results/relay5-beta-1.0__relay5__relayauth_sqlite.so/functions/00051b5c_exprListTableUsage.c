/* FUNCTION exprListTableUsage @ 00051b5c */

Bitmask __regparm3 exprListTableUsage(ExprMaskSet *pMaskSet,ExprList *pList)

{
  Bitmask BVar1;
  int iVar2;
  int iVar3;
  Bitmask mask;
  ExprMaskSet *pMaskSet_local;
  
                    /* Unresolved local var: int i@[DW_OP_reg7(EDI)] */
  mask = 0;
  if ((pList != (ExprList *)0x0) && (iVar3 = 0, 0 < pList->nExpr)) {
    iVar2 = 0;
    do {
      BVar1 = exprTableUsage(pMaskSet,*(Expr **)((int)&pList->a->pExpr + iVar2));
      iVar3 = iVar3 + 1;
      mask = mask | BVar1;
      iVar2 = iVar2 + 0xc;
    } while (iVar3 < pList->nExpr);
  }
  return mask;
}



