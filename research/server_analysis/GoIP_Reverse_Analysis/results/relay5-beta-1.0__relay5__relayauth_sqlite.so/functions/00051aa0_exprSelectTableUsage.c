/* FUNCTION exprSelectTableUsage @ 00051aa0 */

Bitmask __regparm3 exprSelectTableUsage(ExprMaskSet *pMaskSet,Select *pS)

{
  Bitmask BVar1;
  Bitmask BVar2;
  Bitmask BVar3;
  Bitmask BVar4;
  Bitmask BVar5;
  
                    /* Unresolved local var: Bitmask mask@[DW_OP_reg6(ESI)] */
  BVar5 = 0;
  if (pS != (Select *)0x0) {
    BVar1 = exprListTableUsage(pMaskSet,pS->pEList);
    BVar2 = exprListTableUsage(pMaskSet,pS->pGroupBy);
    BVar3 = exprListTableUsage(pMaskSet,pS->pOrderBy);
    BVar4 = exprTableUsage(pMaskSet,pS->pWhere);
    BVar5 = exprTableUsage(pMaskSet,pS->pHaving);
    BVar5 = BVar1 | BVar2 | BVar3 | BVar4 | BVar5;
  }
  return BVar5;
}



