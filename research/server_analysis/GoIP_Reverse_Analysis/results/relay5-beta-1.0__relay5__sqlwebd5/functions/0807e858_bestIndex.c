/* FUNCTION bestIndex @ 0807e858 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention */

double bestIndex(Parse *pParse,WhereClause *pWC,SrcList_item *pSrc,Bitmask notReady,
                ExprList *pOrderBy,Index **ppIndex,int32_t *pFlags,int32_t *pnEq)

{
  ExprList *pEVar1;
  Index *pIdx;
  int iCur_00;
  WhereTerm *pWVar2;
  int32_t iVar3;
  int iVar4;
  uint uVar5;
  int nEqCol;
  double dVar6;
  double dVar7;
  double cost;
  int32_t flags;
  int32_t iCur;
  int32_t bestNEq;
  int32_t bestFlags;
  double lowestCost;
  Index *bestIdx;
  int32_t rev;
  
                    /* Unresolved local var: WhereTerm * pTerm@[DW_OP_reg2(EDX)]
                       Unresolved local var: Index * pProbe@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t nEq@[???] */
  iCur_00 = (int)pSrc->iCursor;
  bestIdx = (Index *)0x0;
  lowestCost = _DAT_0808e420;
  bestFlags = 0;
  bestNEq = 0;
  pWVar2 = findTerm(pWC,iCur_00,-1,notReady,3,(Index *)0x0);
  if (pWVar2 != (WhereTerm *)0x0) {
                    /* Unresolved local var: Expr * pExpr@[DW_OP_reg0(EAX)] */
    *ppIndex = (Index *)0x0;
    bestFlags = 1;
    if ((pWVar2->operator & 2) != 0) {
      *pFlags = 0x4001;
      *pnEq = 1;
      return 0.0;
    }
    pEVar1 = pWVar2->pExpr->pList;
    if (pEVar1 == (ExprList *)0x0) {
      lowestCost = _DAT_0808e428;
    }
    else {
      dVar7 = (double)pEVar1->nExpr;
      dVar6 = estLog(dVar7);
      lowestCost = dVar6 * dVar7;
    }
  }
  pIdx = pSrc->pTab->pIndex;
  if (pIdx == (Index *)0x0) {
    cost = _DAT_0808e430;
  }
  else {
    cost = (double)*pIdx->aiRowEst;
  }
  flags = 2;
  pWVar2 = findTerm(pWC,iCur_00,-1,notReady,0x3c,(Index *)0x0);
  if (pWVar2 == (WhereTerm *)0x0) {
    flags = 0;
  }
  else {
    pWVar2 = findTerm(pWC,iCur_00,-1,notReady,0x18,(Index *)0x0);
    if (pWVar2 != (WhereTerm *)0x0) {
      cost = cost * _DAT_0808e438;
      flags = 0x102;
    }
    pWVar2 = findTerm(pWC,iCur_00,-1,notReady,0x24,(Index *)0x0);
    if (pWVar2 != (WhereTerm *)0x0) {
      cost = cost * _DAT_0808e438;
      flags = flags | 0x200;
    }
  }
  uVar5 = flags;
  if (pOrderBy != (ExprList *)0x0) {
    iVar3 = sortableByRowid(iCur_00,pOrderBy,&rev);
    if (iVar3 == 0) {
      dVar7 = estLog(cost);
      cost = dVar7 * cost + cost;
    }
    else {
      uVar5 = flags | 0x1002;
      if (rev != 0) {
        uVar5 = flags | 0x3002;
      }
    }
  }
  flags = uVar5;
  if (cost < lowestCost) {
    bestFlags = flags;
    lowestCost = cost;
  }
  do {
    if (pIdx == (Index *)0x0) {
      *ppIndex = bestIdx;
      *pFlags = bestFlags;
      *pnEq = bestNEq;
      return lowestCost;
    }
                    /* Unresolved local var: int32_t i@[DW_OP_reg7(EDI)]
                       Unresolved local var: double inMultiplier@[DW_OP_reg12(ST1)] */
    nEqCol = 0;
    dVar7 = 1.0;
    flags = 0;
    if (0 < pIdx->nColumn) {
      do {
                    /* Unresolved local var: int32_t j@[???] */
        pWVar2 = findTerm(pWC,iCur_00,pIdx->aiColumn[nEqCol],notReady,3,pIdx);
        if (pWVar2 == (WhereTerm *)0x0) break;
        flags = flags | 0x10;
        if ((pWVar2->operator & 1) != 0) {
                    /* Unresolved local var: Expr * pExpr@[DW_OP_reg0(EAX)] */
          flags = 0x50;
          if (pWVar2->pExpr->pSelect == (Select *)0x0) {
            pEVar1 = pWVar2->pExpr->pList;
            if (pEVar1 != (ExprList *)0x0) {
              dVar7 = ((double)pEVar1->nExpr + _DAT_0808e440) * dVar7;
            }
          }
          else {
            dVar7 = dVar7 * _DAT_0808e448;
          }
        }
        nEqCol = nEqCol + 1;
      } while (nEqCol < pIdx->nColumn);
    }
    uVar5 = pIdx->aiRowEst[nEqCol];
    dVar6 = estLog(dVar7);
    cost = dVar6 * (double)uVar5 * dVar7;
    if ((pIdx->onError == '\0') || ((flags & 0x40U) != 0)) {
      iVar4 = pIdx->nColumn;
    }
    else {
      iVar4 = pIdx->nColumn;
      if (nEqCol == iVar4) {
        flags = flags | 0x4000;
      }
    }
    if (nEqCol < iVar4) {
                    /* Unresolved local var: int32_t j@[DW_OP_reg6(ESI)] */
      iVar3 = pIdx->aiColumn[nEqCol];
      pWVar2 = findTerm(pWC,iCur_00,iVar3,notReady,0x3c,pIdx);
      if (pWVar2 != (WhereTerm *)0x0) {
        pWVar2 = findTerm(pWC,iCur_00,iVar3,notReady,0x18,pIdx);
        uVar5 = flags | 0x20;
        if (pWVar2 != (WhereTerm *)0x0) {
          cost = cost * _DAT_0808e438;
          uVar5 = flags | 0x120;
        }
        flags = uVar5;
        pWVar2 = findTerm(pWC,iCur_00,iVar3,notReady,0x24,pIdx);
        if (pWVar2 != (WhereTerm *)0x0) {
          cost = cost * _DAT_0808e438;
          flags = flags | 0x200;
        }
      }
    }
    uVar5 = flags;
    if (pOrderBy != (ExprList *)0x0) {
      if (((flags & 0x40U) == 0) &&
         (iVar3 = isSortingIndex(pParse,pIdx,pSrc->pTab,iCur_00,pOrderBy,nEqCol,&rev), iVar3 != 0))
      {
        if (flags == 0) {
          flags = 0x20;
        }
        uVar5 = flags | 0x1000;
        if (rev != 0) {
          uVar5 = flags | 0x3000;
        }
      }
      else {
        dVar7 = estLog(cost);
        cost = dVar7 * cost + cost;
      }
    }
    flags = uVar5;
    if ((flags != 0) && (uVar5 = pSrc->colUsed, uVar5 < 0x80000000)) {
                    /* Unresolved local var: Bitmask m@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t j@[DW_OP_reg2(EDX)] */
      iVar4 = 0;
      if (0 < pIdx->nColumn) {
        do {
                    /* Unresolved local var: int32_t x@[DW_OP_reg1(ECX)] */
          if ((uint)pIdx->aiColumn[iVar4] < 0x1f) {
            uVar5 = uVar5 & ~(1 << ((byte)pIdx->aiColumn[iVar4] & 0x1f));
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < pIdx->nColumn);
      }
      if (uVar5 == 0) {
        cost = cost * _DAT_0808d140;
        flags = flags | 0x800;
      }
    }
    if (cost < lowestCost) {
      lowestCost = cost;
      bestFlags = flags;
      bestNEq = nEqCol;
      bestIdx = pIdx;
    }
    pIdx = pIdx->pNext;
  } while( true );
}



