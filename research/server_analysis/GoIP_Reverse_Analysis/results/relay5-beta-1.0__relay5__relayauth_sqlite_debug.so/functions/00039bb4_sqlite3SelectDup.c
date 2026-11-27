/* FUNCTION sqlite3SelectDup @ 00039bb4 */

Select * sqlite3SelectDup(Select *p)

{
  Select *pSVar1;
  ExprList *pEVar2;
  SrcList *pSVar3;
  Expr *pEVar4;
  Select *pSVar5;
  
                    /* Unresolved local var: Select * pNew@[DW_OP_reg3(EBX)] */
  pSVar5 = (Select *)0x0;
  if (p != (Select *)0x0) {
    pSVar1 = sqlite3MallocRaw(0x44,1);
    pSVar5 = (Select *)0x0;
    if (pSVar1 != (Select *)0x0) {
      pSVar1->isDistinct = p->isDistinct;
      pEVar2 = sqlite3ExprListDup(p->pEList);
      pSVar1->pEList = pEVar2;
      pSVar3 = sqlite3SrcListDup(p->pSrc);
      pSVar1->pSrc = pSVar3;
      pEVar4 = sqlite3ExprDup(p->pWhere);
      pSVar1->pWhere = pEVar4;
      pEVar2 = sqlite3ExprListDup(p->pGroupBy);
      pSVar1->pGroupBy = pEVar2;
      pEVar4 = sqlite3ExprDup(p->pHaving);
      pSVar1->pHaving = pEVar4;
      pEVar2 = sqlite3ExprListDup(p->pOrderBy);
      pSVar1->pOrderBy = pEVar2;
      pSVar1->op = p->op;
      pSVar5 = sqlite3SelectDup(p->pPrior);
      pSVar1->pPrior = pSVar5;
      pEVar4 = sqlite3ExprDup(p->pLimit);
      pSVar1->pLimit = pEVar4;
      pEVar4 = sqlite3ExprDup(p->pOffset);
      pSVar1->pOffset = pEVar4;
      pSVar1->isResolved = p->isResolved;
      pSVar1->isAgg = p->isAgg;
      pSVar1->iLimit = -1;
      pSVar1->iOffset = -1;
      pSVar1->usesEphm = '\0';
      pSVar1->disallowOrderBy = '\0';
      pSVar1->pRightmost = (Select *)0x0;
      pSVar1->addrOpenEphm[0] = -1;
      pSVar1->addrOpenEphm[1] = -1;
      pSVar1->addrOpenEphm[2] = -1;
      pSVar5 = pSVar1;
    }
  }
  return pSVar5;
}



