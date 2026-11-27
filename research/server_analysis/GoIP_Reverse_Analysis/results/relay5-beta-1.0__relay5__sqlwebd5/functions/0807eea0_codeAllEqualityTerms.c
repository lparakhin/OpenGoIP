/* FUNCTION codeAllEqualityTerms @ 0807eea0 */

void codeAllEqualityTerms
               (Parse *pParse,WhereLevel *pLevel,WhereClause *pWC,Bitmask notReady,int32_t brk)

{
  int iVar1;
  Vdbe *p;
  int32_t iCur_00;
  Index *pIdx;
  int iVar2;
  int iVar3;
  WhereTerm *pTerm;
  bool bVar4;
  int32_t iCur;
  Vdbe *v;
  int32_t termsInMem;
  int32_t nEq;
  
                    /* Unresolved local var: Index * pIdx@[DW_OP_reg6(ESI)]
                       Unresolved local var: WhereTerm * pTerm@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t j@[DW_OP_reg3(EBX)] */
  iVar1 = pLevel->nEq;
  p = pParse->pVdbe;
  iCur_00 = pLevel->iTabCur;
  pLevel->iMem = pParse->nMem;
  iVar2 = pParse->nMem + 1;
  pParse->nMem = iVar2;
  bVar4 = (pLevel->flags & 0x40) != 0;
  pIdx = pLevel->pIdx;
  if (bVar4) {
    pParse->nMem = iVar2 + pLevel->nEq;
  }
  iVar2 = 0;
  if (0 < pIdx->nColumn) {
    do {
                    /* Unresolved local var: int32_t k@[???] */
      pTerm = findTerm(pWC,iCur_00,pIdx->aiColumn[iVar2],notReady,3,pIdx);
      if (pTerm == (WhereTerm *)0x0) break;
      codeEqualityTerm(pParse,pTerm,brk,pLevel);
      if (bVar4) {
        sqlite3VdbeAddOp(p,0x6b,pLevel->iMem + iVar2 + 1,1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < pIdx->nColumn);
  }
  if ((bVar4) && (iVar2 = 0, 0 < iVar1)) {
    do {
      iVar3 = pLevel->iMem + iVar2;
      iVar2 = iVar2 + 1;
      sqlite3VdbeAddOp(p,0x2e,iVar3 + 1,0);
    } while (iVar2 < iVar1);
  }
  return;
}



