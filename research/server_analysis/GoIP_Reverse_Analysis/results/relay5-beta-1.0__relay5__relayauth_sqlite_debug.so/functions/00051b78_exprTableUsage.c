/* FUNCTION exprTableUsage @ 00051b78 */

Bitmask __regparm3 exprTableUsage(ExprMaskSet *pMaskSet,Expr *p)

{
  Bitmask BVar1;
  Bitmask BVar2;
  Bitmask BVar3;
  Bitmask BVar4;
  
                    /* Unresolved local var: Bitmask mask@[DW_OP_reg3(EBX)] */
  BVar1 = 0;
  if (p != (Expr *)0x0) {
    if (p->op == 0x96) {
      BVar1 = getMask(pMaskSet,p->iTable);
      return BVar1;
    }
    BVar2 = exprTableUsage(pMaskSet,p->pRight);
    BVar3 = exprTableUsage(pMaskSet,p->pLeft);
    BVar4 = exprListTableUsage(pMaskSet,p->pList);
    BVar1 = exprSelectTableUsage(pMaskSet,p->pSelect);
    BVar1 = BVar1 | BVar2 | BVar3 | BVar4;
  }
  return BVar1;
}



