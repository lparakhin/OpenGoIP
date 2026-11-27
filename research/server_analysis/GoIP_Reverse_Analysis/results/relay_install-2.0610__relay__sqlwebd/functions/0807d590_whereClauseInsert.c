/* FUNCTION whereClauseInsert @ 0807d590 */

int32_t whereClauseInsert(WhereClause *pWC,Expr *p,int32_t flags)

{
  WhereTerm *pWVar1;
  WhereTerm *pWVar2;
  int iVar3;
  uint uVar4;
  WhereTerm *pWVar5;
  WhereTerm *pOld;
  
                    /* Unresolved local var: WhereTerm * pTerm@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t idx@[???] */
  iVar3 = pWC->nTerm;
  if (pWC->nSlot <= iVar3) {
    pWVar1 = pWC->a;
    pWVar2 = sqlite3Malloc(pWC->nSlot * 0x38);
    pWC->a = pWVar2;
    if (pWVar2 == (WhereTerm *)0x0) {
      return 0;
    }
    pWVar5 = pWVar1;
    for (uVar4 = (uint)(pWC->nTerm * 0x1c) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      pWVar2->pExpr = pWVar5->pExpr;
      pWVar5 = (WhereTerm *)&pWVar5->iParent;
      pWVar2 = (WhereTerm *)&pWVar2->iParent;
    }
    if (pWVar1 != pWC->aStatic) {
      sqlite3FreeX(pWVar1);
    }
    pWC->nSlot = pWC->nSlot << 1;
    iVar3 = pWC->nTerm;
  }
  pWVar1 = pWC->a + iVar3;
  pWC->nTerm = iVar3 + 1;
  pWVar1->pExpr = p;
  pWVar1->flags = (u8)flags;
  pWVar1->pWC = pWC;
  pWVar1->iParent = -1;
  return iVar3;
}



