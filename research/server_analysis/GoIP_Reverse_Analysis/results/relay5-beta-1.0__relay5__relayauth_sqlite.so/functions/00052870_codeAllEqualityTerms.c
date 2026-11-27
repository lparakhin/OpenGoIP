/* FUNCTION codeAllEqualityTerms @ 00052870 */

void __regparm2
codeAllEqualityTerms(Parse *pParse,WhereLevel *pLevel,WhereClause *pWC,Bitmask notReady,int brk)

{
  int iVar1;
  Vdbe *p;
  Index *pIdx;
  WhereTerm *pTerm;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iCur;
  Vdbe *v;
  int termsInMem;
  int nEq;
  Parse *pParse_local;
  
                    /* Unresolved local var: Index * pIdx@[DW_OP_reg6(ESI)]
                       Unresolved local var: WhereTerm * pTerm@[DW_OP_reg0(EAX)]
                       Unresolved local var: int j@[DW_OP_reg3(EBX)] */
  iVar1 = pLevel->nEq;
  p = pParse->pVdbe;
  iVar4 = pLevel->iTabCur;
  iVar3 = pParse->nMem;
  pParse->nMem = iVar3 + 1;
  bVar5 = (pLevel->flags & 0x40) != 0;
  pIdx = pLevel->pIdx;
  pLevel->iMem = iVar3;
  if (bVar5) {
    pParse->nMem = pParse->nMem + pLevel->nEq;
  }
  iVar3 = 0;
  if (0 < pIdx->nColumn) {
    do {
      while( true ) {
                    /* Unresolved local var: int k@[???] */
        pTerm = findTerm(pWC,iVar4,pIdx->aiColumn[iVar3],notReady,3,pIdx);
        if (pTerm == (WhereTerm *)0x0) goto LAB_0005292c;
        codeEqualityTerm(pParse,pTerm,brk,pLevel);
        if (!bVar5) break;
        iVar2 = pLevel->iMem + iVar3;
        iVar3 = iVar3 + 1;
        sqlite3VdbeAddOp(p,0x7c,iVar2 + 1,1);
        if (pIdx->nColumn <= iVar3) goto LAB_0005292c;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < pIdx->nColumn);
  }
LAB_0005292c:
  if ((bVar5) && (iVar4 = 0, 0 < iVar1)) {
    do {
      sqlite3VdbeAddOp(p,1,pLevel->iMem + iVar4 + 1,0);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



