/* FUNCTION sqlite3WhereBegin @ 000529d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

WhereInfo * sqlite3WhereBegin(Parse *pParse,SrcList *pTabList,Expr *pWhere,ExprList **ppOrderBy)

{
  sqlite3_index_info *psVar1;
  sqlite3_index_orderby *psVar2;
  sqlite3_index_info **ppsVar3;
  u8 uVar4;
  short sVar5;
  Vdbe *p;
  Table *pTVar6;
  Index *pIVar7;
  ExprList *pEVar8;
  Expr *pEVar9;
  WhereInfo *pWInfo_00;
  int iVar10;
  Bitmask BVar11;
  int iVar12;
  char *pcVar13;
  KeyInfo *zP3;
  uint uVar14;
  int iVar15;
  int *piVar16;
  CollSeq *pCVar17;
  undefined4 uVar18;
  sqlite3_index_info *psVar19;
  char *zP3_00;
  WhereTerm *pWVar20;
  int iVar21;
  WhereTerm *pWVar22;
  undefined4 in_ECX;
  i16 *piVar23;
  uint uVar24;
  undefined4 extraout_ECX;
  uint uVar25;
  u16 uVar26;
  undefined4 uVar27;
  undefined4 extraout_EDX;
  sqlite3_index_constraint *psVar28;
  int iVar29;
  ExprList_item *pEVar30;
  WhereLevel *pWVar31;
  sqlite3_index_constraint_usage *psVar32;
  int iVar33;
  uint uVar34;
  bool bVar35;
  bool bVar36;
  bool bVar37;
  bool bVar38;
  double dVar39;
  double dVar40;
  sqlite3 *psVar41;
  int iVar42;
  double dVar43;
  int iVar44;
  sqlite3_index_constraint_usage *pUsage;
  int local_2f8;
  int btmLimit;
  int topLimit;
  int nNotNull;
  int testOp_1;
  int btmOp;
  int btmEq;
  int topEq;
  int nEq_1;
  WhereTerm *pEnd;
  int testOp;
  sqlite3_index_constraint *aConstraint;
  sqlite3_index_constraint_usage *aUsage;
  int omitTable;
  int iIdxCur_1;
  Index *pIdx_1;
  int iCur;
  int iIdxCur;
  sqlite3 *db;
  ExprList_item *pTerm;
  int nTerm;
  int sortOrder;
  int j_1;
  int i_1;
  double cost;
  int flags_1;
  Index *pProbe;
  int iCur_1;
  int bestNEq_1;
  int bestFlags_1;
  double lowestCost_1;
  Index *bestIdx;
  ExprList *local_258;
  undefined1 local_252;
  int nTerm_1;
  int nOrderBy;
  sqlite3_index_orderby *pIdxOrderBy;
  ExprList *local_240;
  sqlite3_index_info **ppIdxInfo;
  int doNotReorder;
  int once;
  int bestJ;
  double lowestCost;
  int bestNEq;
  int bestFlags;
  Index *pBest;
  int j;
  int andFlags;
  int iFrom;
  WhereLevel *pLevel;
  SrcList_item *pTabItem;
  Bitmask notReady;
  int cont;
  Vdbe *v;
  WhereInfo *pWInfo;
  int i;
  int rev;
  int nEq;
  int flags;
  Index *pIdx;
  WhereClause wc;
  ExprMaskSet maskSet;
  
                    /* Unresolved local var: int brk@[???]
                       Unresolved local var: WhereTerm * pTerm@[DW_OP_reg3(EBX)] */
  p = pParse->pVdbe;
  cont = 0;
  if ((ushort)pTabList->nSrc < 0x21) {
    dVar43 = (double)CONCAT44(in_ECX,0x84);
    memset(&maskSet,0,0x84);
    whereClauseInit(&wc,pParse);
    whereSplit(&wc,pWhere,0x3e);
    pWInfo_00 = sqlite3Malloc(pTabList->nSrc * 0x48 + 100,1);
    iVar10 = sqlite3MallocFailed();
    if (iVar10 == 0) {
      sVar5 = pTabList->nSrc;
      pWInfo_00->pTabList = pTabList;
      pWInfo_00->nLevel = (int)sVar5;
      pWInfo_00->pParse = pParse;
      iVar10 = sqlite3VdbeMakeLabel(p);
      pWInfo_00->iBreak = iVar10;
      if ((pWhere != (Expr *)0x0) &&
         ((pTabList->nSrc == 0 || (iVar10 = sqlite3ExprIsConstant(pWhere), iVar10 != 0)))) {
        dVar43 = (double)CONCAT44(1,pWInfo_00->iBreak);
        sqlite3ExprIfFalse(pParse,pWhere,pWInfo_00->iBreak,1);
      }
      i = (int)pTabList->nSrc;
      if (0 < i) {
        piVar23 = &pTabList->a[0].iCursor;
        do {
          maskSet.ix[maskSet.n] = (int)*piVar23;
          piVar23 = piVar23 + 0x12;
          maskSet.n = maskSet.n + 1;
          i = i + -1;
        } while (i != 0);
      }
      exprAnalyzeAll(pTabList,&maskSet,&wc);
      iVar10 = sqlite3MallocFailed();
      if (iVar10 == 0) {
        iVar10 = (int)pTabList->nSrc;
        pWVar31 = pWInfo_00->a;
        notReady = 0xffffffff;
        andFlags = -1;
        iFrom = 0;
        i = 0;
        if (0 < iVar10) {
          pLevel = pWVar31;
          do {
                    /* Unresolved local var: double cost@[DW_OP_reg11(ST0)]
                       Unresolved local var: Bitmask m@[DW_OP_reg0(EAX)]
                       Unresolved local var: sqlite3_index_info * pIndex@[DW_OP_reg1(ECX)] */
            j = iFrom;
            pTabItem = pTabList->a + iFrom;
            bVar37 = SBORROW4(iVar10,iFrom);
            iVar12 = iVar10 - iFrom;
            pBest = (Index *)0x0;
            bestFlags = 0;
            bestNEq = 0;
            bestJ = 0;
            bVar36 = false;
            lowestCost = _DAT_00060be0;
            bVar35 = iVar10 == iFrom;
            while (uVar18 = SUB84(dVar43,0), !bVar35 && bVar37 == iVar12 < 0) {
              bVar35 = false;
              if (((pTabItem->jointype & 10) != 0) ||
                 ((0 < j && ((pTabItem[-1].jointype & 10) != 0)))) {
                bVar35 = true;
              }
              if ((bVar36) && (bVar35)) break;
              dVar43 = (double)CONCAT44(0x52c6b,uVar18);
              BVar11 = getMask(&maskSet,(int)pTabItem->iCursor);
              lowestCost_1 = _DAT_00060be0;
              if ((notReady & BVar11) == 0) {
                if (j == iFrom) {
                  iFrom = j + 1;
                }
              }
              else {
                pTVar6 = pTabItem->pTab;
                if (pTVar6->isVirtual == '\0') {
                  if ((i == 0) && (ppOrderBy != (ExprList **)0x0)) {
                    local_258 = *ppOrderBy;
                  }
                  else {
                    local_258 = (ExprList *)0x0;
                  }
                    /* Unresolved local var: WhereTerm * pTerm@[DW_OP_reg0(EAX)]
                       Unresolved local var: int nEq@[???] */
                  pProbe = pTVar6->pIndex;
                  iVar10 = (int)pTabItem->iCursor;
                  bestIdx = (Index *)0x0;
                  bestFlags_1 = 0;
                  bestNEq_1 = 0;
                  if (pProbe == (Index *)0x0) {
                    dVar43 = 3.11261356879985e-322;
                    pWVar22 = findTerm(&wc,iVar10,-1,0,0x3f,(Index *)0x0);
                    if (pWVar22 != (WhereTerm *)0x0) goto LAB_0005355c;
                    if (local_258 != (ExprList *)0x0) {
                      dVar43 = (double)CONCAT44(&rev,0x53d64);
                      iVar12 = sortableByRowid(iVar10,local_258,&rev);
                      if (iVar12 != 0) goto LAB_0005355c;
                    }
                    flags = 0;
                    nEq = 0;
LAB_000535b2:
                    pIdx = (Index *)0x0;
                    lowestCost_1._0_4_ = 0;
                    lowestCost_1._4_4_ = 0;
                  }
                  else {
LAB_0005355c:
                    dVar43 = 1.48219693752374e-323;
                    pWVar22 = findTerm(&wc,iVar10,-1,notReady,3,(Index *)0x0);
                    if (pWVar22 != (WhereTerm *)0x0) {
                    /* Unresolved local var: Expr * pExpr@[DW_OP_reg0(EAX)] */
                      pIdx = (Index *)0x0;
                      bestFlags_1 = 1;
                      if ((pWVar22->eOperator & 2) != 0) {
                        flags = 0x4001;
                        nEq = 1;
                        goto LAB_000535b2;
                      }
                      pEVar8 = pWVar22->pExpr->pList;
                      if (pEVar8 == (ExprList *)0x0) {
                        lowestCost_1 = (double)_DAT_00060bac;
                      }
                      else {
                        dVar43 = (double)pEVar8->nExpr;
                        dVar40 = estLog(dVar43);
                        lowestCost_1 = dVar40 * dVar43;
                      }
                    }
                    if (pProbe == (Index *)0x0) {
                      cost = (double)_DAT_00060bb0;
                    }
                    else {
                      cost = (double)*pProbe->aiRowEst;
                    }
                    flags_1 = 2;
                    dVar43 = 2.96439387504748e-322;
                    pWVar22 = findTerm(&wc,iVar10,-1,notReady,0x3c,(Index *)0x0);
                    if (pWVar22 == (WhereTerm *)0x0) {
                      flags_1 = 0;
                    }
                    else {
                      pWVar22 = findTerm(&wc,iVar10,-1,notReady,0x18,(Index *)0x0);
                      if (pWVar22 != (WhereTerm *)0x0) {
                        cost = cost / (double)_DAT_00060bb4;
                        flags_1 = 0x102;
                      }
                      dVar43 = 1.77863632502849e-322;
                      pWVar22 = findTerm(&wc,iVar10,-1,notReady,0x24,(Index *)0x0);
                      if (pWVar22 != (WhereTerm *)0x0) {
                        cost = cost / (double)_DAT_00060bb4;
                        flags_1 = flags_1 | 0x200;
                      }
                    }
                    uVar34 = flags_1;
                    if (local_258 != (ExprList *)0x0) {
                      dVar43 = (double)CONCAT44(&rev,0x53714);
                      iVar12 = sortableByRowid(iVar10,local_258,&rev);
                      if (iVar12 == 0) {
                        dVar43 = cost;
                        dVar40 = estLog(cost);
                        cost = dVar40 * cost + cost;
                      }
                      else {
                        uVar34 = flags_1 | 0x1002;
                        if (rev != 0) {
                          uVar34 = flags_1 | 0x3002;
                        }
                      }
                    }
                    flags_1 = uVar34;
                    if (cost < lowestCost_1) {
                      lowestCost_1 = cost;
                      bestFlags_1 = flags_1;
                    }
                    if (pProbe != (Index *)0x0) {
                      do {
                    /* Unresolved local var: double inMultiplier@[DW_OP_reg13(ST2)] */
                        dVar43 = 1.0;
                        flags_1 = 0;
                        i_1 = 0;
                        if (0 < pProbe->nColumn) {
                          do {
                            while( true ) {
                              pWVar22 = findTerm(&wc,iVar10,pProbe->aiColumn[i_1],notReady,3,pProbe)
                              ;
                              if (pWVar22 == (WhereTerm *)0x0) goto LAB_00053843;
                              flags_1 = flags_1 | 0x10;
                              if ((pWVar22->eOperator & 1) != 0) break;
LAB_0005383e:
                              i_1 = i_1 + 1;
                              if (pProbe->nColumn <= i_1) goto LAB_00053843;
                            }
                    /* Unresolved local var: int j@[???]
                       Unresolved local var: Expr * pExpr@[DW_OP_reg0(EAX)] */
                            flags_1 = 0x50;
                            if (pWVar22->pExpr->pSelect != (Select *)0x0) {
                              dVar43 = dVar43 * (double)_DAT_00060bb8;
                              goto LAB_0005383e;
                            }
                            pEVar8 = pWVar22->pExpr->pList;
                            if (pEVar8 == (ExprList *)0x0) goto LAB_0005383e;
                            dVar43 = dVar43 * (double)(pEVar8->nExpr + 1);
                            i_1 = i_1 + 1;
                          } while (i_1 < pProbe->nColumn);
                        }
LAB_00053843:
                        dVar40 = (double)pProbe->aiRowEst[i_1] * dVar43;
                        dVar39 = estLog(dVar43);
                        cost = dVar39 * dVar40;
                        if (pProbe->onError == '\0') {
                          iVar12 = pProbe->nColumn;
                        }
                        else if ((flags_1 & 0x40U) == 0) {
                          iVar12 = pProbe->nColumn;
                          if (iVar12 == i_1) {
                            flags_1 = flags_1 | 0x4000;
                          }
                        }
                        else {
                          iVar12 = pProbe->nColumn;
                        }
                        if (i_1 < iVar12) {
                    /* Unresolved local var: int j@[DW_OP_reg3(EBX)] */
                          iVar12 = pProbe->aiColumn[i_1];
                          dVar43 = (double)CONCAT44(pProbe,0x3c);
                          pWVar22 = findTerm(&wc,iVar10,iVar12,notReady,0x3c,pProbe);
                          if (pWVar22 != (WhereTerm *)0x0) {
                            pWVar22 = findTerm(&wc,iVar10,iVar12,notReady,0x18,pProbe);
                            uVar34 = flags_1 | 0x20;
                            if (pWVar22 != (WhereTerm *)0x0) {
                              cost = cost / (double)_DAT_00060bb4;
                              uVar34 = flags_1 | 0x120;
                            }
                            flags_1 = uVar34;
                            dVar43 = (double)CONCAT44(pProbe,0x24);
                            pWVar22 = findTerm(&wc,iVar10,iVar12,notReady,0x24,pProbe);
                            if (pWVar22 != (WhereTerm *)0x0) {
                              cost = cost / (double)_DAT_00060bb4;
                              flags_1 = flags_1 | 0x200;
                            }
                          }
                        }
                        uVar34 = flags_1;
                        if (local_258 != (ExprList *)0x0) {
                          if ((flags_1 & 0x40U) == 0) {
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)] */
                            iVar12 = local_258->nExpr;
                            iVar15 = 0;
                            psVar41 = pParse->db;
                            pTerm = local_258->a;
                            sortOrder = 0;
                            j_1 = 0;
                            if (0 < iVar12) {
                              if (0 < pProbe->nColumn) {
                                do {
                    /* Unresolved local var: Expr * pExpr@[DW_OP_reg3(EBX)]
                       Unresolved local var: CollSeq * pColl@[DW_OP_reg2(EDX)]
                       Unresolved local var: int termSortOrder@[DW_OP_reg0(EAX)] */
                                  pEVar9 = pTerm->pExpr;
                                  if ((pEVar9->op != 0x96) || (pEVar9->iTable != iVar10))
                                  goto LAB_00053b04;
                                  pCVar17 = sqlite3ExprCollSeq(pParse,pEVar9);
                                  if (pCVar17 == (CollSeq *)0x0) {
                                    pCVar17 = psVar41->pDfltColl;
                                    if (pEVar9->iColumn == pProbe->aiColumn[iVar15])
                                    goto LAB_00053c4c;
LAB_0005396e:
                                    if (i_1 <= iVar15) goto LAB_00053b04;
                                  }
                                  else {
                                    if (pEVar9->iColumn != pProbe->aiColumn[iVar15])
                                    goto LAB_0005396e;
LAB_00053c4c:
                                    iVar33 = sqlite3StrICmp(pCVar17->zName,pProbe->azColl[iVar15]);
                                    if (iVar33 != 0) goto LAB_0005396e;
                                    uVar14 = (uint)(pTerm->sortOrder ^ pProbe->aSortOrder[iVar15]);
                                    if (i_1 < iVar15) {
                                      if (uVar14 != sortOrder) goto LAB_00053b04;
                                    }
                                    else {
                                      sortOrder = uVar14;
                                    }
                                    j_1 = j_1 + 1;
                                    pTerm = pTerm + 1;
                                  }
                                  iVar15 = iVar15 + 1;
                                  if (iVar12 <= j_1) goto LAB_000539a6;
                                } while (iVar15 < pProbe->nColumn);
                              }
                              if (j_1 < iVar12) goto LAB_00053b04;
                            }
LAB_000539a6:
                            rev = (int)(sortOrder != 0);
                            if (flags_1 == 0) {
                              flags_1 = 0x20;
                            }
                            uVar34 = flags_1 | 0x1000;
                            if (rev != 0) {
                              uVar34 = flags_1 | 0x3000;
                            }
                          }
                          else {
LAB_00053b04:
                            dVar43 = cost;
                            dVar40 = estLog(cost);
                            cost = dVar40 * cost + cost;
                          }
                        }
                        flags_1 = uVar34;
                        if ((flags_1 != 0) && (uVar34 = pTabItem->colUsed, -1 < (int)uVar34)) {
                    /* Unresolved local var: Bitmask m@[DW_OP_reg6(ESI)]
                       Unresolved local var: int j@[DW_OP_reg2(EDX)] */
                          iVar12 = 0;
                          if (0 < pProbe->nColumn) {
                            do {
                    /* Unresolved local var: int x@[DW_OP_reg1(ECX)] */
                              if ((uint)pProbe->aiColumn[iVar12] < 0x1f) {
                                uVar34 = uVar34 & ~(1 << ((byte)pProbe->aiColumn[iVar12] & 0x1f));
                              }
                              iVar12 = iVar12 + 1;
                            } while (iVar12 < pProbe->nColumn);
                          }
                          if (uVar34 == 0) {
                            cost = cost * (double)_DAT_0005f8b0;
                            flags_1 = flags_1 | 0x800;
                          }
                        }
                        if (cost < lowestCost_1) {
                          bestIdx = pProbe;
                          lowestCost_1 = cost;
                          bestFlags_1 = flags_1;
                          bestNEq_1 = i_1;
                        }
                        pProbe = pProbe->pNext;
                      } while (pProbe != (Index *)0x0);
                    }
                    flags = bestFlags_1;
                    nEq = bestNEq_1;
                    pIdx = bestIdx;
                  }
                  dVar40 = (double)CONCAT44(lowestCost_1._4_4_,lowestCost_1._0_4_);
                  psVar19 = (sqlite3_index_info *)0x0;
                }
                else {
                  ppsVar3 = &pWInfo_00->a[j].pIdxInfo;
                  local_240 = (ExprList *)0x0;
                  if (ppOrderBy != (ExprList **)0x0) {
                    local_240 = *ppOrderBy;
                  }
                    /* Unresolved local var: Table * pTab@[???]
                       Unresolved local var: sqlite3_index_info * pIdxInfo@[DW_OP_reg6(ESI)]
                       Unresolved local var: sqlite3_index_constraint * pIdxCons@[DW_OP_reg3(EBX)]
                       Unresolved local var: WhereTerm * pTerm@[???]
                       Unresolved local var: int i@[DW_OP_reg1(ECX)]
                       Unresolved local var: int j@[DW_OP_reg0(EAX)]
                       Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
                  psVar19 = *ppsVar3;
                  if (psVar19 == (sqlite3_index_info *)0x0) {
                    /* Unresolved local var: WhereTerm * pTerm@[DW_OP_reg2(EDX)] */
                    nTerm_1 = 0;
                    if (0 < wc.nTerm) {
                      iVar10 = wc.nTerm;
                      pWVar22 = wc.a;
                      do {
                        while ((pWVar22->leftCursor == pTabItem->iCursor &&
                               (pWVar22->eOperator != 1))) {
                          nTerm_1 = nTerm_1 + 1;
                          pWVar22 = pWVar22 + 1;
                          iVar10 = iVar10 + -1;
                          if (iVar10 == 0) goto LAB_00053dde;
                        }
                        pWVar22 = pWVar22 + 1;
                        iVar10 = iVar10 + -1;
                      } while (iVar10 != 0);
                    }
LAB_00053dde:
                    nOrderBy = 0;
                    if (local_240 != (ExprList *)0x0) {
                      iVar10 = local_240->nExpr;
                      iVar12 = 0;
                      if (0 < iVar10) {
                        pEVar30 = local_240->a;
                        do {
                    /* Unresolved local var: Expr * pExpr@[DW_OP_reg2(EDX)] */
                          if ((pEVar30->pExpr->op != 0x96) ||
                             (pEVar30->pExpr->iTable != (int)pTabItem->iCursor)) break;
                          iVar12 = iVar12 + 1;
                          pEVar30 = pEVar30 + 1;
                        } while (iVar12 < iVar10);
                      }
                      if (iVar10 == iVar12) {
                        nOrderBy = iVar12;
                      }
                    }
                    psVar19 = sqlite3Malloc(nOrderBy * 8 + 0x2c + nTerm_1 * 0x14,1);
                    if (psVar19 != (sqlite3_index_info *)0x0) {
                      psVar1 = psVar19 + 1;
                      *ppsVar3 = psVar19;
                      psVar2 = (sqlite3_index_orderby *)(&psVar1->nConstraint + nTerm_1 * 3);
                      psVar19->nConstraint = nTerm_1;
                      psVar19->nOrderBy = nOrderBy;
                      psVar19->aConstraintUsage =
                           (sqlite3_index_constraint_usage *)(psVar2 + nOrderBy);
                      iVar10 = 0;
                      psVar19->aConstraint = (sqlite3_index_constraint *)psVar1;
                      psVar19->aOrderBy = psVar2;
                      if (0 < wc.nTerm) {
                        local_2f8 = 0;
                        pWVar22 = wc.a;
                        do {
                          while ((pWVar22->leftCursor == pTabItem->iCursor &&
                                 (uVar26 = pWVar22->eOperator, uVar26 != 1))) {
                            *(int *)((int)&psVar1->nConstraint + local_2f8) =
                                 (int)pWVar22->leftColumn;
                            local_252 = (undefined1)uVar26;
                            *(undefined1 *)((int)&psVar19[1].aConstraint + local_2f8) = local_252;
                            *(int *)((int)&psVar19[1].nOrderBy + local_2f8) = iVar10;
                            local_2f8 = local_2f8 + 0xc;
                            iVar10 = iVar10 + 1;
                            pWVar22 = pWVar22 + 1;
                            if (wc.nTerm <= iVar10) goto LAB_00053f17;
                          }
                          iVar10 = iVar10 + 1;
                          pWVar22 = pWVar22 + 1;
                        } while (iVar10 < wc.nTerm);
                      }
LAB_00053f17:
                      iVar10 = 0;
                      if (0 < nOrderBy) {
                        iVar12 = 0;
                        do {
                    /* Unresolved local var: Expr * pExpr@[DW_OP_reg0(EAX)] */
                          pEVar30 = local_240->a;
                          psVar2[iVar10].iColumn =
                               *(int *)(*(int *)((int)&pEVar30->pExpr + iVar12) + 0x28);
                          psVar2[iVar10].desc = (&pEVar30->sortOrder)[iVar12];
                          iVar10 = iVar10 + 1;
                          iVar12 = iVar12 + 0xc;
                        } while (iVar10 < nOrderBy);
                      }
                      goto LAB_00052ce7;
                    }
                    pcVar13 = "out of memory";
LAB_00053cca:
                    sqlite3ErrorMsg(pParse,pcVar13,dVar43);
                    uVar18 = 0;
                    uVar27 = 0;
                  }
                  else {
LAB_00052ce7:
                    if (pTVar6->pVtab == (sqlite3_vtab *)0x0) {
                      dVar43 = (double)CONCAT44(pTVar6->zName,*pTVar6->azModuleArg);
                      pcVar13 = "undefined module %s for table %s";
                      goto LAB_00053cca;
                    }
                    psVar32 = psVar19->aConstraintUsage;
                    uVar34 = psVar19->nConstraint;
                    psVar28 = psVar19->aConstraint;
                    uVar24 = 0;
                    bVar38 = false;
                    bVar37 = uVar34 == 0;
                    uVar14 = uVar34;
                    while (!bVar37 && bVar38 == (int)uVar14 < 0) {
                      psVar28->usable = (wc.a[psVar28->iTermOffset].prereqRight & notReady) == 0;
                      uVar34 = psVar19->nConstraint;
                      uVar24 = uVar24 + 1;
                      psVar28 = psVar28 + 1;
                      bVar38 = SBORROW4(uVar34,uVar24);
                      uVar14 = uVar34 - uVar24;
                      bVar37 = uVar34 == uVar24;
                    }
                    for (iVar10 = (uVar34 & 0x1fffffff) << 1; iVar10 != 0; iVar10 = iVar10 + -1) {
                      psVar32->argvIndex = 0;
                      psVar32 = (sqlite3_index_constraint_usage *)&psVar32->omit;
                    }
                    if (psVar19->needToFreeIdxStr != 0) {
                      sqlite3_free(psVar19->idxStr);
                    }
                    *(undefined4 *)&psVar19->estimatedCost = 0xa2879f2e;
                    iVar10 = psVar19->nOrderBy;
                    psVar19->idxStr = (char *)0x0;
                    psVar19->idxNum = 0;
                    psVar19->needToFreeIdxStr = 0;
                    psVar19->orderByConsumed = 0;
                    *(undefined4 *)((int)&psVar19->estimatedCost + 4) = 0x546d42ae;
                    if ((iVar10 != 0) && (i != 0)) {
                      psVar19->nOrderBy = 0;
                    }
                    sqlite3SafetyOff(pParse->db);
                    iVar12 = (*pTVar6->pVtab->pModule->xBestIndex)(pTVar6->pVtab,psVar19);
                    if (iVar12 == 0) {
                      psVar41 = pParse->db;
                    }
                    else {
                      if (iVar12 == 7) {
                        dVar43 = (double)CONCAT44(0x53fe4,SUB84(dVar43,0));
                        sqlite3FailedMalloc();
                      }
                      else {
                        pcVar13 = sqlite3ErrStr(iVar12);
                        dVar43 = (double)ZEXT48(pcVar13);
                        sqlite3ErrorMsg(pParse,"%s",pcVar13);
                      }
                      psVar41 = pParse->db;
                    }
                    sqlite3SafetyOn(psVar41);
                    psVar19->nOrderBy = iVar10;
                    uVar18 = *(undefined4 *)&psVar19->estimatedCost;
                    uVar27 = *(undefined4 *)((int)&psVar19->estimatedCost + 4);
                  }
                  psVar19 = *ppsVar3;
                  dVar40 = (double)CONCAT44(uVar27,uVar18);
                  flags = 0x8000;
                  if ((psVar19 != (sqlite3_index_info *)0x0) && (psVar19->orderByConsumed != 0)) {
                    flags = 0x9000;
                  }
                  pIdx = (Index *)0x0;
                  nEq = 0;
                }
                if (dVar40 < lowestCost) {
                  bVar36 = true;
                  bestJ = j;
                  pLevel->pBestIdx = psVar19;
                  lowestCost = dVar40;
                  bestNEq = nEq;
                  bestFlags = flags;
                  pBest = pIdx;
                }
                uVar18 = SUB84(dVar43,0);
                if (bVar35) break;
              }
              j = j + 1;
              iVar10 = (int)pTabList->nSrc;
              pTabItem = pTabItem + 1;
              bVar37 = SBORROW4(iVar10,j);
              iVar12 = iVar10 - j;
              bVar35 = iVar10 == j;
            }
            if ((bestFlags & 0x1000U) != 0) {
              *ppOrderBy = (ExprList *)0x0;
            }
            andFlags = andFlags & bestFlags;
            pLevel->flags = bestFlags;
            pLevel->pIdx = pBest;
            pLevel->nEq = bestNEq;
            pLevel->aInLoop = (int *)0x0;
            pLevel->nIn = 0;
            if (pBest == (Index *)0x0) {
              pLevel->iIdxCur = -1;
            }
            else {
              iVar10 = pParse->nTab;
              pParse->nTab = iVar10 + 1;
              pLevel->iIdxCur = iVar10;
            }
            dVar43 = (double)CONCAT44(0x52f93,uVar18);
            BVar11 = getMask(&maskSet,(int)pTabList->a[bestJ].iCursor);
            notReady = notReady & ~BVar11;
            i = i + 1;
            iVar10 = (int)pTabList->nSrc;
            pLevel->iFrom = bestJ;
            pLevel = pLevel + 1;
          } while (i < iVar10);
        }
        if (((andFlags & 0x4000U) != 0) && (ppOrderBy != (ExprList **)0x0)) {
          *ppOrderBy = (ExprList *)0x0;
        }
        sqlite3CodeVerifySchema(pParse,-1);
        i = 0;
        pLevel = pWVar31;
        if (0 < pTabList->nSrc) {
LAB_0005303b:
          do {
                    /* Unresolved local var: Table * pTab@[DW_OP_reg3(EBX)]
                       Unresolved local var: Index * pIx@[DW_OP_reg6(ESI)]
                       Unresolved local var: int iDb@[DW_OP_reg7(EDI)] */
            iVar10 = pLevel->iIdxCur;
            if (pParse->explain == '\x02') {
                    /* Unresolved local var: char * zMsg@[DW_OP_reg0(EAX)]
                       Unresolved local var: SrcList_item * pItem@[DW_OP_reg3(EBX)] */
              iVar12 = pLevel->iFrom;
              zP3_00 = sqlite3MPrintf("TABLE %s",pTabList->a[iVar12].zName);
              pcVar13 = pTabList->a[iVar12].zAlias;
              uVar18 = 0;
              if (pcVar13 != (char *)0x0) {
                dVar43 = (double)CONCAT44(extraout_ECX,pcVar13);
                zP3_00 = sqlite3MPrintf("%z AS %s",zP3_00,pcVar13);
                uVar18 = extraout_EDX;
              }
              if (pLevel->pIdx == (Index *)0x0) {
                uVar34 = pLevel->flags;
                if ((uVar34 & 3) == 0) {
                  if (pLevel->pBestIdx != (sqlite3_index_info *)0x0) {
                    dVar43 = *(double *)&pLevel->pBestIdx->idxNum;
                    pcVar13 = "%z VIRTUAL TABLE INDEX %d:%s";
                    goto LAB_00053fa2;
                  }
                }
                else {
                  zP3_00 = sqlite3MPrintf("%z USING PRIMARY KEY",zP3_00,dVar43);
                  uVar34 = pLevel->flags;
                }
              }
              else {
                dVar43 = (double)CONCAT44(uVar18,pLevel->pIdx->zName);
                pcVar13 = "%z WITH INDEX %s";
LAB_00053fa2:
                    /* Unresolved local var: sqlite3_index_info * pBestIdx@[???] */
                zP3_00 = sqlite3MPrintf(pcVar13,zP3_00,dVar43);
                uVar34 = pLevel->flags;
              }
              if ((uVar34 & 0x1000) != 0) {
                zP3_00 = sqlite3MPrintf("%z ORDER BY",zP3_00,dVar43);
              }
              sqlite3VdbeOp3(p,0x76,i,pLevel->iFrom,zP3_00,-1);
            }
            iVar12 = pLevel->iFrom;
            pTVar6 = pTabList->a[iVar12].pTab;
            iVar15 = sqlite3SchemaToIndex(pParse->db,pTVar6->pSchema);
            if ((pTVar6->isEphem == '\0') && (pTVar6->pSelect == (Select *)0x0)) {
              if (pLevel->pBestIdx == (sqlite3_index_info *)0x0) {
                if ((pLevel->flags & 0x800) == 0) {
                  sqlite3OpenTable(pParse,(int)pTabList->a[iVar12].iCursor,iVar15,pTVar6,0xe);
                  if ((uint)pTVar6->nCol < 0x20) {
                    iVar33 = 0;
                    /* Unresolved local var: Bitmask b@[DW_OP_reg0(EAX)]
                       Unresolved local var: int n@[DW_OP_reg2(EDX)] */
                    for (uVar34 = pTabList->a[iVar12].colUsed; uVar34 != 0; uVar34 = uVar34 >> 1) {
                      iVar33 = iVar33 + 1;
                    }
                    dVar43 = (double)CONCAT44(pTVar6,iVar33);
                    iVar33 = sqlite3VdbeCurrentAddr(p);
                    sqlite3VdbeChangeP2(p,iVar33 + -1,SUB84(dVar43,0));
                  }
                }
                else {
                  sqlite3TableLock(pParse,iVar15,pTVar6->tnum,'\0',pTVar6->zName);
                }
              }
              else {
                    /* Unresolved local var: int iCur@[DW_OP_reg0(EAX)] */
                sqlite3VdbeOp3(p,0x1d,(int)pTabList->a[iVar12].iCursor,0,(char *)pTVar6->pVtab,-10);
              }
              pIVar7 = pLevel->pIdx;
              pLevel->iTabCur = (int)pTabList->a[iVar12].iCursor;
              if (pIVar7 != (Index *)0x0) {
                    /* Unresolved local var: KeyInfo * pKey@[DW_OP_reg3(EBX)] */
                zP3 = sqlite3IndexKeyinfo(pParse,pIVar7);
                sqlite3VdbeAddOp(p,0x30,iVar15,0);
                sqlite3VdbeOp3(p,0xe,iVar10,pIVar7->tnum,(char *)zP3,-9);
              }
              if ((pLevel->flags & 0x800) != 0) {
                iVar12 = pIVar7->nColumn + 1;
                dVar43 = (double)CONCAT44(iVar12,iVar10);
                sqlite3VdbeAddOp(p,0x68,iVar10,iVar12);
              }
              sqlite3CodeVerifySchema(pParse,iVar15);
              i = i + 1;
              pLevel = pLevel + 1;
              if (pTabList->nSrc <= i) break;
              goto LAB_0005303b;
            }
            i = i + 1;
            pLevel = pLevel + 1;
          } while (i < pTabList->nSrc);
        }
        iVar10 = sqlite3VdbeCurrentAddr(p);
        pWInfo_00->iTop = iVar10;
        notReady = 0xffffffff;
        i = 0;
        pLevel = pWVar31;
        if (0 < pTabList->nSrc) {
          do {
                    /* Unresolved local var: int j@[DW_OP_reg6(ESI)]
                       Unresolved local var: int bRev@[DW_OP_reg7(EDI)] */
            iVar10 = pLevel->iFrom;
            iVar33 = (int)pTabList->a[iVar10].iCursor;
            pIVar7 = pLevel->pIdx;
            uVar34 = pLevel->flags;
            iVar12 = pLevel->iIdxCur;
            uVar14 = uVar34 >> 0xb & 1;
            iVar15 = sqlite3VdbeMakeLabel(p);
            pLevel->brk = iVar15;
            cont = sqlite3VdbeMakeLabel(p);
            uVar34 = uVar34 >> 0xd & 1;
            pLevel->cont = cont;
            if ((0 < pLevel->iFrom) && ((pTabList->a[iVar10 + -1].jointype & 8) != 0)) {
              iVar10 = pParse->nMem;
              if (iVar10 == 0) {
                pParse->nMem = 1;
                iVar10 = 1;
              }
              pParse->nMem = iVar10 + 1;
              pLevel->iLeftJoin = iVar10;
              sqlite3VdbeAddOp(p,0x31,0,iVar10);
            }
            psVar19 = pLevel->pBestIdx;
            if (psVar19 == (sqlite3_index_info *)0x0) {
              uVar24 = pLevel->flags;
              if ((uVar24 & 1) == 0) {
                if ((uVar24 & 2) == 0) {
                  if ((uVar24 & 0x20) == 0) {
                    if ((uVar24 & 0x10) == 0) {
                      pLevel->op = 0x6e;
                      pLevel->p1 = iVar33;
                      iVar10 = sqlite3VdbeAddOp(p,0x7d,iVar33,iVar15);
                      pLevel->p2 = iVar10 + 1;
                    }
                    else {
                    /* Unresolved local var: int start@[DW_OP_reg3(EBX)]
                       Unresolved local var: int nEq@[DW_OP_reg6(ESI)] */
                      iVar10 = pLevel->nEq;
                      codeAllEqualityTerms(pParse,pLevel,&wc,notReady,iVar15);
                      buildIndexProbe(p,iVar10,0,iVar15,pIVar7);
                      sqlite3VdbeAddOp(p,0x7c,pLevel->iMem,0);
                      if (uVar34 == 0) {
                        sqlite3VdbeAddOp(p,0x80,iVar12,iVar15);
                        iVar29 = sqlite3VdbeAddOp(p,1,pLevel->iMem,0);
                        sqlite3VdbeOp3(p,0x40,iVar12,iVar15,"+",-2);
                        pLevel->op = 0x6e;
                      }
                      else {
                        sqlite3VdbeAddOp(p,0x56,iVar12,iVar15);
                        iVar29 = sqlite3VdbeAddOp(p,1,pLevel->iMem,0);
                        sqlite3VdbeAddOp(p,0x27,iVar12,iVar15);
                        pLevel->op = 0x32;
                      }
                      sqlite3VdbeAddOp(p,8,iVar12,0);
                      sqlite3VdbeAddOp(p,0x21,iVar10,cont);
                      if (uVar14 == 0) {
                        sqlite3VdbeAddOp(p,0x36,iVar12,0);
                        sqlite3VdbeAddOp(p,0x80,iVar33,0);
                      }
                      pLevel->p1 = iVar12;
                      pLevel->p2 = iVar29;
                    }
                  }
                  else {
                    /* Unresolved local var: int start@[DW_OP_reg3(EBX)]
                       Unresolved local var: int topOp@[DW_OP_reg2(EDX)] */
                    iVar10 = pLevel->nEq;
                    uVar25 = uVar24 >> 8 & 1;
                    topLimit = uVar24 >> 9 & 1;
                    codeAllEqualityTerms(pParse,pLevel,&wc,notReady,iVar15);
                    iVar29 = 0;
                    if (0 < iVar10) {
                      iVar29 = iVar10;
                      do {
                        sqlite3VdbeAddOp(p,0x5e,iVar10 + -1,0);
                        iVar29 = iVar29 + -1;
                      } while (iVar29 != 0);
                      iVar29 = iVar10;
                    }
                    if (pIVar7->aSortOrder[iVar10] == '\0') {
                      uVar26 = 0x18;
                      btmOp._0_2_ = 0x24;
                      btmLimit = topLimit;
                      topLimit = uVar25;
                    }
                    else {
                    /* Unresolved local var: int t@[DW_OP_reg0(EAX)] */
                      uVar26 = 0x24;
                      btmOp._0_2_ = 0x18;
                      btmLimit = uVar25;
                    }
                    iVar42 = iVar12;
                    iVar44 = iVar15;
                    if (topLimit == 0) {
                      testOp_1 = 0x40;
                      if (iVar10 < 1) {
                        testOp_1 = 0x15;
                      }
                      topEq = 1;
                      if (testOp_1 != 0x15) goto LAB_000545f8;
                      if (uVar34 != 0) {
                        iVar21 = 0x35;
                        goto LAB_0005465e;
                      }
                    }
                    else {
                    /* Unresolved local var: Expr * pX@[DW_OP_reg0(EAX)]
                       Unresolved local var: int k@[???] */
                      pWVar22 = findTerm(&wc,iVar33,pIVar7->aiColumn[iVar29],notReady,uVar26,pIVar7)
                      ;
                      sqlite3ExprCode(pParse,pWVar22->pExpr->pRight);
                      topEq = pWVar22->eOperator & 0x28;
                      disableTerm(pLevel,pWVar22);
                      testOp_1 = 0x40;
LAB_000545f8:
                    /* Unresolved local var: int nCol@[DW_OP_reg2(EDX)] */
                      iVar21 = pParse->nMem;
                      pParse->nMem = iVar21 + 1;
                      pLevel->iMem = iVar21;
                      buildIndexProbe(p,iVar10 + topLimit,iVar10,iVar15,pIVar7);
                      if (uVar34 == 0) {
                        iVar21 = 0x7c;
                        iVar42 = pLevel->iMem;
                        iVar44 = 1;
                      }
                      else {
                    /* Unresolved local var: int op@[DW_OP_reg0(EAX)] */
                        iVar21 = (-(uint)(topEq == 0) & 0xe) + 0x56;
                      }
LAB_0005465e:
                      sqlite3VdbeAddOp(p,iVar21,iVar42,iVar44);
                    }
                    btmEq = 1;
                    if (btmLimit != 0) {
                    /* Unresolved local var: Expr * pX@[DW_OP_reg0(EAX)]
                       Unresolved local var: int k@[???] */
                      pWVar22 = findTerm(&wc,iVar33,pIVar7->aiColumn[iVar29],notReady,(u16)btmOp,
                                         pIVar7);
                      sqlite3ExprCode(pParse,pWVar22->pExpr->pRight);
                      btmEq = pWVar22->eOperator & 0x28;
                      disableTerm(pLevel,pWVar22);
                    }
                    if ((iVar10 < 1) && (btmLimit == 0)) {
                      if (uVar34 == 0) {
                        iVar29 = 0x7d;
                        goto LAB_000546df;
                      }
                      testOp_1 = 0x15;
                    }
                    else {
                    /* Unresolved local var: int nCol@[DW_OP_reg2(EDX)] */
                      buildIndexProbe(p,iVar10 + btmLimit,0,iVar15,pIVar7);
                      if (uVar34 == 0) {
                    /* Unresolved local var: int op@[DW_OP_reg0(EAX)] */
                        iVar29 = (-(uint)(btmEq == 0) & 0xffffff87) + 0x80;
LAB_000546df:
                        sqlite3VdbeAddOp(p,iVar29,iVar12,iVar15);
                      }
                      else {
                        iVar29 = pParse->nMem;
                        pParse->nMem = iVar29 + 1;
                        pLevel->iMem = iVar29;
                        sqlite3VdbeAddOp(p,0x7c,pLevel->iMem,1);
                        testOp_1 = 0x27;
                      }
                    }
                    iVar29 = sqlite3VdbeCurrentAddr(p);
                    if (testOp_1 != 0x15) {
                      sqlite3VdbeAddOp(p,1,pLevel->iMem,0);
                      sqlite3VdbeAddOp(p,testOp_1,iVar12,iVar15);
                      if (((topEq != 0) && (uVar34 == 0)) || ((btmEq == 0 && (uVar34 != 0)))) {
                        sqlite3VdbeChangeP3(p,-1,"+",-2);
                      }
                    }
                    sqlite3VdbeAddOp(p,8,iVar12,0);
                    sqlite3VdbeAddOp(p,0x21,iVar10 + uVar25,cont);
                    if (uVar14 == 0) {
                      sqlite3VdbeAddOp(p,0x36,iVar12,0);
                      sqlite3VdbeAddOp(p,0x80,iVar33,0);
                    }
                    pLevel->op = (-(uint)(uVar34 == 0) & 0x3c) + 0x32;
                    pLevel->p1 = iVar12;
                    pLevel->p2 = iVar29;
                  }
                }
                else {
                    /* Unresolved local var: int start@[DW_OP_reg0(EAX)]
                       Unresolved local var: WhereTerm * pStart@[DW_OP_reg6(ESI)] */
                  testOp = 0x15;
                  pWVar20 = findTerm(&wc,iVar33,-1,notReady,0x24,(Index *)0x0);
                  pEnd = findTerm(&wc,iVar33,-1,notReady,0x18,(Index *)0x0);
                  pWVar22 = pWVar20;
                  if (uVar34 != 0) {
                    pWVar22 = pEnd;
                    pEnd = pWVar20;
                  }
                  if (pWVar22 == (WhereTerm *)0x0) {
                    sqlite3VdbeAddOp(p,(-(uint)(uVar34 == 0) & 0x48) + 0x35,iVar33,iVar15);
                  }
                  else {
                    /* Unresolved local var: Expr * pX@[DW_OP_reg3(EBX)] */
                    pEVar9 = pWVar22->pExpr;
                    sqlite3ExprCode(pParse,pEVar9->pRight);
                    sqlite3VdbeAddOp(p,0x74,(uint)((byte)(pEVar9->op + 0xba) < 2),iVar15);
                    sqlite3VdbeAddOp(p,(-(uint)(uVar34 == 0) & 0x1c) + 100,iVar33,iVar15);
                    disableTerm(pLevel,pWVar22);
                  }
                  if (pEnd != (WhereTerm *)0x0) {
                    /* Unresolved local var: Expr * pX@[DW_OP_reg3(EBX)] */
                    pEVar9 = pEnd->pExpr;
                    sqlite3ExprCode(pParse,pEVar9->pRight);
                    iVar10 = pParse->nMem;
                    pParse->nMem = iVar10 + 1;
                    pLevel->iMem = iVar10;
                    sqlite3VdbeAddOp(p,0x7c,pLevel->iMem,1);
                    uVar4 = pEVar9->op;
                    if ((uVar4 == 'H') || (uVar4 == 'F')) {
                      testOp = (-(uint)(uVar34 == 0) & 2) + 0x47;
                    }
                    else {
                      testOp = (-(uint)(uVar34 == 0) & 0xfffffffe) + 0x48;
                    }
                    disableTerm(pLevel,pEnd);
                  }
                  iVar10 = sqlite3VdbeCurrentAddr(p);
                  pLevel->op = (-(uint)(uVar34 == 0) & 0x3c) + 0x32;
                  pLevel->p1 = iVar33;
                  pLevel->p2 = iVar10;
                  if (testOp != 0x15) {
                    sqlite3VdbeAddOp(p,0x26,iVar33,0);
                    sqlite3VdbeAddOp(p,1,pLevel->iMem,0);
                    sqlite3VdbeAddOp(p,testOp,99,iVar15);
                  }
                }
              }
              else {
                pWVar22 = findTerm(&wc,iVar33,-1,notReady,3,(Index *)0x0);
                codeEqualityTerm(pParse,pWVar22,iVar15,pLevel);
                sqlite3VdbeAddOp(p,0x24,1,iVar15);
                sqlite3VdbeAddOp(p,0x2d,iVar33,iVar15);
                pLevel->op = 0x15;
              }
            }
            else {
                    /* Unresolved local var: int j@[DW_OP_reg7(EDI)]
                       Unresolved local var: sqlite3_index_info * pBestIdx@[???]
                       Unresolved local var: int nConstraint@[DW_OP_reg6(ESI)] */
              iVar10 = psVar19->nConstraint;
              iVar12 = 1;
              psVar32 = psVar19->aConstraintUsage;
              psVar28 = psVar19->aConstraint;
              if (0 < iVar10) {
                do {
                    /* Unresolved local var: int k@[DW_OP_reg3(EBX)] */
                  iVar29 = 0;
                  if (0 < iVar10) {
                    piVar16 = &psVar28->iTermOffset;
                    do {
                      if (psVar32[iVar29].argvIndex == iVar12) {
                    /* Unresolved local var: int iTerm@[DW_OP_reg2(EDX)] */
                        sqlite3ExprCode(pParse,(wc.a[*piVar16].pExpr)->pRight);
                        break;
                      }
                      iVar29 = iVar29 + 1;
                      piVar16 = piVar16 + 3;
                    } while (iVar29 < iVar10);
                  }
                } while ((iVar29 != iVar10) && (iVar12 = iVar12 + 1, iVar12 <= iVar10));
              }
              sqlite3VdbeAddOp(p,0x30,iVar12 + -1,0);
              sqlite3VdbeAddOp(p,0x30,psVar19->idxNum,0);
              sqlite3VdbeOp3(p,0x6b,iVar33,iVar15,psVar19->idxStr,
                             (-(uint)(psVar19->needToFreeIdxStr == 0) & 9) - 0xb);
              iVar10 = psVar19->nConstraint;
              iVar12 = 0;
              psVar19->needToFreeIdxStr = 0;
              if (0 < iVar10) {
                piVar16 = &psVar28->iTermOffset;
                do {
                  while (psVar32[iVar12].omit != '\0') {
                    /* Unresolved local var: int iTerm@[DW_OP_reg0(EAX)] */
                    disableTerm(pLevel,wc.a + *piVar16);
                    iVar10 = psVar19->nConstraint;
                    iVar12 = iVar12 + 1;
                    piVar16 = piVar16 + 3;
                    if (iVar10 <= iVar12) goto LAB_000533e8;
                  }
                  iVar12 = iVar12 + 1;
                  piVar16 = piVar16 + 3;
                } while (iVar12 < iVar10);
              }
LAB_000533e8:
              pLevel->op = 2;
              pLevel->p1 = iVar33;
              iVar10 = sqlite3VdbeCurrentAddr(p);
              pLevel->p2 = iVar10;
            }
            BVar11 = getMask(&maskSet,iVar33);
            notReady = notReady & ~BVar11;
            if (wc.nTerm < 1) {
              iVar10 = pLevel->iLeftJoin;
            }
            else {
              iVar10 = pLevel->iLeftJoin;
              pWVar22 = wc.a;
              iVar12 = wc.nTerm;
              do {
                    /* Unresolved local var: Expr * pE@[DW_OP_reg0(EAX)] */
                while ((((pWVar22->flags & 6) == 0 && ((pWVar22->prereqAll & notReady) == 0)) &&
                       ((iVar10 == 0 || ((pWVar22->pExpr->flags & 1) != 0))))) {
                  sqlite3ExprIfFalse(pParse,pWVar22->pExpr,cont,1);
                  iVar12 = iVar12 + -1;
                  pWVar22->flags = pWVar22->flags | 4;
                  pWVar22 = pWVar22 + 1;
                  iVar10 = pLevel->iLeftJoin;
                  if (iVar12 < 1) goto LAB_0005349c;
                }
                iVar12 = iVar12 + -1;
                pWVar22 = pWVar22 + 1;
              } while (0 < iVar12);
            }
LAB_0005349c:
            if (iVar10 != 0) {
              iVar10 = sqlite3VdbeCurrentAddr(p);
              pLevel->top = iVar10;
              sqlite3VdbeAddOp(p,0x31,1,pLevel->iLeftJoin);
              iVar15 = 0;
              bVar35 = false;
              bVar36 = wc.nTerm == 0;
              iVar12 = wc.nTerm;
              pWVar22 = wc.a;
              iVar10 = wc.nTerm;
              while (!bVar36 && bVar35 == iVar10 < 0) {
                if (((pWVar22->flags & 6) == 0) && ((pWVar22->prereqAll & notReady) == 0)) {
                  sqlite3ExprIfFalse(pParse,pWVar22->pExpr,cont,1);
                  pWVar22->flags = pWVar22->flags | 4;
                  iVar12 = wc.nTerm;
                }
                iVar15 = iVar15 + 1;
                pWVar22 = pWVar22 + 1;
                bVar35 = SBORROW4(iVar12,iVar15);
                iVar10 = iVar12 - iVar15;
                bVar36 = iVar12 == iVar15;
              }
            }
            i = i + 1;
            pLevel = pLevel + 1;
          } while (i < pTabList->nSrc);
        }
        pWInfo_00->iContinue = cont;
        whereClauseClear(&wc);
        return pWInfo_00;
      }
    }
    whereClauseClear(&wc);
    whereInfoFree(pWInfo_00);
  }
  else {
    sqlite3ErrorMsg(pParse,"at most %d tables in a join",0x20,pWhere);
  }
  return (WhereInfo *)0x0;
}



