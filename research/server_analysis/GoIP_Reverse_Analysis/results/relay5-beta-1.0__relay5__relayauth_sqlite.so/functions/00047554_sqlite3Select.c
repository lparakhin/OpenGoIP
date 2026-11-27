/* FUNCTION sqlite3Select @ 00047554 */

int sqlite3Select(Parse *pParse,Select *p,int eDest,int iParm,Select *pParent,int parentTab,
                 int *pParentAgg,char *aff)

{
  ExprList *pEList_00;
  Table *pTab;
  Expr *pExpr_00;
  bool bVar1;
  u8 uVar2;
  int iVar3;
  Select *pSVar4;
  Vdbe *p_00;
  CollSeq *pCVar5;
  KeyInfo *pKVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int p2;
  WhereInfo *pWVar12;
  Bitmask *pBVar13;
  char *pcVar14;
  Vdbe *p_01;
  int *piVar15;
  ExprList *pEVar16;
  short sVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  SrcList *pSVar21;
  int iVar22;
  Expr *pEVar23;
  SrcList_item *pSVar24;
  SrcList *pSVar25;
  AggInfo *pAVar26;
  int iVar27;
  NameContext *pNVar28;
  int iVar29;
  int iVar30;
  Bitmask *pBVar31;
  ExprList_item *pEVar32;
  int iVar33;
  int op;
  undefined4 uVar34;
  Bitmask *local_174;
  int local_168;
  int local_164;
  KeyInfo *pKeyInfo;
  int addrReset;
  int addrSortingIdx;
  int addrEnd;
  int addrProcessRow;
  int addrGroupByChange;
  int addrTopOfLoop;
  int addrInitializeLoop;
  int addrOutputRow;
  int groupBySort;
  int extra;
  int jointype;
  int nSubSrc;
  int iParent;
  SrcList *pSubSrc;
  SrcList *pSrc_1;
  Select *pSub;
  KeyInfo *pKey;
  int brk;
  SrcList *pSrc;
  int seekOp;
  Vdbe *v_1;
  int base;
  Index *pIdx;
  int iCol;
  Expr *pExpr;
  int needRestoreContext;
  char *zSavedAuthContext;
  int iEnd;
  int rc;
  int distinct;
  int isDistinct;
  Expr *pHaving;
  Expr *pWhere;
  SrcList *pTabList;
  ExprList *pEList;
  Vdbe *v;
  WhereInfo *pWInfo;
  ExprList *pGroupBy;
  ExprList *pOrderBy;
  int isAgg;
  NameContext sNC;
  ExprList_item eListItem;
  ExprList eList;
  AggInfo sAggInfo;
  
                    /* Unresolved local var: int i@[DW_OP_reg3(EBX)]
                       Unresolved local var: int j@[DW_OP_reg7(EDI)]
                       Unresolved local var: int addrSortIndex@[DW_OP_reg3(EBX)] */
  rc = 1;
  if (((p == (Select *)0x0) || (iVar3 = sqlite3MallocFailed(), iVar3 != 0)) || (pParse->nErr != 0))
  {
    return 1;
  }
  iVar3 = sqlite3AuthCheck(pParse,0x15,(char *)0x0,(char *)0x0,(char *)0x0);
  if (iVar3 != 0) {
    return 1;
  }
  pAVar26 = &sAggInfo;
  for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
    pAVar26->directMode = '\0';
    pAVar26->useSortingIdx = '\0';
    *(undefined2 *)&pAVar26->field_0x2 = 0;
    pAVar26 = (AggInfo *)&pAVar26->sortingIdx;
  }
  if (p->pPrior != (Select *)0x0) {
    if (p->pRightmost == (Select *)0x0) {
                    /* Unresolved local var: Select * pLoop@[DW_OP_reg0(EAX)] */
      pSVar4 = p;
      do {
        pSVar4->pRightmost = p;
        pSVar4 = pSVar4->pPrior;
      } while (pSVar4 != (Select *)0x0);
    }
    iVar3 = multiSelect(pParse,p,eDest,iParm,aff);
    return iVar3;
  }
  pEVar16 = p->pOrderBy;
  if (eDest < 4) {
    p->pOrderBy = (ExprList *)0x0;
  }
  uVar34 = 0;
  pOrderBy = pEVar16;
  iVar3 = sqlite3SelectResolve(pParse,p,(NameContext *)0x0);
  if (iVar3 != 0) goto LAB_00047670;
  pTabList = p->pSrc;
  pWhere = p->pWhere;
  pHaving = p->pHaving;
  p->pOrderBy = pOrderBy;
  pGroupBy = p->pGroupBy;
  pEList_00 = p->pEList;
  isAgg = (int)p->isAgg;
  isDistinct = (int)p->isDistinct;
  if ((pEList_00 == (ExprList *)0x0) || (0 < pParse->nErr)) goto LAB_00047670;
  if ((eDest - 5U < 2) && (1 < pEList_00->nExpr)) {
    sqlite3ErrorMsg(pParse,"only a single result allowed for a SELECT that is part of an expression"
                    ,uVar34,pEVar16);
    goto LAB_00047670;
  }
  if (eDest < 4) {
    pOrderBy = (ExprList *)0x0;
  }
  p_00 = sqlite3GetVdbe(pParse);
  if (p_00 == (Vdbe *)0x0) goto LAB_00047670;
  sVar17 = pTabList->nSrc;
  iVar3 = 0;
  if (0 < sVar17) {
    iVar27 = 0;
    do {
                    /* Unresolved local var: SrcList_item * pItem@[DW_OP_reg2(EDX)] */
      zSavedAuthContext = (char *)0x0;
      if ((*(int *)((int)&pTabList->a[0].pSelect + iVar27) != 0) &&
         ((&pTabList->a[0].isPopulated)[iVar27] == '\0')) {
        pcVar14 = *(char **)((int)&pTabList->a[0].zName + iVar27);
        if (pcVar14 != (char *)0x0) {
          zSavedAuthContext = pParse->zAuthContext;
          pParse->zAuthContext = pcVar14;
        }
        sqlite3Select(pParse,*(Select **)((int)&pTabList->a[0].pSelect + iVar27),8,
                      (int)*(short *)((int)&pTabList->a[0].iCursor + iVar27),p,iVar3,&isAgg,
                      (char *)0x0);
        if (pcVar14 != (char *)0x0) {
          pParse->zAuthContext = zSavedAuthContext;
        }
        pTabList = p->pSrc;
        pWhere = p->pWhere;
        if (3 < eDest) {
          pOrderBy = p->pOrderBy;
        }
        pHaving = p->pHaving;
        pGroupBy = p->pGroupBy;
        isDistinct = (int)p->isDistinct;
        sVar17 = pTabList->nSrc;
      }
      iVar3 = iVar3 + 1;
      iVar27 = iVar27 + 0x24;
    } while (iVar3 < sVar17);
  }
                    /* Unresolved local var: Table * pTab@[DW_OP_reg3(EBX)]
                       Unresolved local var: ExprList * pEList@[DW_OP_reg0(EAX)]
                       Unresolved local var: ExprList * pList@[DW_OP_reg3(EBX)]
                       Unresolved local var: int iDb@[DW_OP_reg7(EDI)] */
  if ((((((p->pGroupBy == (ExprList *)0x0) && (p->pHaving == (Expr *)0x0)) &&
        (p->pWhere == (Expr *)0x0)) &&
       ((pSVar21 = p->pSrc, pSVar21->nSrc == 1 && (p->pEList->nExpr == 1)))) &&
      (pEVar23 = p->pEList->a->pExpr, pEVar23->op == 0x97)) &&
     (((pEVar16 = pEVar23->pList, pEVar16 != (ExprList *)0x0 && (pEVar16->nExpr == 1)) &&
      ((pEVar23->token).n == 3)))) {
    iVar3 = sqlite3StrNICmp((char *)(pEVar23->token).z,"min",3);
    seekOp = 0x7d;
    if (iVar3 != 0) {
      iVar3 = sqlite3StrNICmp((char *)(pEVar23->token).z,"max",3);
      if (iVar3 != 0) goto LAB_000477f2;
      seekOp = 0x35;
    }
    pEVar23 = pEVar16->a->pExpr;
    if (pEVar23->op != 0x96) goto LAB_000477f2;
    iVar3 = pEVar23->iColumn;
    pTab = pSVar21->a[0].pTab;
    pIdx = (Index *)0x0;
    if (-1 < iVar3) {
                    /* Unresolved local var: CollSeq * pColl@[DW_OP_reg7(EDI)] */
      pCVar5 = sqlite3ExprCollSeq(pParse,pEVar23);
      if (pCVar5 != (CollSeq *)0x0) {
        for (pIdx = pTab->pIndex; pIdx != (Index *)0x0; pIdx = pIdx->pNext) {
          if ((*pIdx->aiColumn == iVar3) &&
             (iVar27 = sqlite3StrICmp(*pIdx->azColl,pCVar5->zName), iVar27 == 0)) {
            if (pIdx != (Index *)0x0) goto LAB_000485bb;
            break;
          }
        }
      }
      goto LAB_000477f2;
    }
LAB_000485bb:
    p_01 = sqlite3GetVdbe(pParse);
    if (p_01 == (Vdbe *)0x0) goto LAB_000477f2;
    if (eDest == 8) {
      sqlite3VdbeAddOp(p_01,0x79,iParm,1);
    }
    iVar3 = sqlite3SchemaToIndex(pParse->db,pTab->pSchema);
    sqlite3CodeVerifySchema(pParse,iVar3);
    sqlite3TableLock(pParse,iVar3,pTab->tnum,'\0',pTab->zName);
    iVar18 = (int)pSVar21->a[0].iCursor;
    iVar27 = sqlite3VdbeMakeLabel(p_01);
    computeLimitRegisters(pParse,p,iVar27);
    if (pSVar21->a[0].pSelect == (Select *)0x0) {
      sqlite3OpenTable(pParse,iVar18,iVar3,pTab,0xe);
    }
    if (pIdx != (Index *)0x0) {
                    /* Unresolved local var: int iIdx@[???] */
      pKVar6 = sqlite3IndexKeyinfo(pParse,pIdx);
      iVar29 = pParse->nTab;
      pParse->nTab = iVar29 + 1;
      sqlite3VdbeAddOp(p_01,0x30,iVar3,0);
      sqlite3VdbeOp3(p_01,0xe,iVar29,pIdx->tnum,(char *)pKVar6,-9);
      if (seekOp == 0x7d) {
        sqlite3VdbeAddOp(p_01,0x7a,0,0);
        sqlite3VdbeAddOp(p_01,0x5b,1,0);
        seekOp = 7;
      }
      sqlite3VdbeAddOp(p_01,seekOp,iVar29,0);
      sqlite3VdbeAddOp(p_01,0x36,iVar29,0);
      sqlite3VdbeAddOp(p_01,0x1e,iVar29,0);
      seekOp = 0x80;
    }
    sqlite3VdbeAddOp(p_01,seekOp,iVar18,0);
    pEVar32 = &eListItem;
    for (iVar3 = 3; iVar3 != 0; iVar3 = iVar3 + -1) {
      pEVar32->pExpr = (Expr *)0x0;
      pEVar32 = (ExprList_item *)&pEVar32->zName;
    }
    eList.a = &eListItem;
    eList.nExpr = 1;
    eListItem.pExpr = pEVar23;
    selectInnerLoop(pParse,p,&eList,0,0,(ExprList *)0x0,-1,eDest,iParm,iVar27,iVar27,(char *)0x0);
    sqlite3VdbeResolveLabel(p_01,iVar27);
    sqlite3VdbeAddOp(p_01,0x1e,iVar18,0);
    rc = 0;
  }
  else {
LAB_000477f2:
    iVar3 = isAgg;
    if ((pParent != (Select *)0x0) && (pParentAgg != (int *)0x0)) {
      iVar27 = *pParentAgg;
                    /* Unresolved local var: ExprList * pList@[DW_OP_reg7(EDI)]
                       Unresolved local var: int i@[DW_OP_reg3(EBX)]
                       Unresolved local var: Expr * pWhere@[DW_OP_reg3(EBX)]
                       Unresolved local var: SrcList_item * pSubitem@[DW_OP_reg3(EBX)] */
      pSrc_1 = pParent->pSrc;
      pSVar24 = pSrc_1->a + parentTab;
      pSVar4 = pSVar24->pSelect;
      if (iVar27 == 0) {
        if ((isAgg == 0) || (pSrc_1->nSrc < 2)) goto LAB_00047daf;
      }
      else if (isAgg == 0) {
LAB_00047daf:
        pSVar21 = pSVar4->pSrc;
        if ((((((pSVar4->pLimit == (Expr *)0x0) || (pParent->pLimit == (Expr *)0x0)) &&
              (pSVar4->pOffset == (Expr *)0x0)) && (sVar17 = pSVar21->nSrc, sVar17 != 0)) &&
            ((((pSVar4->isDistinct == '\0' && (pSVar4->pLimit == (Expr *)0x0)) ||
              ((pSrc_1->nSrc < 2 && (iVar27 == 0)))) &&
             ((pParent->isDistinct == '\0' || (isAgg == 0)))))) &&
           (((pParent->disallowOrderBy == '\0' && (pParent->pOrderBy == (ExprList *)0x0)) ||
            (pSVar4->pOrderBy == (ExprList *)0x0)))) {
          if (sVar17 < 2) {
LAB_00047e86:
            if (((0 < parentTab) && ((pSrc_1->a[parentTab + -1].jointype & 0x20) != 0)) &&
               (pSVar4->pWhere != (Expr *)0x0)) goto LAB_00047852;
          }
          else if (0 < parentTab) {
            if ((pSrc_1->a[parentTab + -1].jointype & 0x20) != 0) goto LAB_00047852;
            goto LAB_00047e86;
          }
          iVar18 = (int)pSVar24->iCursor;
          iVar29 = (int)sVar17;
          uVar2 = pSVar24->jointype;
          sqlite3DeleteTable((sqlite3 *)0x0,pSVar24->pTab);
          sqlite3FreeX(pSVar24->zDatabase);
          sqlite3FreeX(pSVar24->zName);
          sqlite3FreeX(pSVar24->zAlias);
          if (1 < iVar29) {
            iVar7 = iVar29 + -1;
            if (1 < iVar29) {
              iVar8 = iVar7;
              do {
                pSrc_1 = sqlite3SrcListAppend(pSrc_1,(Token *)0x0,(Token *)0x0);
                iVar8 = iVar8 + -1;
              } while (iVar8 != 0);
            }
            sVar17 = pSrc_1->nSrc;
            pParent->pSrc = pSrc_1;
            iVar8 = sVar17 + -1;
            iVar9 = iVar8 - iVar7;
            if (parentTab <= iVar9) {
              pBVar13 = &pSrc_1->a[sVar17 + -2].colUsed;
              do {
                iVar8 = iVar8 + -1;
                pSVar24 = pSrc_1->a + iVar9;
                pBVar31 = pBVar13;
                for (iVar10 = 9; pBVar31 = pBVar31 + 1, iVar10 != 0; iVar10 = iVar10 + -1) {
                  *pBVar31 = (Bitmask)pSVar24->zDatabase;
                  pSVar24 = (SrcList_item *)&pSVar24->zName;
                }
                iVar9 = iVar8 - iVar7;
                pBVar13 = pBVar13 + -9;
              } while (parentTab <= iVar9);
            }
          }
          if (0 < iVar29) {
            local_174 = &pSrc_1->a[parentTab + -1].colUsed;
            iVar7 = iVar29;
            do {
              iVar8 = 9;
              pSVar25 = pSVar21;
              pBVar13 = local_174;
              while( true ) {
                pBVar13 = pBVar13 + 1;
                pSVar25 = (SrcList *)pSVar25->a;
                if (iVar8 == 0) break;
                iVar8 = iVar8 + -1;
                *pBVar13 = (Bitmask)((SrcList_item *)pSVar25)->zDatabase;
              }
              pSVar25 = pSVar21;
              for (iVar8 = 9; pSVar25 = (SrcList *)pSVar25->a, iVar8 != 0; iVar8 = iVar8 + -1) {
                ((SrcList_item *)pSVar25)->zDatabase = (char *)0x0;
              }
              local_174 = local_174 + 9;
              pSVar21 = (SrcList *)&pSVar21->a[0].colUsed;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
          }
          pSrc_1->a[parentTab + iVar29 + -1].jointype = uVar2;
          pEVar16 = pParent->pEList;
          iVar29 = pEVar16->nExpr;
          iVar7 = 0;
          if (0 < iVar29) {
            local_168 = 0;
            do {
                    /* Unresolved local var: Expr * pExpr@[DW_OP_reg2(EDX)] */
              pEVar32 = pEVar16->a;
              if ((*(int *)((int)&pEVar32->zName + local_168) == 0) &&
                 (iVar8 = *(int *)((int)&pEVar32->pExpr + local_168), *(int *)(iVar8 + 0x1c) != 0))
              {
                pcVar14 = sqlite3StrNDup(*(char **)(iVar8 + 0x1c),*(uint *)(iVar8 + 0x20) >> 1);
                *(char **)((int)&pEVar32->zName + local_168) = pcVar14;
                iVar29 = pEVar16->nExpr;
              }
              iVar7 = iVar7 + 1;
              local_168 = local_168 + 0xc;
            } while (iVar7 < iVar29);
          }
          substExprList(pParent->pEList,iVar18,pSVar4->pEList);
          if (iVar27 != 0) {
            substExprList(pParent->pGroupBy,iVar18,pSVar4->pEList);
            substExpr(pParent->pHaving,iVar18,pSVar4->pEList);
          }
          if (pSVar4->pOrderBy == (ExprList *)0x0) {
            if (pParent->pOrderBy != (ExprList *)0x0) {
              substExprList(pParent->pOrderBy,iVar18,pSVar4->pEList);
            }
          }
          else {
            pParent->pOrderBy = pSVar4->pOrderBy;
            pSVar4->pOrderBy = (ExprList *)0x0;
          }
          pEVar23 = (Expr *)0x0;
          if (pSVar4->pWhere != (Expr *)0x0) {
            pEVar23 = sqlite3ExprDup(pSVar4->pWhere);
          }
          if (iVar3 == 0) {
            substExpr(pParent->pWhere,iVar18,pSVar4->pEList);
            pEVar23 = sqlite3ExprAnd(pParent->pWhere,pEVar23);
            pParent->pWhere = pEVar23;
          }
          else {
            pExpr_00 = pParent->pWhere;
            pParent->pWhere = pEVar23;
            pParent->pHaving = pExpr_00;
            substExpr(pExpr_00,iVar18,pSVar4->pEList);
            pEVar23 = sqlite3ExprDup(pSVar4->pHaving);
            pEVar23 = sqlite3ExprAnd(pParent->pHaving,pEVar23);
            pParent->pHaving = pEVar23;
            pEVar16 = sqlite3ExprListDup(pSVar4->pGroupBy);
            pParent->pGroupBy = pEVar16;
          }
          uVar2 = '\0';
          if ((pParent->isDistinct != '\0') || (pSVar4->isDistinct != '\0')) {
            uVar2 = '\x01';
          }
          pParent->isDistinct = uVar2;
          if (pSVar4->pLimit != (Expr *)0x0) {
            pParent->pLimit = pSVar4->pLimit;
            pSVar4->pLimit = (Expr *)0x0;
          }
          sqlite3SelectDelete(pSVar4);
          if (isAgg != 0) {
            *pParentAgg = 1;
          }
          goto LAB_00047670;
        }
      }
    }
LAB_00047852:
    iVar3 = -1;
    if (pOrderBy != (ExprList *)0x0) {
                    /* Unresolved local var: ExprList_item * pTerm@[DW_OP_reg7(EDI)]
                       Unresolved local var: KeyInfo * pKeyInfo@[DW_OP_reg0(EAX)] */
      iVar3 = 0;
      pEVar32 = pOrderBy->a;
      pEVar16 = pOrderBy;
      if (0 < pOrderBy->nExpr) {
        do {
          if (pEVar32->zName != (char *)0x0) {
            pEVar23 = pEVar32->pExpr;
            pCVar5 = sqlite3LocateCollSeq(pParse,pEVar32->zName,-1);
            pEVar23->pColl = pCVar5;
            pEVar16 = pOrderBy;
          }
          iVar3 = iVar3 + 1;
          pEVar32 = pEVar32 + 1;
        } while (iVar3 < pEVar16->nExpr);
      }
      if (pParse->nErr != 0) goto LAB_00047670;
      pKVar6 = keyInfoFromExprList(pParse,pEVar16);
      iVar3 = pParse->nTab;
      pParse->nTab = iVar3 + 1;
      pOrderBy->iECursor = iVar3;
      iVar3 = sqlite3VdbeOp3(p_00,0x79,iVar3,pOrderBy->nExpr + 2,(char *)pKVar6,-9);
      p->addrOpenEphm[2] = iVar3;
    }
    if (eDest == 8) {
      sqlite3VdbeAddOp(p_00,0x79,iParm,pEList_00->nExpr);
    }
    iVar27 = sqlite3VdbeMakeLabel(p_00);
    computeLimitRegisters(pParse,p,iVar27);
    distinct = -1;
    if (isDistinct != 0) {
                    /* Unresolved local var: KeyInfo * pKeyInfo@[DW_OP_reg0(EAX)] */
      distinct = pParse->nTab;
      pParse->nTab = distinct + 1;
      pKVar6 = keyInfoFromExprList(pParse,p->pEList);
      sqlite3VdbeOp3(p_00,0x79,distinct,0,(char *)pKVar6,-9);
    }
    if ((isAgg == 0) && (pGroupBy == (ExprList *)0x0)) {
      pWVar12 = sqlite3WhereBegin(pParse,pTabList,pWhere,&pOrderBy);
      if (pWVar12 == (WhereInfo *)0x0) goto LAB_00047670;
      if ((-1 < iVar3) && (pOrderBy == (ExprList *)0x0)) {
        sqlite3VdbeChangeToNoop(p_00,iVar3,1);
        p->addrOpenEphm[2] = -1;
      }
      iVar3 = selectInnerLoop(pParse,p,pEList_00,0,0,pOrderBy,distinct,eDest,iParm,
                              pWVar12->iContinue,pWVar12->iBreak,aff);
      if (iVar3 != 0) goto LAB_00047670;
      sqlite3WhereEnd(pWVar12);
    }
    else {
                    /* Unresolved local var: int iAMem@[???]
                       Unresolved local var: int iBMem@[???]
                       Unresolved local var: int iUseFlag@[???]
                       Unresolved local var: int iAbortFlag@[???]
                       Unresolved local var: int addrSetAbort@[DW_OP_reg7(EDI)] */
      iVar3 = sqlite3VdbeMakeLabel(p_00);
      pNVar28 = &sNC;
      for (iVar18 = 9; iVar18 != 0; iVar18 = iVar18 + -1) {
        pNVar28->pParse = (Parse *)0x0;
        pNVar28 = (NameContext *)&pNVar28->pSrcList;
      }
      sNC.pParse = pParse;
      sNC.pSrcList = pTabList;
      sNC.pAggInfo = &sAggInfo;
      sAggInfo.nSortingColumn = 0;
      if (pGroupBy != (ExprList *)0x0) {
        sAggInfo.nSortingColumn = pGroupBy->nExpr + 1;
      }
      sAggInfo.pGroupBy = pGroupBy;
      iVar18 = sqlite3ExprAnalyzeAggList(&sNC,pEList_00);
      if (((iVar18 != 0) || (iVar18 = sqlite3ExprAnalyzeAggList(&sNC,pOrderBy), iVar18 != 0)) ||
         ((pHaving != (Expr *)0x0 &&
          (iVar18 = sqlite3ExprAnalyzeAggregates(&sNC,pHaving), iVar18 != 0)))) goto LAB_00047670;
      sAggInfo.nAccumulator = sAggInfo.nColumn;
      iVar18 = 0;
      if (0 < sAggInfo.nFunc) {
        iVar29 = 0;
        do {
          iVar7 = sqlite3ExprAnalyzeAggList
                            (&sNC,*(ExprList **)
                                   (*(int *)((int)&(sAggInfo.aFunc)->pExpr + iVar29) + 0x10));
          if (iVar7 != 0) goto LAB_00047670;
          iVar18 = iVar18 + 1;
          iVar29 = iVar29 + 0x10;
        } while (iVar18 < sAggInfo.nFunc);
      }
      iVar18 = sqlite3MallocFailed();
      if (iVar18 != 0) goto LAB_00047670;
      if (pGroupBy == (ExprList *)0x0) {
        resetAccumulator(pParse,&sAggInfo);
        pWVar12 = sqlite3WhereBegin(pParse,pTabList,pWhere,(ExprList **)0x0);
        if (pWVar12 == (WhereInfo *)0x0) goto LAB_00047670;
        updateAccumulator(pParse,&sAggInfo);
        sqlite3WhereEnd(pWVar12);
        finalizeAggFunctions(pParse,&sAggInfo);
        pOrderBy = (ExprList *)0x0;
        if (pHaving != (Expr *)0x0) {
          sqlite3ExprIfFalse(pParse,pHaving,iVar3,1);
        }
        selectInnerLoop(pParse,p,p->pEList,0,0,(ExprList *)0x0,-1,eDest,iParm,iVar3,iVar3,aff);
      }
      else {
        iVar29 = sqlite3VdbeMakeLabel(p_00);
        iVar7 = sqlite3VdbeMakeLabel(p_00);
        iVar8 = sqlite3VdbeMakeLabel(p_00);
        sAggInfo.sortingIdx = pParse->nTab;
        pParse->nTab = sAggInfo.sortingIdx + 1;
        pKVar6 = keyInfoFromExprList(pParse,pGroupBy);
        iVar9 = sqlite3VdbeOp3(p_00,0x79,sAggInfo.sortingIdx,sAggInfo.nSortingColumn,(char *)pKVar6,
                               -9);
        iVar18 = pParse->nMem;
        iVar19 = iVar18 + 2;
        iVar10 = iVar18 + 1;
        pParse->nMem = iVar19;
        iVar20 = iVar19 + pGroupBy->nExpr;
        pParse->nMem = iVar20;
        pParse->nMem = pGroupBy->nExpr + iVar20;
        sqlite3VdbeAddOp(p_00,0x31,0,iVar10);
        sqlite3VdbeAddOp(p_00,0x31,0,iVar18);
        sqlite3VdbeAddOp(p_00,0x5f,0,iVar29);
        iVar11 = sqlite3VdbeCurrentAddr(p_00);
        sqlite3VdbeAddOp(p_00,0x31,1,iVar10);
        sqlite3VdbeAddOp(p_00,0x16,0,0);
        p2 = sqlite3VdbeCurrentAddr(p_00);
        sqlite3VdbeAddOp(p_00,5,iVar18,p2 + 2);
        sqlite3VdbeAddOp(p_00,0x16,0,0);
        finalizeAggFunctions(pParse,&sAggInfo);
        if (pHaving != (Expr *)0x0) {
          sqlite3ExprIfFalse(pParse,pHaving,p2 + 1,1);
        }
        rc = selectInnerLoop(pParse,p,p->pEList,0,0,pOrderBy,distinct,eDest,iParm,p2 + 1,iVar11,aff)
        ;
        if (rc != 0) goto LAB_00047670;
        sqlite3VdbeAddOp(p_00,0x16,0,0);
        iVar11 = sqlite3VdbeCurrentAddr(p_00);
        resetAccumulator(pParse,&sAggInfo);
        sqlite3VdbeAddOp(p_00,0x16,0,0);
        sqlite3VdbeResolveLabel(p_00,iVar29);
        sqlite3VdbeAddOp(p_00,0x2f,0,iVar11);
        pWVar12 = sqlite3WhereBegin(pParse,pTabList,pWhere,&pGroupBy);
        if (pWVar12 == (WhereInfo *)0x0) goto LAB_000481a0;
        if (pGroupBy == (ExprList *)0x0) {
          pGroupBy = p->pGroupBy;
          bVar1 = false;
        }
        else {
          bVar1 = true;
          sqlite3ExprCodeExprList(pParse,pGroupBy);
          sqlite3VdbeAddOp(p_00,6,sAggInfo.sortingIdx,0);
          iVar30 = pGroupBy->nExpr + 1;
          iVar29 = 0;
          if (0 < sAggInfo.nColumn) {
            local_164 = 0;
            iVar22 = sAggInfo.nColumn;
            do {
                    /* Unresolved local var: AggInfo_col * pCol@[DW_OP_reg0(EAX)] */
              piVar15 = (int *)((int)&(sAggInfo.aCol)->iTable + local_164);
              if (iVar30 <= piVar15[2]) {
                iVar22 = piVar15[1];
                if (iVar22 < 0) {
                  iVar22 = 0;
                  iVar33 = *piVar15;
                  op = 0x26;
                }
                else {
                  iVar33 = *piVar15;
                  op = 3;
                }
                sqlite3VdbeAddOp(p_00,op,iVar33,iVar22);
                iVar30 = iVar30 + 1;
                iVar22 = sAggInfo.nColumn;
              }
              iVar29 = iVar29 + 1;
              local_164 = local_164 + 0x14;
            } while (iVar29 < iVar22);
          }
          sqlite3VdbeAddOp(p_00,0x5b,iVar30,0);
          sqlite3VdbeAddOp(p_00,0x6f,sAggInfo.sortingIdx,0);
          sqlite3WhereEnd(pWVar12);
          sqlite3VdbeAddOp(p_00,0x13,sAggInfo.sortingIdx,iVar3);
          sAggInfo.useSortingIdx = '\x01';
        }
        iVar29 = sqlite3VdbeCurrentAddr(p_00);
        iVar30 = 0;
        if (0 < pGroupBy->nExpr) {
          iVar22 = 0;
          do {
            if (bVar1) {
              sqlite3VdbeAddOp(p_00,3,sAggInfo.sortingIdx,iVar30);
            }
            else {
              sAggInfo.directMode = '\x01';
              sqlite3ExprCode(pParse,*(Expr **)((int)&pGroupBy->a->pExpr + iVar22));
            }
            sqlite3VdbeAddOp(p_00,0x7c,iVar20 + iVar30,(uint)(iVar30 < pGroupBy->nExpr + -1));
            iVar30 = iVar30 + 1;
            iVar22 = iVar22 + 0xc;
          } while (iVar30 < pGroupBy->nExpr);
        }
        iVar30 = pGroupBy->nExpr;
        while (iVar30 = iVar30 + -1, -1 < iVar30) {
          if (iVar30 < pGroupBy->nExpr + -1) {
            sqlite3VdbeAddOp(p_00,1,iVar20 + iVar30,0);
          }
          sqlite3VdbeAddOp(p_00,1,iVar19 + iVar30,0);
          if (iVar30 == 0) {
            iVar33 = 0x45;
            iVar22 = iVar8;
          }
          else {
            iVar33 = 0x44;
            iVar22 = iVar7;
          }
          sqlite3VdbeAddOp(p_00,iVar33,0x200,iVar22);
          sqlite3VdbeChangeP3(p_00,-1,(char *)pKVar6->aColl[iVar30],-4);
        }
        sqlite3VdbeResolveLabel(p_00,iVar7);
        iVar7 = 0;
        if (0 < pGroupBy->nExpr) {
          do {
            sqlite3VdbeAddOp(p_00,0x84,iVar19 + iVar7,iVar20 + iVar7);
            iVar7 = iVar7 + 1;
          } while (iVar7 < pGroupBy->nExpr);
        }
        sqlite3VdbeAddOp(p_00,0x2f,0,p2);
        sqlite3VdbeAddOp(p_00,5,iVar10,iVar3);
        sqlite3VdbeAddOp(p_00,0x2f,0,iVar11);
        sqlite3VdbeResolveLabel(p_00,iVar8);
        updateAccumulator(pParse,&sAggInfo);
        sqlite3VdbeAddOp(p_00,0x31,1,iVar18);
        if (bVar1) {
          sqlite3VdbeAddOp(p_00,0x6e,sAggInfo.sortingIdx,iVar29);
        }
        else {
          sqlite3WhereEnd(pWVar12);
          sqlite3VdbeChangeToNoop(p_00,iVar9,1);
        }
        sqlite3VdbeAddOp(p_00,0x2f,0,p2);
      }
      sqlite3VdbeResolveLabel(p_00,iVar3);
    }
    if (pOrderBy != (ExprList *)0x0) {
      generateSortTail(pParse,p,p_00,pEList_00->nExpr,eDest,iParm);
    }
    if (pParent != (Select *)0x0) {
      pParent->pSrc->a[parentTab].isPopulated = '\x01';
    }
    sqlite3VdbeResolveLabel(p_00,iVar27);
    rc = 0;
  }
LAB_000481a0:
  if (eDest == 4) {
    generateColumnNames(pParse,pTabList,pEList_00);
  }
LAB_00047670:
  sqlite3FreeX(sAggInfo.aCol);
  sqlite3FreeX(sAggInfo.aFunc);
  return rc;
}



