/* FUNCTION sqlite3Select @ 08075bc4 */

int32_t sqlite3Select(Parse *pParse,Select *p,int32_t eDest,int32_t iParm,Select *pParent,
                     int32_t parentTab,int32_t *pParentAgg,char *aff)

{
  ExprList *pEList_00;
  char *pcVar1;
  Expr *pEVar2;
  bool bVar3;
  int32_t iVar4;
  Select *pSVar5;
  Vdbe *p_00;
  ExprList *pEVar6;
  KeyInfo *pKVar7;
  int32_t iVar8;
  int32_t iVar9;
  int32_t iVar10;
  int32_t addr;
  int32_t iVar11;
  int32_t p2;
  WhereInfo *pWVar12;
  int32_t *piVar13;
  CollSeq *pCVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  AggInfo *pAVar20;
  NameContext *pNVar21;
  int iVar22;
  int32_t iVar23;
  undefined4 uVar24;
  int32_t iVar25;
  short local_fe;
  int local_f8;
  int local_f4;
  KeyInfo *pKeyInfo;
  int32_t addrReset;
  int32_t addrSortingIdx;
  int32_t addrEnd;
  int32_t addrProcessRow;
  int32_t addrGroupByChange;
  int32_t addrTopOfLoop;
  int32_t addrInitializeLoop;
  int32_t addrOutputRow;
  int32_t groupBySort;
  int32_t iUseFlag;
  ExprList_item *pTerm;
  int32_t needRestoreContext;
  char *zSavedAuthContext;
  int32_t rc;
  int32_t distinct;
  int32_t isDistinct;
  Expr *pHaving;
  Expr *pWhere;
  SrcList *pTabList;
  ExprList *pEList;
  Vdbe *v;
  WhereInfo *pWInfo;
  ExprList *pGroupBy;
  ExprList *pOrderBy;
  int32_t isAgg;
  NameContext sNC;
  AggInfo sAggInfo;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t j@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t addrSortIndex@[DW_OP_reg3(EBX)] */
  rc = 1;
  if (((sqlite3_malloc_failed != 0) || (pParse->nErr != 0)) || (p == (Select *)0x0)) {
    return 1;
  }
  iVar4 = sqlite3AuthCheck(pParse,0x15,(char *)0x0,(char *)0x0,(char *)0x0);
  if (iVar4 != 0) {
    return 1;
  }
  pAVar20 = &sAggInfo;
                    /* Unresolved local var: void * __s@[???] */
  for (iVar15 = 0xb; iVar15 != 0; iVar15 = iVar15 + -1) {
    pAVar20->directMode = '\0';
    pAVar20->useSortingIdx = '\0';
    *(undefined2 *)&pAVar20->field_0x2 = 0;
    pAVar20 = (AggInfo *)&pAVar20->sortingIdx;
  }
  if (p->pPrior != (Select *)0x0) {
    if (p->pRightmost == (Select *)0x0) {
                    /* Unresolved local var: Select * pLoop@[DW_OP_reg0(EAX)] */
      pSVar5 = p;
      do {
        pSVar5->pRightmost = p;
        pSVar5 = pSVar5->pPrior;
      } while (pSVar5 != (Select *)0x0);
    }
    iVar4 = multiSelect(pParse,p,eDest,iParm,aff);
    return iVar4;
  }
  pEVar6 = p->pOrderBy;
  if (eDest < 4) {
    p->pOrderBy = (ExprList *)0x0;
  }
  uVar24 = 0;
  pOrderBy = pEVar6;
  iVar4 = sqlite3SelectResolve(pParse,p,(NameContext *)0x0);
  if (iVar4 != 0) goto LAB_08075ce3;
  p->pOrderBy = pOrderBy;
  pGroupBy = p->pGroupBy;
  pTabList = p->pSrc;
  pWhere = p->pWhere;
  pHaving = p->pHaving;
  pEList_00 = p->pEList;
  isAgg = (int32_t)p->isAgg;
  isDistinct = (int32_t)p->isDistinct;
  if ((pEList_00 == (ExprList *)0x0) || (0 < pParse->nErr)) goto LAB_08075ce3;
  if ((eDest - 5U < 2) && (1 < pEList_00->nExpr)) {
    sqlite3ErrorMsg(pParse,"only a single result allowed for a SELECT that is part of an expression"
                    ,uVar24,pEVar6);
    goto LAB_08075ce3;
  }
  if (eDest < 4) {
    pOrderBy = (ExprList *)0x0;
  }
  p_00 = sqlite3GetVdbe(pParse);
  if (p_00 == (Vdbe *)0x0) goto LAB_08075ce3;
  if (eDest == 4) {
    generateColumnNames(pParse,pTabList,pEList_00);
  }
  local_fe = pTabList->nSrc;
  iVar15 = 0;
  if (0 < local_fe) {
    local_f8 = 0;
    do {
                    /* Unresolved local var: SrcList_item * pItem@[DW_OP_reg2(EDX)] */
      zSavedAuthContext = (char *)0x0;
      if (*(int *)((int)&pTabList->a[0].pSelect + local_f8) != 0) {
        pcVar1 = *(char **)((int)&pTabList->a[0].zName + local_f8);
        if (pcVar1 != (char *)0x0) {
          zSavedAuthContext = pParse->zAuthContext;
          pParse->zAuthContext = pcVar1;
        }
        sqlite3Select(pParse,*(Select **)((int)&pTabList->a[0].pSelect + local_f8),8,
                      (int)*(short *)((int)&pTabList->a[0].iCursor + local_f8),p,iVar15,&isAgg,
                      (char *)0x0);
        if (pcVar1 != (char *)0x0) {
          pParse->zAuthContext = zSavedAuthContext;
        }
        pTabList = p->pSrc;
        pWhere = p->pWhere;
        if (3 < eDest) {
          pOrderBy = p->pOrderBy;
        }
        pGroupBy = p->pGroupBy;
        pHaving = p->pHaving;
        isDistinct = (int32_t)p->isDistinct;
        local_fe = pTabList->nSrc;
      }
      iVar15 = iVar15 + 1;
      local_f8 = local_f8 + 0x24;
    } while (iVar15 < local_fe);
  }
  iVar4 = simpleMinMaxQuery(pParse,p,eDest,iParm);
  if (iVar4 == 0) {
    if (((pParent != (Select *)0x0) && (pParentAgg != (int32_t *)0x0)) &&
       (iVar4 = flattenSubquery(pParse,pParent,parentTab,*pParentAgg,isAgg), iVar4 != 0)) {
      if (isAgg != 0) {
        *pParentAgg = 1;
      }
      goto LAB_08075ce3;
    }
    if (pOrderBy == (ExprList *)0x0) {
      iVar4 = -1;
    }
    else {
                    /* Unresolved local var: KeyInfo * pKeyInfo@[DW_OP_reg0(EAX)] */
      iVar15 = 0;
      pTerm = pOrderBy->a;
      pEVar6 = pOrderBy;
      if (0 < pOrderBy->nExpr) {
        do {
          if (pTerm->zName != (char *)0x0) {
            pEVar2 = pTerm->pExpr;
            pCVar14 = sqlite3LocateCollSeq(pParse,pTerm->zName,-1);
            pEVar2->pColl = pCVar14;
            pEVar6 = pOrderBy;
          }
          iVar15 = iVar15 + 1;
          pTerm = pTerm + 1;
        } while (iVar15 < pEVar6->nExpr);
      }
      if (pParse->nErr != 0) goto LAB_08075ce3;
      pKVar7 = keyInfoFromExprList(pParse,pEVar6);
      pOrderBy->iECursor = pParse->nTab;
      pParse->nTab = pParse->nTab + 1;
      iVar4 = sqlite3VdbeOp3(p_00,0x1f,pOrderBy->iECursor,pOrderBy->nExpr + 2,(char *)pKVar7,-9);
      p->addrOpenVirt[2] = iVar4;
    }
    computeLimitRegisters(pParse,p);
    if (eDest == 8) {
      sqlite3VdbeAddOp(p_00,0x1f,iParm,pEList_00->nExpr);
    }
    if (eDest == 5) {
      iVar9 = 0;
      iVar10 = 0x34;
      iVar8 = iParm;
LAB_0807688d:
      sqlite3VdbeAddOp(p_00,iVar10,iVar8,iVar9);
    }
    else if (eDest == 10) {
      iVar10 = 0x46;
      iVar8 = 0;
      iVar9 = iParm;
      goto LAB_0807688d;
    }
    if (isDistinct == 0) {
      distinct = -1;
    }
    else {
                    /* Unresolved local var: KeyInfo * pKeyInfo@[DW_OP_reg0(EAX)] */
      distinct = pParse->nTab;
      pParse->nTab = distinct + 1;
      pKVar7 = keyInfoFromExprList(pParse,p->pEList);
      sqlite3VdbeOp3(p_00,0x1f,distinct,0,(char *)pKVar7,-9);
    }
    if ((isAgg == 0) && (pGroupBy == (ExprList *)0x0)) {
      pWVar12 = sqlite3WhereBegin(pParse,pTabList,pWhere,&pOrderBy);
      if (pWVar12 == (WhereInfo *)0x0) goto LAB_08075ce3;
      if ((-1 < iVar4) && (pOrderBy == (ExprList *)0x0)) {
        uncreateSortingIndex(pParse,iVar4);
        p->addrOpenVirt[2] = -1;
      }
      iVar4 = selectInnerLoop(pParse,p,pEList_00,0,0,pOrderBy,distinct,eDest,iParm,
                              pWVar12->iContinue,pWVar12->iBreak,aff);
      if (iVar4 != 0) goto LAB_08075ce3;
      sqlite3WhereEnd(pWVar12);
    }
    else {
                    /* Unresolved local var: int32_t iAMem@[???]
                       Unresolved local var: int32_t iBMem@[???]
                       Unresolved local var: int32_t iAbortFlag@[???]
                       Unresolved local var: int32_t addrSetAbort@[DW_OP_reg7(EDI)] */
      iVar4 = sqlite3VdbeMakeLabel(p_00);
      pNVar21 = &sNC;
                    /* Unresolved local var: void * __s@[???] */
      for (iVar15 = 9; iVar15 != 0; iVar15 = iVar15 + -1) {
        pNVar21->pParse = (Parse *)0x0;
        pNVar21 = (NameContext *)&pNVar21->pSrcList;
      }
      sNC.pParse = pParse;
      sNC.pAggInfo = &sAggInfo;
      sNC.pSrcList = pTabList;
      sAggInfo.nSortingColumn = 0;
      if (pGroupBy != (ExprList *)0x0) {
        sAggInfo.nSortingColumn = pGroupBy->nExpr + 1;
      }
      sAggInfo.pGroupBy = pGroupBy;
      iVar8 = sqlite3ExprAnalyzeAggList(&sNC,pEList_00);
      if (((iVar8 != 0) || (iVar8 = sqlite3ExprAnalyzeAggList(&sNC,pOrderBy), iVar8 != 0)) ||
         ((pHaving != (Expr *)0x0 &&
          (iVar8 = sqlite3ExprAnalyzeAggregates(&sNC,pHaving), iVar8 != 0)))) goto LAB_08075ce3;
      iVar15 = 0;
      sAggInfo.nAccumulator = sAggInfo.nColumn;
      if (0 < sAggInfo.nFunc) {
        iVar18 = 0;
        do {
          iVar8 = sqlite3ExprAnalyzeAggList
                            (&sNC,*(ExprList **)
                                   (*(int *)((int)&(sAggInfo.aFunc)->pExpr + iVar18) + 0x10));
          if (iVar8 != 0) goto LAB_08075ce3;
          iVar15 = iVar15 + 1;
          iVar18 = iVar18 + 0x10;
        } while (iVar15 < sAggInfo.nFunc);
      }
      if (sqlite3_malloc_failed != 0) goto LAB_08075ce3;
      if (pGroupBy == (ExprList *)0x0) {
        resetAccumulator(pParse,&sAggInfo);
        pWVar12 = sqlite3WhereBegin(pParse,pTabList,pWhere,(ExprList **)0x0);
        if (pWVar12 == (WhereInfo *)0x0) goto LAB_08075ce3;
        updateAccumulator(pParse,&sAggInfo);
        sqlite3WhereEnd(pWVar12);
        finalizeAggFunctions(pParse,&sAggInfo);
        pOrderBy = (ExprList *)0x0;
        if (pHaving != (Expr *)0x0) {
          sqlite3ExprIfFalse(pParse,pHaving,iVar4,1);
        }
        selectInnerLoop(pParse,p,p->pEList,0,0,(ExprList *)0x0,-1,eDest,iParm,iVar4,iVar4,aff);
      }
      else {
        iVar8 = sqlite3VdbeMakeLabel(p_00);
        iVar9 = sqlite3VdbeMakeLabel(p_00);
        iVar10 = sqlite3VdbeMakeLabel(p_00);
        sAggInfo.sortingIdx = pParse->nTab;
        pParse->nTab = sAggInfo.sortingIdx + 1;
        pKVar7 = keyInfoFromExprList(pParse,pGroupBy);
        addr = sqlite3VdbeOp3(p_00,0x1f,sAggInfo.sortingIdx,sAggInfo.nSortingColumn,(char *)pKVar7,
                              -9);
        iVar15 = pParse->nMem;
        iVar16 = iVar15 + 2;
        iVar18 = iVar15 + 1;
        pParse->nMem = iVar16;
        iVar17 = iVar16 + pGroupBy->nExpr;
        pParse->nMem = iVar17;
        pParse->nMem = iVar17 + pGroupBy->nExpr;
        sqlite3VdbeAddOp(p_00,0x46,0,iVar18);
        sqlite3VdbeAddOp(p_00,0x46,0,iVar15);
        sqlite3VdbeAddOp(p_00,0x42,0,iVar8);
        iVar11 = sqlite3VdbeCurrentAddr(p_00);
        sqlite3VdbeAddOp(p_00,0x46,1,iVar18);
        sqlite3VdbeAddOp(p_00,0x2d,0,0);
        p2 = sqlite3VdbeCurrentAddr(p_00);
        sqlite3VdbeAddOp(p_00,0x47,iVar15,p2 + 2);
        sqlite3VdbeAddOp(p_00,0x2d,0,0);
        finalizeAggFunctions(pParse,&sAggInfo);
        if (pHaving != (Expr *)0x0) {
          sqlite3ExprIfFalse(pParse,pHaving,p2 + 1,1);
        }
        rc = selectInnerLoop(pParse,p,p->pEList,0,0,pOrderBy,distinct,eDest,iParm,p2 + 1,iVar11,aff)
        ;
        if (rc != 0) goto LAB_08075ce3;
        sqlite3VdbeAddOp(p_00,0x2d,0,0);
        iVar11 = sqlite3VdbeCurrentAddr(p_00);
        resetAccumulator(pParse,&sAggInfo);
        sqlite3VdbeAddOp(p_00,0x2d,0,0);
        sqlite3VdbeResolveLabel(p_00,iVar8);
        sqlite3VdbeAddOp(p_00,0x72,0,iVar11);
        pWVar12 = sqlite3WhereBegin(pParse,pTabList,pWhere,&pGroupBy);
        if (pWVar12 == (WhereInfo *)0x0) goto LAB_08075ce3;
        if (pGroupBy == (ExprList *)0x0) {
          pGroupBy = p->pGroupBy;
          bVar3 = false;
        }
        else {
          bVar3 = true;
          sqlite3ExprCodeExprList(pParse,pGroupBy);
          sqlite3VdbeAddOp(p_00,0x3d,sAggInfo.sortingIdx,0);
          iVar8 = pGroupBy->nExpr + 1;
          iVar19 = 0;
          if (0 < sAggInfo.nColumn) {
            local_f4 = 0;
            iVar22 = sAggInfo.nColumn;
            do {
                    /* Unresolved local var: AggInfo_col * pCol@[DW_OP_reg0(EAX)] */
              piVar13 = (int32_t *)((int)&(sAggInfo.aCol)->iTable + local_f4);
              if (iVar8 <= piVar13[2]) {
                iVar22 = piVar13[1];
                if (iVar22 < 0) {
                  iVar22 = 0;
                  iVar25 = *piVar13;
                  iVar23 = 0x3c;
                }
                else {
                  iVar25 = *piVar13;
                  iVar23 = 0x60;
                }
                sqlite3VdbeAddOp(p_00,iVar23,iVar25,iVar22);
                iVar8 = iVar8 + 1;
                iVar22 = sAggInfo.nColumn;
              }
              iVar19 = iVar19 + 1;
              local_f4 = local_f4 + 0x14;
            } while (iVar19 < iVar22);
          }
          sqlite3VdbeAddOp(p_00,0x3f,iVar8,0);
          sqlite3VdbeAddOp(p_00,5,sAggInfo.sortingIdx,0);
          sqlite3WhereEnd(pWVar12);
          sqlite3VdbeAddOp(p_00,0x25,sAggInfo.sortingIdx,iVar4);
          sAggInfo.useSortingIdx = '\x01';
        }
        iVar8 = sqlite3VdbeCurrentAddr(p_00);
        iVar19 = 0;
        if (0 < pGroupBy->nExpr) {
          iVar22 = 0;
          do {
            if (bVar3) {
              sqlite3VdbeAddOp(p_00,0x60,sAggInfo.sortingIdx,iVar19);
            }
            else {
              sAggInfo.directMode = '\x01';
              sqlite3ExprCode(pParse,*(Expr **)((int)&pGroupBy->a->pExpr + iVar22));
            }
            sqlite3VdbeAddOp(p_00,0x6b,iVar17 + iVar19,(uint)(iVar19 < pGroupBy->nExpr + -1));
            iVar19 = iVar19 + 1;
            iVar22 = iVar22 + 0xc;
          } while (iVar19 < pGroupBy->nExpr);
        }
        iVar19 = pGroupBy->nExpr;
        while (iVar19 = iVar19 + -1, -1 < iVar19) {
          if (iVar19 < pGroupBy->nExpr + -1) {
            sqlite3VdbeAddOp(p_00,0x2e,iVar17 + iVar19,0);
          }
          sqlite3VdbeAddOp(p_00,0x2e,iVar16 + iVar19,0);
          if (iVar19 == 0) {
            iVar23 = 0x4c;
            iVar25 = iVar10;
          }
          else {
            iVar23 = 0x4b;
            iVar25 = iVar9;
          }
          sqlite3VdbeAddOp(p_00,iVar23,0x200,iVar25);
          sqlite3VdbeChangeP3(p_00,-1,(char *)pKVar7->aColl[iVar19],-4);
        }
        sqlite3VdbeResolveLabel(p_00,iVar9);
        iVar19 = 0;
        if (0 < pGroupBy->nExpr) {
          do {
            sqlite3VdbeAddOp(p_00,0x22,iVar16 + iVar19,iVar17 + iVar19);
            iVar19 = iVar19 + 1;
          } while (iVar19 < pGroupBy->nExpr);
        }
        sqlite3VdbeAddOp(p_00,0x72,0,p2);
        sqlite3VdbeAddOp(p_00,0x47,iVar18,iVar4);
        sqlite3VdbeAddOp(p_00,0x72,0,iVar11);
        sqlite3VdbeResolveLabel(p_00,iVar10);
        updateAccumulator(pParse,&sAggInfo);
        sqlite3VdbeAddOp(p_00,0x46,1,iVar15);
        if (bVar3) {
          sqlite3VdbeAddOp(p_00,0x6c,sAggInfo.sortingIdx,iVar8);
        }
        else {
          sqlite3WhereEnd(pWVar12);
          uncreateSortingIndex(pParse,addr);
        }
        sqlite3VdbeAddOp(p_00,0x72,0,p2);
      }
      sqlite3VdbeResolveLabel(p_00,iVar4);
    }
    if (pOrderBy != (ExprList *)0x0) {
      generateSortTail(pParse,p,p_00,pEList_00->nExpr,eDest,iParm);
    }
    if (pParent != (Select *)0x0) {
      sqlite3SelectDelete(p);
      pParent->pSrc->a[parentTab].pSelect = (Select *)0x0;
    }
  }
  rc = 0;
LAB_08075ce3:
  sqlite3FreeX(sAggInfo.aCol);
  sqlite3FreeX(sAggInfo.aFunc);
  return rc;
}



