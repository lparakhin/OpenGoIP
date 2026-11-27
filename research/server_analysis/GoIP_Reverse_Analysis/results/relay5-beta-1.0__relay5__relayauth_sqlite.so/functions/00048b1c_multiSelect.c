/* FUNCTION multiSelect @ 00048b1c */

int __regparm2 multiSelect(Parse *pParse,Select *p,int eDest,int iParm,char *aff)

{
  byte bVar1;
  ExprList *pOrderBy_00;
  Expr *pEVar2;
  Expr *pEVar3;
  Vdbe *p_00;
  uint uVar4;
  CollSeq *pCVar5;
  int iVar6;
  int iVar7;
  int p2;
  int iVar8;
  char *pcVar9;
  Select *pSVar10;
  uint uVar11;
  Select *pSVar12;
  Select *pSVar13;
  int *piVar14;
  ExprList_item *pEVar15;
  CollSeq **ppCVar16;
  Select *pSVar17;
  CollSeq **ppCVar18;
  CollSeq **ppCVar19;
  int iVar20;
  CollSeq **ppCVar21;
  int iVar22;
  bool bVar23;
  char *zFormat;
  u8 *pSortOrder;
  int nOrderByExpr;
  CollSeq **aCopy;
  KeyInfo *pKeyInfo;
  int iStart;
  int iStart_1;
  int priorOp;
  int op;
  int unionTab;
  int nSetP2;
  ExprList *pOrderBy;
  Vdbe *v;
  int rc;
  Select *p_local;
  Parse *pParse_local;
  int aSetP2 [2];
  
                    /* Unresolved local var: Select * pPrior@[???]
                       Unresolved local var: int nCol@[???] */
  if (p == (Select *)0x0) {
    return 1;
  }
  pSVar17 = p->pPrior;
  if (pSVar17 == (Select *)0x0) {
    return 1;
  }
  if (pSVar17->pOrderBy != (ExprList *)0x0) {
    pcVar9 = selectOpName((uint)p->op);
    zFormat = "ORDER BY clause should come after %s not before";
    goto LAB_00048f9e;
  }
  if (pSVar17->pLimit != (Expr *)0x0) {
    pcVar9 = selectOpName((uint)p->op);
    zFormat = "LIMIT clause should come after %s not before";
    goto LAB_00048f9e;
  }
  p_00 = sqlite3GetVdbe(pParse);
  if (p_00 == (Vdbe *)0x0) {
    return 1;
  }
  bVar23 = eDest == 8;
  if (bVar23) {
    aSetP2[0] = sqlite3VdbeAddOp(p_00,0x79,iParm,0);
    eDest = 7;
  }
  nSetP2 = (int)bVar23;
  pOrderBy_00 = p->pOrderBy;
  bVar1 = p->op;
  if (bVar1 == 0x6c) {
    if (pOrderBy_00 != (ExprList *)0x0) goto LAB_00048d61;
                    /* Unresolved local var: int addr@[DW_OP_reg3(EBX)] */
    pSVar17->pLimit = p->pLimit;
    pSVar17->pOffset = p->pOffset;
    iVar20 = sqlite3Select(pParse,pSVar17,eDest,iParm,(Select *)0x0,0,(int *)0x0,aff);
    iVar22 = 0;
    p->pLimit = (Expr *)0x0;
    p->pOffset = (Expr *)0x0;
    if (iVar20 != 0) {
      return iVar20;
    }
    iVar20 = pSVar17->iLimit;
    iVar6 = pSVar17->iOffset;
    p->pPrior = (Select *)0x0;
    p->iLimit = iVar20;
    p->iOffset = iVar6;
    if (-1 < iVar20) {
      iVar22 = sqlite3VdbeAddOp(p_00,0x77,iVar20,0);
    }
    iVar20 = sqlite3Select(pParse,p,eDest,iParm,(Select *)0x0,0,(int *)0x0,aff);
    p->pPrior = pSVar17;
    if (iVar20 != 0) {
      return iVar20;
    }
    if (iVar22 != 0) {
      sqlite3VdbeJumpHere(p_00,iVar22);
    }
  }
  else if (bVar1 < 0x6d) {
    if (bVar1 == 0x6b) {
LAB_00048d61:
                    /* Unresolved local var: Expr * pLimit@[DW_OP_reg6(ESI)]
                       Unresolved local var: Expr * pOffset@[DW_OP_reg3(EBX)]
                       Unresolved local var: int addr@[DW_OP_reg0(EAX)] */
      op = 0;
      priorOp = 7;
      if (bVar1 != 0x6c) {
        priorOp = 1;
      }
      if ((((eDest != priorOp) || (pOrderBy_00 != (ExprList *)0x0)) || (p->pLimit != (Expr *)0x0))
         || (unionTab = iParm, p->pOffset != (Expr *)0x0)) {
        unionTab = pParse->nTab;
        pParse->nTab = unionTab + 1;
        if ((pOrderBy_00 != (ExprList *)0x0) &&
           (iVar20 = matchOrderbyToColumn(pParse,p,pOrderBy_00,unionTab,1), iVar20 != 0)) {
          return 1;
        }
        iVar20 = sqlite3VdbeAddOp(p_00,0x79,unionTab,0);
        if (priorOp == 7) {
          aSetP2[nSetP2] = iVar20;
          nSetP2 = nSetP2 + 1;
        }
        else {
          p->addrOpenEphm[0] = iVar20;
          p->pRightmost->usesEphm = '\x01';
        }
        createSortingIndex(pParse,p,pOrderBy_00);
      }
      iVar20 = sqlite3Select(pParse,pSVar17,priorOp,unionTab,(Select *)0x0,0,(int *)0x0,aff);
      if (iVar20 != 0) {
        return iVar20;
      }
      bVar1 = p->op;
      if (bVar1 == 0x6c) {
        op = 7;
      }
      else if (bVar1 < 0x6d) {
        if (bVar1 == 0x6b) {
          op = 1;
        }
      }
      else if (bVar1 == 0x6d) {
        op = 2;
      }
      p->disallowOrderBy = pOrderBy_00 != (ExprList *)0x0;
      pEVar2 = p->pOffset;
      pEVar3 = p->pLimit;
      p->pPrior = (Select *)0x0;
      p->pOrderBy = (ExprList *)0x0;
      p->pLimit = (Expr *)0x0;
      p->pOffset = (Expr *)0x0;
      iVar20 = sqlite3Select(pParse,p,op,unionTab,(Select *)0x0,0,(int *)0x0,aff);
      p->pPrior = pSVar17;
      p->pOrderBy = pOrderBy_00;
      sqlite3ExprDelete(p->pLimit);
      p->pOffset = pEVar2;
      p->pLimit = pEVar3;
      p->iLimit = -1;
      p->iOffset = -1;
      if (iVar20 != 0) {
        return iVar20;
      }
      if ((eDest != priorOp) || (unionTab != iParm)) {
                    /* Unresolved local var: int iCont@[DW_OP_reg6(ESI)]
                       Unresolved local var: int iBreak@[DW_OP_reg3(EBX)] */
        if (eDest == 4) {
          pSVar12 = p;
                    /* Unresolved local var: Select * pFirst@[DW_OP_reg2(EDX)] */
          while (pSVar12->pPrior != (Select *)0x0) {
            pSVar12 = pSVar12->pPrior;
          }
          generateColumnNames(pParse,(SrcList *)0x0,pSVar12->pEList);
        }
        iVar20 = sqlite3VdbeMakeLabel(p_00);
        iVar22 = sqlite3VdbeMakeLabel(p_00);
        computeLimitRegisters(pParse,p,iVar20);
        sqlite3VdbeAddOp(p_00,0x7d,unionTab,iVar20);
        iVar6 = sqlite3VdbeCurrentAddr(p_00);
        iVar7 = selectInnerLoop(pParse,p,p->pEList,unionTab,p->pEList->nExpr,pOrderBy_00,-1,eDest,
                                iParm,iVar22,iVar20,(char *)0x0);
        if (iVar7 != 0) {
                    /* Unresolved local var: int tab1@[???]
                       Unresolved local var: int tab2@[???]
                       Unresolved local var: int iCont@[DW_OP_reg3(EBX)]
                       Unresolved local var: int iBreak@[DW_OP_reg6(ESI)]
                       Unresolved local var: Expr * pLimit@[DW_OP_reg3(EBX)]
                       Unresolved local var: Expr * pOffset@[DW_OP_reg6(ESI)]
                       Unresolved local var: int addr@[DW_OP_reg0(EAX)] */
          return 1;
        }
        sqlite3VdbeResolveLabel(p_00,iVar22);
        sqlite3VdbeAddOp(p_00,0x6e,unionTab,iVar6);
        sqlite3VdbeResolveLabel(p_00,iVar20);
        sqlite3VdbeAddOp(p_00,0x1e,unionTab,0);
      }
    }
  }
  else {
    if (bVar1 == 0x6d) goto LAB_00048d61;
    if (bVar1 == 0x6e) {
      iVar20 = pParse->nTab;
      iVar22 = iVar20 + 1;
      pParse->nTab = iVar20 + 2;
      if ((pOrderBy_00 != (ExprList *)0x0) &&
         (iVar6 = matchOrderbyToColumn(pParse,p,pOrderBy_00,iVar20,1), iVar6 != 0)) {
        return 1;
      }
      createSortingIndex(pParse,p,pOrderBy_00);
      iVar6 = sqlite3VdbeAddOp(p_00,0x79,iVar20,0);
      p->addrOpenEphm[0] = iVar6;
      p->pRightmost->usesEphm = '\x01';
      iVar6 = sqlite3Select(pParse,pSVar17,1,iVar20,(Select *)0x0,0,(int *)0x0,aff);
      if (iVar6 != 0) {
        return iVar6;
      }
      iVar6 = sqlite3VdbeAddOp(p_00,0x79,iVar22,0);
      pEVar2 = p->pLimit;
      pEVar3 = p->pOffset;
      p->addrOpenEphm[1] = iVar6;
      p->pPrior = (Select *)0x0;
      p->pLimit = (Expr *)0x0;
      p->pOffset = (Expr *)0x0;
      iVar6 = sqlite3Select(pParse,p,1,iVar22,(Select *)0x0,0,(int *)0x0,aff);
      p->pPrior = pSVar17;
      sqlite3ExprDelete(p->pLimit);
      p->pLimit = pEVar2;
      p->pOffset = pEVar3;
      if (iVar6 != 0) {
        return iVar6;
      }
      if (eDest == 4) {
                    /* Unresolved local var: Select * pFirst@[DW_OP_reg2(EDX)] */
        pSVar12 = p->pPrior;
        pSVar13 = p;
        while (pSVar10 = pSVar12, pSVar10 != (Select *)0x0) {
          pSVar13 = pSVar10;
          pSVar12 = pSVar10->pPrior;
        }
        generateColumnNames(pParse,(SrcList *)0x0,pSVar13->pEList);
      }
      iVar6 = sqlite3VdbeMakeLabel(p_00);
      iVar7 = sqlite3VdbeMakeLabel(p_00);
      computeLimitRegisters(pParse,p,iVar6);
      sqlite3VdbeAddOp(p_00,0x7d,iVar20,iVar6);
      p2 = sqlite3VdbeAddOp(p_00,8,iVar20,0);
      sqlite3VdbeAddOp(p_00,0x22,iVar22,iVar7);
      iVar8 = selectInnerLoop(pParse,p,p->pEList,iVar20,p->pEList->nExpr,pOrderBy_00,-1,eDest,iParm,
                              iVar7,iVar6,(char *)0x0);
      if (iVar8 != 0) {
        return 1;
      }
      sqlite3VdbeResolveLabel(p_00,iVar7);
      sqlite3VdbeAddOp(p_00,0x6e,iVar20,p2);
      sqlite3VdbeResolveLabel(p_00,iVar6);
      sqlite3VdbeAddOp(p_00,0x1e,iVar22,0);
      sqlite3VdbeAddOp(p_00,0x1e,iVar20,0);
    }
  }
  uVar11 = p->pEList->nExpr;
  if (uVar11 == pSVar17->pEList->nExpr) {
    if (nSetP2 != 0) {
      piVar14 = aSetP2 + nSetP2;
      do {
        piVar14 = piVar14 + -1;
        nSetP2 = nSetP2 + -1;
        sqlite3VdbeChangeP2(p_00,*piVar14,uVar11);
      } while (nSetP2 != 0);
    }
    if (pOrderBy_00 == (ExprList *)0x0) {
      if (p->usesEphm == '\0') {
        return 0;
      }
      uVar4 = uVar11;
    }
    else {
                    /* Unresolved local var: int i@[DW_OP_reg7(EDI)]
                       Unresolved local var: Select * pLoop@[DW_OP_reg6(ESI)]
                       Unresolved local var: int nKeyCol@[DW_OP_reg0(EAX)]
                       Unresolved local var: CollSeq * * apColl@[DW_OP_reg6(ESI)] */
      uVar4 = uVar11 + pOrderBy_00->nExpr;
    }
    pKeyInfo = sqlite3Malloc(uVar4 * 5 + 0x10,1);
    if (pKeyInfo == (KeyInfo *)0x0) {
      return 7;
    }
    pKeyInfo->enc = pParse->db->aDb->pSchema->enc;
    iVar20 = 0;
    pKeyInfo->nField = uVar11;
    ppCVar19 = pKeyInfo->aColl;
    if (0 < (int)uVar11) {
      ppCVar16 = ppCVar19;
      do {
        pCVar5 = multiSelectCollSeq(pParse,p,iVar20);
        *ppCVar16 = pCVar5;
        if (pCVar5 == (CollSeq *)0x0) {
          *ppCVar16 = pParse->db->pDfltColl;
        }
        iVar20 = iVar20 + 1;
        ppCVar16 = ppCVar16 + 1;
      } while (iVar20 < (int)uVar11);
    }
    pSVar17 = p;
    do {
      iVar20 = 0;
      do {
                    /* Unresolved local var: int addr@[DW_OP_reg3(EBX)] */
        iVar22 = pSVar17->addrOpenEphm[iVar20];
        if (iVar22 < 0) break;
        sqlite3VdbeChangeP2(p_00,iVar22,uVar11);
        iVar20 = iVar20 + 1;
        sqlite3VdbeChangeP3(p_00,iVar22,(char *)pKeyInfo,-6);
      } while (iVar20 < 2);
      pSVar17 = pSVar17->pPrior;
      if (pSVar17 == (Select *)0x0) {
        if (pOrderBy_00 != (ExprList *)0x0) {
                    /* Unresolved local var: ExprList_item * pOTerm@[DW_OP_reg3(EBX)]
                       Unresolved local var: int addr@[DW_OP_reg3(EBX)] */
          iVar20 = pOrderBy_00->nExpr;
          pEVar15 = pOrderBy_00->a;
          ppCVar16 = pKeyInfo->aColl + iVar20;
          pSortOrder = (u8 *)(ppCVar16 + uVar11);
          pKeyInfo->aSortOrder = pSortOrder;
          ppCVar18 = ppCVar19;
          ppCVar21 = ppCVar16;
          for (uVar11 = uVar11 & 0x3fffffff; uVar11 != 0; uVar11 = uVar11 - 1) {
            *ppCVar21 = *ppCVar18;
            ppCVar18 = ppCVar18 + 1;
            ppCVar21 = ppCVar21 + 1;
          }
          if (0 < iVar20) {
            iVar22 = iVar20;
            do {
              if (pEVar15->zName == (char *)0x0) {
                *ppCVar19 = ppCVar16[pEVar15->pExpr->iColumn];
              }
              else {
                    /* Unresolved local var: Expr * pExpr@[DW_OP_reg2(EDX)]
                       Unresolved local var: char * zName@[DW_OP_reg0(EAX)] */
                pCVar5 = sqlite3LocateCollSeq(pParse,pEVar15->zName,-1);
                *ppCVar19 = pCVar5;
              }
              *pSortOrder = pEVar15->sortOrder;
              pEVar15 = pEVar15 + 1;
              pSortOrder = pSortOrder + 1;
              ppCVar19 = ppCVar19 + 1;
              iVar22 = iVar22 + -1;
            } while (iVar22 != 0);
          }
          iVar22 = p->addrOpenEphm[2];
          sqlite3VdbeChangeP2(p_00,iVar22,p->pEList->nExpr + 2);
          pKeyInfo->nField = iVar20;
          sqlite3VdbeChangeP3(p_00,iVar22,(char *)pKeyInfo,-9);
          pKeyInfo = (KeyInfo *)0x0;
          generateSortTail(pParse,p,p_00,p->pEList->nExpr,eDest,iParm);
        }
        sqlite3FreeX(pKeyInfo);
        return 0;
      }
    } while( true );
  }
  pcVar9 = selectOpName((uint)p->op);
  zFormat = "SELECTs to the left and right of %s do not have the same number of result columns";
LAB_00048f9e:
  sqlite3ErrorMsg(pParse,zFormat,pcVar9);
  return 1;
}



