/* FUNCTION sqlite3WhereBegin @ 0807ea98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

WhereInfo * sqlite3WhereBegin(Parse *pParse,SrcList *pTabList,Expr *pWhere,ExprList **ppOrderBy)

{
  u8 uVar1;
  Vdbe *p;
  Table *pTab;
  Index *pIVar2;
  Expr *pEVar3;
  char *pcVar4;
  WhereInfo *p_00;
  int32_t iVar5;
  Bitmask BVar6;
  int32_t brk;
  int32_t iVar7;
  uint uVar8;
  int op;
  int32_t iVar9;
  WhereTerm *pWVar10;
  WhereTerm *pWVar11;
  char *zP3;
  ExprList *pOrderBy;
  int iVar12;
  uint uVar13;
  undefined4 extraout_ECX;
  WhereLevel *pWVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 extraout_EDX;
  i16 *piVar18;
  SrcList_item *pSrc;
  uint uVar19;
  int iVar20;
  bool bVar21;
  bool bVar22;
  double dVar23;
  int local_264;
  int32_t testOp;
  int32_t leFlag;
  int32_t nEq_1;
  WhereTerm *pEnd;
  int32_t testOp_1;
  int32_t iIdxCur_1;
  Index *pIdx_1;
  int32_t iCur;
  int32_t iIdxCur;
  int32_t bestJ;
  double lowestCost;
  int32_t bestNEq;
  Index *pBest;
  int32_t andFlags;
  int32_t iFrom;
  WhereLevel *pLevel;
  Bitmask notReady;
  int32_t cont;
  Vdbe *v;
  WhereInfo *pWInfo;
  int32_t i;
  Index *pIdx;
  int32_t flags;
  int32_t nEq;
  WhereClause wc;
  ExprMaskSet maskSet;
  
                    /* Unresolved local var: int32_t brk@[???]
                       Unresolved local var: WhereTerm * pTerm@[DW_OP_reg6(ESI)]
                       Unresolved local var: SrcList_item * pTabItem@[DW_OP_reg6(ESI)] */
  p = pParse->pVdbe;
  cont = 0;
  if ((ushort)pTabList->nSrc < 0x21) {
                    /* Unresolved local var: void * __s@[???] */
    memset(&maskSet,0,0x84);
    whereClauseInit(&wc,pParse);
    whereSplit(&wc,pWhere,0x44);
    p_00 = sqlite3Malloc(pTabList->nSrc * 0x40 + 0x58);
    if (sqlite3_malloc_failed == 0) {
      p_00->pParse = pParse;
      p_00->pTabList = pTabList;
      iVar5 = sqlite3VdbeMakeLabel(p);
      p_00->iBreak = iVar5;
      if ((pWhere != (Expr *)0x0) &&
         ((pTabList->nSrc == 0 || (iVar5 = sqlite3ExprIsConstant(pWhere), iVar5 != 0)))) {
        sqlite3ExprIfFalse(pParse,pWhere,p_00->iBreak,1);
      }
      i = 0;
      if (0 < pTabList->nSrc) {
        piVar18 = &pTabList->a[0].iCursor;
        do {
          createMask(&maskSet,(int)*piVar18);
          i = i + 1;
          piVar18 = piVar18 + 0x12;
        } while (i < pTabList->nSrc);
      }
      exprAnalyzeAll(pTabList,&maskSet,&wc);
      if (sqlite3_malloc_failed == 0) {
        pWVar14 = p_00->a;
        i = 0;
        iVar15 = (int)pTabList->nSrc;
        notReady = 0xffffffff;
        andFlags = -1;
        iFrom = 0;
        pLevel = pWVar14;
        if (0 < iVar15) {
          do {
                    /* Unresolved local var: double cost@[DW_OP_reg11(ST0)]
                       Unresolved local var: int32_t j@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t bestFlags@[DW_OP_reg7(EDI)]
                       Unresolved local var: Bitmask m@[DW_OP_reg0(EAX)] */
            uVar19 = 0;
            pBest = (Index *)0x0;
            bestNEq = 0;
            lowestCost = _DAT_0808de60;
            pSrc = pTabList->a + iFrom;
            iVar5 = iFrom;
            if (iFrom < iVar15) {
              do {
                BVar6 = getMask(&maskSet,(int)pSrc->iCursor);
                if ((notReady & BVar6) == 0) {
                  if (iVar5 == iFrom) {
                    iFrom = iVar5 + 1;
                  }
                }
                else {
                  if ((i == 0) && (ppOrderBy != (ExprList **)0x0)) {
                    pOrderBy = *ppOrderBy;
                  }
                  else {
                    pOrderBy = (ExprList *)0x0;
                  }
                  dVar23 = bestIndex(pParse,&wc,pSrc,notReady,pOrderBy,&pIdx,&flags,&nEq);
                  if (dVar23 < lowestCost) {
                    pBest = pIdx;
                    bestNEq = nEq;
                    uVar19 = flags;
                    bestJ = iVar5;
                    lowestCost = dVar23;
                  }
                  if (((pSrc->jointype & 10) != 0) ||
                     ((0 < iVar5 && ((pSrc[-1].jointype & 10) != 0)))) break;
                }
                iVar5 = iVar5 + 1;
                pSrc = pSrc + 1;
              } while (iVar5 < pTabList->nSrc);
            }
            if ((uVar19 & 0x1000) != 0) {
              *ppOrderBy = (ExprList *)0x0;
            }
            andFlags = andFlags & uVar19;
            pLevel->flags = uVar19;
            pLevel->pIdx = pBest;
            pLevel->nEq = bestNEq;
            pLevel->aInLoop = (int32_t *)0x0;
            pLevel->nIn = 0;
            if (pBest == (Index *)0x0) {
              pLevel->iIdxCur = -1;
            }
            else {
              pLevel->iIdxCur = pParse->nTab;
              pParse->nTab = pParse->nTab + 1;
            }
            BVar6 = getMask(&maskSet,(int)pTabList->a[bestJ].iCursor);
            notReady = notReady & ~BVar6;
            pLevel->iFrom = bestJ;
            i = i + 1;
            iVar15 = (int)pTabList->nSrc;
            pLevel = pLevel + 1;
          } while (i < iVar15);
        }
        if (((andFlags & 0x4000U) != 0) && (ppOrderBy != (ExprList **)0x0)) {
          *ppOrderBy = (ExprList *)0x0;
        }
        sqlite3CodeVerifySchema(pParse,-1);
        i = 0;
        pLevel = pWVar14;
        if (0 < pTabList->nSrc) {
          do {
                    /* Unresolved local var: Table * pTab@[DW_OP_reg7(EDI)]
                       Unresolved local var: Index * pIx@[DW_OP_reg3(EBX)] */
            iVar5 = pLevel->iIdxCur;
            if (pParse->explain == '\x02') {
                    /* Unresolved local var: char * zMsg@[DW_OP_reg0(EAX)]
                       Unresolved local var: SrcList_item * pItem@[DW_OP_reg3(EBX)] */
              iVar15 = pLevel->iFrom;
              zP3 = sqlite3MPrintf("TABLE %s",pTabList->a[iVar15].zName);
              pcVar4 = pTabList->a[iVar15].zAlias;
              uVar17 = 0;
              if (pcVar4 != (char *)0x0) {
                zP3 = sqlite3MPrintf("%z AS %s",zP3,pcVar4,extraout_ECX);
                uVar17 = extraout_EDX;
              }
              if (pLevel->pIdx != (Index *)0x0) {
                zP3 = sqlite3MPrintf("%z WITH INDEX %s",zP3,pLevel->pIdx->zName,uVar17);
              }
              sqlite3VdbeOp3(p,0x2c,i,pLevel->iFrom,zP3,-1);
            }
            iVar15 = pLevel->iFrom;
            pTab = pTabList->a[iVar15].pTab;
            if ((pTab->isTransient == '\0') && (pTab->pSelect == (Select *)0x0)) {
              if ((pLevel->flags & 0x800) == 0) {
                sqlite3OpenTableForReading(p,(int)pTabList->a[iVar15].iCursor,pTab);
              }
              pIVar2 = pLevel->pIdx;
              pLevel->iTabCur = (int)pTabList->a[iVar15].iCursor;
              if (pIVar2 != (Index *)0x0) {
                sqlite3VdbeAddOp(p,0x27,(uint)pIVar2->iDb,0);
                sqlite3VdbeOp3(p,0x16,iVar5,pIVar2->tnum,(char *)&pIVar2->keyInfo,-6);
              }
              if ((pLevel->flags & 0x800) != 0) {
                sqlite3VdbeAddOp(p,0x10,iVar5,pIVar2->nColumn + 1);
              }
              sqlite3CodeVerifySchema(pParse,(uint)pTab->iDb);
            }
            i = i + 1;
            pLevel = pLevel + 1;
          } while (i < pTabList->nSrc);
        }
        iVar5 = sqlite3VdbeCurrentAddr(p);
        p_00->iTop = iVar5;
        notReady = 0xffffffff;
        i = 0;
        pLevel = pWVar14;
        if (0 < pTabList->nSrc) {
          do {
                    /* Unresolved local var: int32_t j@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t omitTable@[???]
                       Unresolved local var: int32_t bRev@[???] */
            iVar15 = pLevel->iFrom;
            iVar12 = (int)pTabList->a[iVar15].iCursor;
            pIVar2 = pLevel->pIdx;
            iVar5 = pLevel->iIdxCur;
            uVar16 = (uint)pLevel->flags >> 0xd & 1;
            uVar19 = (uint)pLevel->flags >> 0xb & 1;
            brk = sqlite3VdbeMakeLabel(p);
            pLevel->brk = brk;
            cont = sqlite3VdbeMakeLabel(p);
            pLevel->cont = cont;
            if ((0 < pLevel->iFrom) && ((pTabList->a[iVar15 + -1].jointype & 8) != 0)) {
              iVar15 = pParse->nMem;
              if (iVar15 == 0) {
                pParse->nMem = 1;
                iVar15 = 1;
              }
              pLevel->iLeftJoin = iVar15;
              pParse->nMem = pParse->nMem + 1;
              sqlite3VdbeAddOp(p,0x46,0,pLevel->iLeftJoin);
            }
            uVar13 = pLevel->flags;
            if ((uVar13 & 1) == 0) {
              if ((uVar13 & 2) == 0) {
                if ((uVar13 & 0x20) == 0) {
                  if ((uVar13 & 0x10) == 0) {
                    pLevel->op = 0x6c;
                    pLevel->p1 = iVar12;
                    iVar5 = sqlite3VdbeAddOp(p,0x30,iVar12,brk);
                    pLevel->p2 = iVar5 + 1;
                  }
                  else {
                    /* Unresolved local var: int32_t start@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t nEq@[DW_OP_reg6(ESI)] */
                    iVar9 = pLevel->nEq;
                    codeAllEqualityTerms(pParse,pLevel,&wc,notReady,brk);
                    buildIndexProbe(p,iVar9,brk,pIVar2);
                    sqlite3VdbeAddOp(p,0x6b,pLevel->iMem,0);
                    if (uVar16 == 0) {
                      sqlite3VdbeAddOp(p,0x6e,iVar5,brk);
                      iVar7 = sqlite3VdbeAddOp(p,0x2e,pLevel->iMem,0);
                      sqlite3VdbeOp3(p,0x77,iVar5,brk,"+",-2);
                      pLevel->op = 0x6c;
                    }
                    else {
                      sqlite3VdbeAddOp(p,0x1e,iVar5,brk);
                      iVar7 = sqlite3VdbeAddOp(p,0x2e,pLevel->iMem,0);
                      sqlite3VdbeAddOp(p,0x2f,iVar5,brk);
                      pLevel->op = 0x6d;
                    }
                    sqlite3VdbeAddOp(p,0xe,iVar5,0);
                    sqlite3VdbeAddOp(p,0x12,iVar9,cont);
                    if (uVar19 == 0) {
                      sqlite3VdbeAddOp(p,0x51,iVar5,0);
                      sqlite3VdbeAddOp(p,0x6e,iVar12,0);
                    }
                    pLevel->p1 = iVar5;
                    pLevel->p2 = iVar7;
                  }
                }
                else {
                    /* Unresolved local var: int32_t start@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t geFlag@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t topLimit@[???]
                       Unresolved local var: int32_t btmLimit@[???] */
                  iVar15 = pLevel->nEq;
                  uVar8 = uVar13 >> 9 & 1;
                  uVar13 = uVar13 >> 8 & 1;
                  codeAllEqualityTerms(pParse,pLevel,&wc,notReady,brk);
                  iVar20 = 0;
                  if (0 < iVar15) {
                    iVar20 = iVar15;
                    do {
                      sqlite3VdbeAddOp(p,10,iVar15 + -1,0);
                      iVar20 = iVar20 + -1;
                    } while (iVar20 != 0);
                    iVar20 = iVar15;
                  }
                  if (uVar13 == 0) {
                    testOp = ((0 < iVar15) - 1 & 0xffffffea) + 0x77;
                    bVar22 = true;
                  }
                  else {
                    /* Unresolved local var: Expr * pX@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t k@[???] */
                    pWVar10 = findTerm(&wc,iVar12,pIVar2->aiColumn[iVar20],notReady,0x18,pIVar2);
                    pEVar3 = pWVar10->pExpr;
                    sqlite3ExprCode(pParse,pEVar3->pRight);
                    bVar22 = pEVar3->op == 'N';
                    disableTerm(pLevel,pWVar10);
                    testOp = 0x77;
                  }
                  if (testOp == 0x61) {
                    if (uVar16 != 0) {
                      sqlite3VdbeAddOp(p,0x3b,iVar5,brk);
                    }
                  }
                  else {
                    /* Unresolved local var: int32_t nCol@[???] */
                    pLevel->iMem = pParse->nMem;
                    pParse->nMem = pParse->nMem + 1;
                    buildIndexProbe(p,iVar15 + uVar13,brk,pIVar2);
                    if (uVar16 == 0) {
                      iVar7 = 1;
                      iVar9 = pLevel->iMem;
                      op = 0x6b;
                    }
                    else {
                    /* Unresolved local var: int32_t op@[DW_OP_reg0(EAX)] */
                      op = (!bVar22 - 1 & 0xfffffff3) + 0x2b;
                      iVar9 = iVar5;
                      iVar7 = brk;
                    }
                    sqlite3VdbeAddOp(p,op,iVar9,iVar7);
                  }
                  local_264 = iVar15 + uVar13;
                  if (uVar8 == 0) {
                    bVar21 = true;
                  }
                  else {
                    /* Unresolved local var: Expr * pX@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t k@[???] */
                    pWVar10 = findTerm(&wc,iVar12,pIVar2->aiColumn[iVar20],notReady,0x24,pIVar2);
                    pEVar3 = pWVar10->pExpr;
                    sqlite3ExprCode(pParse,pEVar3->pRight);
                    bVar21 = pEVar3->op == 'P';
                    disableTerm(pLevel,pWVar10);
                  }
                  if ((iVar15 < 1) && (uVar8 == 0)) {
                    if (uVar16 == 0) {
                      iVar15 = 0x30;
                      goto LAB_0807f628;
                    }
                    testOp = 0x61;
                  }
                  else {
                    /* Unresolved local var: int32_t nCol@[DW_OP_reg0(EAX)] */
                    buildIndexProbe(p,iVar15 + uVar8,brk,pIVar2);
                    if (uVar16 == 0) {
                    /* Unresolved local var: int32_t op@[DW_OP_reg0(EAX)] */
                      iVar15 = (bVar21 - 1 & 0xffffff99) + 0x6e;
LAB_0807f628:
                      sqlite3VdbeAddOp(p,iVar15,iVar5,brk);
                    }
                    else {
                      pLevel->iMem = pParse->nMem;
                      pParse->nMem = pParse->nMem + 1;
                      sqlite3VdbeAddOp(p,0x6b,pLevel->iMem,1);
                      testOp = 0x2f;
                    }
                  }
                  iVar9 = sqlite3VdbeCurrentAddr(p);
                  if (testOp != 0x61) {
                    sqlite3VdbeAddOp(p,0x2e,pLevel->iMem,0);
                    sqlite3VdbeAddOp(p,testOp,iVar5,brk);
                    if (((bVar22) && (uVar16 == 0)) || ((!bVar21 && (uVar16 != 0)))) {
                      sqlite3VdbeChangeP3(p,-1,"+",-2);
                    }
                  }
                  sqlite3VdbeAddOp(p,0xe,iVar5,0);
                  sqlite3VdbeAddOp(p,0x12,local_264,cont);
                  if (uVar19 == 0) {
                    sqlite3VdbeAddOp(p,0x51,iVar5,0);
                    sqlite3VdbeAddOp(p,0x6e,iVar12,0);
                  }
                  pLevel->op = (uVar16 != 0) + 0x6c;
                  pLevel->p1 = iVar5;
                  pLevel->p2 = iVar9;
                }
              }
              else {
                    /* Unresolved local var: int32_t start@[DW_OP_reg0(EAX)]
                       Unresolved local var: WhereTerm * pStart@[DW_OP_reg7(EDI)] */
                testOp_1 = 0x61;
                pWVar11 = findTerm(&wc,iVar12,-1,notReady,0x24,(Index *)0x0);
                pEnd = findTerm(&wc,iVar12,-1,notReady,0x18,(Index *)0x0);
                pWVar10 = pWVar11;
                if (uVar16 != 0) {
                  pWVar10 = pEnd;
                  pEnd = pWVar11;
                }
                if (pWVar10 == (WhereTerm *)0x0) {
                  sqlite3VdbeAddOp(p,((uVar16 != 0) - 1 & 0xfffffff5) + 0x3b,iVar12,brk);
                }
                else {
                    /* Unresolved local var: Expr * pX@[DW_OP_reg3(EBX)] */
                  pEVar3 = pWVar10->pExpr;
                  sqlite3ExprCode(pParse,pEVar3->pRight);
                  sqlite3VdbeAddOp(p,0x70,(uint)((byte)(pEVar3->op + 0xb3) < 2),brk);
                  sqlite3VdbeAddOp(p,((uVar16 == 0) - 1 & 0xffffffbd) + 0x6e,iVar12,brk);
                  disableTerm(pLevel,pWVar10);
                }
                if (pEnd != (WhereTerm *)0x0) {
                    /* Unresolved local var: Expr * pX@[DW_OP_reg3(EBX)] */
                  pEVar3 = pEnd->pExpr;
                  sqlite3ExprCode(pParse,pEVar3->pRight);
                  pLevel->iMem = pParse->nMem;
                  pParse->nMem = pParse->nMem + 1;
                  sqlite3VdbeAddOp(p,0x6b,pLevel->iMem,1);
                  uVar1 = pEVar3->op;
                  if ((uVar1 == 'O') || (uVar1 == 'M')) {
                    testOp_1 = (uint)(uVar16 == 0) * 2 + 0x4e;
                  }
                  else {
                    testOp_1 = (uint)(uVar16 != 0) * 2 + 0x4d;
                  }
                  disableTerm(pLevel,pEnd);
                }
                iVar5 = sqlite3VdbeCurrentAddr(p);
                pLevel->op = (uVar16 != 0) + 0x6c;
                pLevel->p1 = iVar12;
                pLevel->p2 = iVar5;
                if (testOp_1 != 0x61) {
                  sqlite3VdbeAddOp(p,0x3c,iVar12,0);
                  sqlite3VdbeAddOp(p,0x2e,pLevel->iMem,0);
                  sqlite3VdbeAddOp(p,testOp_1,0x6e,brk);
                }
              }
            }
            else {
              pWVar10 = findTerm(&wc,iVar12,-1,notReady,3,(Index *)0x0);
              codeEqualityTerm(pParse,pWVar10,brk,pLevel);
              sqlite3VdbeAddOp(p,0x6f,1,brk);
              sqlite3VdbeAddOp(p,0x1d,iVar12,brk);
              pLevel->op = 0x61;
            }
            BVar6 = getMask(&maskSet,iVar12);
            notReady = notReady & ~BVar6;
            if (wc.nTerm < 1) {
              iVar15 = pLevel->iLeftJoin;
            }
            else {
              iVar15 = pLevel->iLeftJoin;
              pWVar10 = wc.a;
              iVar5 = wc.nTerm;
              do {
                    /* Unresolved local var: Expr * pE@[DW_OP_reg1(ECX)] */
                if ((((pWVar10->flags & 6) == 0) && ((pWVar10->prereqAll & notReady) == 0)) &&
                   ((iVar15 == 0 || ((pWVar10->pExpr->flags & 1) != 0)))) {
                  sqlite3ExprIfFalse(pParse,pWVar10->pExpr,cont,1);
                  pWVar10->flags = pWVar10->flags | 4;
                  iVar15 = pLevel->iLeftJoin;
                }
                iVar5 = iVar5 + -1;
                pWVar10 = pWVar10 + 1;
              } while (0 < iVar5);
            }
            if (iVar15 != 0) {
              iVar5 = sqlite3VdbeCurrentAddr(p);
              pLevel->top = iVar5;
              sqlite3VdbeAddOp(p,0x46,1,pLevel->iLeftJoin);
              iVar15 = 0;
              if (0 < wc.nTerm) {
                iVar12 = wc.nTerm;
                pWVar10 = wc.a;
                do {
                  if (((pWVar10->flags & 6) == 0) && ((pWVar10->prereqAll & notReady) == 0)) {
                    sqlite3ExprIfFalse(pParse,pWVar10->pExpr,cont,1);
                    pWVar10->flags = pWVar10->flags | 4;
                    iVar12 = wc.nTerm;
                  }
                  iVar15 = iVar15 + 1;
                  pWVar10 = pWVar10 + 1;
                } while (iVar15 < iVar12);
              }
            }
            i = i + 1;
            pLevel = pLevel + 1;
          } while (i < pTabList->nSrc);
        }
        p_00->iContinue = cont;
        whereClauseClear(&wc);
        return p_00;
      }
    }
    whereClauseClear(&wc);
    sqlite3FreeX(p_00);
  }
  else {
    sqlite3ErrorMsg(pParse,"at most %d tables in a join",0x20,p);
  }
  return (WhereInfo *)0x0;
}



