/* FUNCTION sqlite3Insert @ 0806b470 */

void sqlite3Insert(Parse *pParse,SrcList *pTabList,ExprList *pList,Select *pSelect,IdList *pColumn,
                  int32_t onError)

{
  sqlite3 *psVar1;
  Index *pIVar2;
  IdList_item *pIVar3;
  bool bVar4;
  Table *pTab_00;
  int32_t iVar5;
  uint viewOk;
  Vdbe *v_00;
  int32_t iVar6;
  Db *pDVar7;
  int iVar8;
  int iVar9;
  NameContext *pNVar10;
  bool bVar11;
  int32_t op;
  int32_t iVar12;
  Expr *pExpr;
  int32_t counterRowid;
  int32_t triggers_exist;
  int32_t isView;
  int32_t counterMem;
  Db *pDb;
  int32_t newIdx;
  int32_t iCntMem;
  int32_t iInsertBlock;
  int32_t iCleanup;
  int32_t iSelectLoop;
  int32_t srcTab;
  int32_t useTempTable;
  int32_t endOfLoop;
  int32_t keyColumn;
  sqlite3 *db;
  int32_t iBreak;
  int32_t iCont;
  int32_t base;
  int32_t nColumn;
  Vdbe *v;
  int32_t i;
  Table *pTab;
  NameContext sNC;
  
                    /* Unresolved local var: char * zTab@[???]
                       Unresolved local var: char * zDb@[???]
                       Unresolved local var: int32_t j@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t idx@[DW_OP_reg7(EDI)]
                       Unresolved local var: Index * pIdx@[DW_OP_reg3(EBX)] */
  base = 0;
  iCont = 0;
  iBreak = 0;
  keyColumn = -1;
  bVar4 = false;
  srcTab = 0;
  iSelectLoop = 0;
  iCleanup = 0;
  iInsertBlock = 0;
  iCntMem = 0;
  newIdx = -1;
  counterMem = 0;
  if ((((pParse->nErr != 0) || (sqlite3_malloc_failed != 0)) ||
      (psVar1 = pParse->db, pTabList->a[0].zName == (char *)0x0)) ||
     (pTab_00 = sqlite3SrcListLookup(pParse,pTabList), pTab_00 == (Table *)0x0)) goto LAB_0806b54c;
  pDVar7 = psVar1->aDb + pTab_00->iDb;
  iVar5 = sqlite3AuthCheck(pParse,0x12,pTab_00->zName,(char *)0x0,pDVar7->zName);
  if (iVar5 != 0) goto LAB_0806b54c;
  viewOk = sqlite3TriggersExist(pParse,pTab_00,0x6d,(ExprList *)0x0);
  bVar11 = pTab_00->pSelect != (Select *)0x0;
  iVar5 = sqlite3IsReadOnly(pParse,pTab_00,viewOk);
  if ((iVar5 != 0) || ((bVar11 && (iVar5 = sqlite3ViewGetColumnNames(pParse,pTab_00), iVar5 != 0))))
  goto LAB_0806b54c;
  for (pIVar2 = pTab_00->pIndex; pIVar2 != (Index *)0x0; pIVar2 = pIVar2->pNext) {
    iVar5 = sqlite3CheckIndexCollSeq(pParse,pIVar2);
    if (iVar5 != 0) goto LAB_0806b54c;
  }
  v_00 = sqlite3GetVdbe(pParse);
  if (v_00 == (Vdbe *)0x0) goto LAB_0806b54c;
  if (pParse->nested == '\0') {
    sqlite3VdbeCountChanges(v_00);
  }
  iVar5 = 0;
  if ((pSelect != (Select *)0x0) || (viewOk != 0)) {
    iVar5 = 1;
  }
  sqlite3BeginWriteOperation(pParse,iVar5,(uint)pTab_00->iDb);
  if (viewOk != 0) {
    newIdx = pParse->nTab;
    pParse->nTab = newIdx + 1;
  }
  if (pTab_00->autoInc != '\0') {
                    /* Unresolved local var: int32_t iCur@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t base@[DW_OP_reg7(EDI)] */
    iVar5 = pParse->nTab;
    iVar6 = sqlite3VdbeCurrentAddr(v_00);
    counterRowid = pParse->nMem;
    counterMem = counterRowid + 1;
    pParse->nMem = counterRowid + 2;
    sqlite3VdbeAddOp(v_00,0x27,(uint)pTab_00->iDb,0);
    sqlite3VdbeAddOp(v_00,0x16,iVar5,pDVar7->pSeqTab->tnum);
    sqlite3VdbeAddOp(v_00,0x10,iVar5,2);
    sqlite3VdbeAddOp(v_00,0x30,iVar5,iVar6 + 0xd);
    sqlite3VdbeAddOp(v_00,0x60,iVar5,0);
    sqlite3VdbeOp3(v_00,0x5f,0,0,pTab_00->zName,0);
    sqlite3VdbeAddOp(v_00,0x4b,0x6f01,iVar6 + 0xc);
    sqlite3VdbeAddOp(v_00,0x3c,iVar5,0);
    sqlite3VdbeAddOp(v_00,0x6b,counterRowid,1);
    sqlite3VdbeAddOp(v_00,0x60,iVar5,1);
    sqlite3VdbeAddOp(v_00,0x6b,counterMem,1);
    sqlite3VdbeAddOp(v_00,0x42,0,iVar6 + 0xd);
    sqlite3VdbeAddOp(v_00,0x6c,iVar5,iVar6 + 4);
    sqlite3VdbeAddOp(v_00,0x65,iVar5,0);
  }
  if (pSelect == (Select *)0x0) {
    pNVar10 = &sNC;
                    /* Unresolved local var: void * __s@[???] */
    for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
      pNVar10->pParse = (Parse *)0x0;
      pNVar10 = (NameContext *)&pNVar10->pSrcList;
    }
    nColumn = pList->nExpr;
    sNC.pParse = pParse;
    srcTab = -1;
    bVar4 = false;
    i = 0;
    if (0 < nColumn) {
      iVar9 = 0;
      do {
        iVar5 = sqlite3ExprResolveNames(&sNC,*(Expr **)((int)&pList->a->pExpr + iVar9));
        if (iVar5 != 0) goto LAB_0806b54c;
        i = i + 1;
        iVar9 = iVar9 + 0xc;
      } while (i < nColumn);
    }
  }
  else {
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t iInitCode@[DW_OP_reg3(EBX)] */
    iVar5 = sqlite3VdbeAddOp(v_00,0x42,0,0);
    iSelectLoop = sqlite3VdbeCurrentAddr(v_00);
    iInsertBlock = sqlite3VdbeMakeLabel(v_00);
    iVar6 = sqlite3Select(pParse,pSelect,9,iInsertBlock,(Select *)0x0,0,(int32_t *)0x0,(char *)0x0);
    if (((iVar6 != 0) || (pParse->nErr != 0)) || (sqlite3_malloc_failed != 0)) goto LAB_0806b54c;
    iCleanup = sqlite3VdbeMakeLabel(v_00);
    sqlite3VdbeAddOp(v_00,0x42,0,iCleanup);
    nColumn = pSelect->pEList->nExpr;
    if ((viewOk != 0) ||
       (iVar6 = selectReadsTable(pSelect,(uint)pTab_00->iDb,pTab_00->tnum), iVar6 != 0)) {
      bVar4 = true;
    }
    if (bVar4) {
      srcTab = pParse->nTab;
      pParse->nTab = srcTab + 1;
      sqlite3VdbeResolveLabel(v_00,iInsertBlock);
      sqlite3VdbeAddOp(v_00,0x3f,nColumn,0);
      sqlite3TableAffinityStr(v_00,pTab_00);
      sqlite3VdbeAddOp(v_00,0x2a,srcTab,0);
      sqlite3VdbeAddOp(v_00,0x69,1,0);
      sqlite3VdbeAddOp(v_00,0x5d,srcTab,0);
      sqlite3VdbeAddOp(v_00,0x2d,0,0);
      sqlite3VdbeJumpHere(v_00,iVar5);
      sqlite3VdbeAddOp(v_00,0x1f,srcTab,0);
      sqlite3VdbeAddOp(v_00,0x10,srcTab,nColumn);
      sqlite3VdbeAddOp(v_00,0x42,0,iSelectLoop);
      sqlite3VdbeResolveLabel(v_00,iCleanup);
    }
    else {
      sqlite3VdbeJumpHere(v_00,iVar5);
    }
  }
  if (pColumn == (IdList *)0x0) {
    if (nColumn != pTab_00->nCol) {
      sqlite3ErrorMsg(pParse,"table %S has %d columns but %d values were supplied",pTabList,0,
                      pTab_00->nCol,nColumn);
      goto LAB_0806b54c;
    }
LAB_0806c0db:
    keyColumn = pTab_00->iPKey;
  }
  else {
    iVar9 = pColumn->nId;
    if (nColumn != iVar9) {
      sqlite3ErrorMsg(pParse,"%d values for %d columns",nColumn,iVar9);
      goto LAB_0806b54c;
    }
    i = 0;
    if (0 < nColumn) {
      pIVar3 = pColumn->a;
      do {
        pIVar3[i].idx = -1;
        i = i + 1;
        iVar9 = pColumn->nId;
      } while (i < iVar9);
    }
    i = 0;
    if (0 < iVar9) {
      do {
        iVar9 = 0;
        if (0 < pTab_00->nCol) {
          iVar8 = 0;
          do {
            iVar5 = sqlite3StrICmp(pColumn->a[i].zName,
                                   *(char **)((int)&pTab_00->aCol->zName + iVar8));
            if (iVar5 == 0) {
              pColumn->a[i].idx = iVar9;
              if (iVar9 == pTab_00->iPKey) {
                iVar5 = pTab_00->nCol;
                keyColumn = i;
              }
              else {
                iVar5 = pTab_00->nCol;
              }
              if (iVar9 < iVar5) goto LAB_0806b89a;
              break;
            }
            iVar9 = iVar9 + 1;
            iVar8 = iVar8 + 0x14;
          } while (iVar9 < pTab_00->nCol);
        }
        iVar5 = sqlite3IsRowid(pColumn->a[i].zName);
        keyColumn = i;
        if (iVar5 == 0) {
          sqlite3ErrorMsg(pParse,"table %S has no column named %s",pTabList,0,pColumn->a[i].zName);
          pParse->nErr = pParse->nErr + 1;
          goto LAB_0806b54c;
        }
LAB_0806b89a:
        i = i + 1;
      } while (i < pColumn->nId);
    }
    if (pColumn == (IdList *)0x0) goto LAB_0806c0db;
  }
  if (viewOk != 0) {
    sqlite3VdbeAddOp(v_00,0x14,newIdx,0);
    sqlite3VdbeAddOp(v_00,0x10,newIdx,pTab_00->nCol);
  }
  if ((char)psVar1->flags < '\0') {
    iCntMem = pParse->nMem;
    pParse->nMem = iCntMem + 1;
    sqlite3VdbeAddOp(v_00,0x46,0,iCntMem);
  }
  if (viewOk == 0) {
    base = pParse->nTab;
    sqlite3OpenTableAndIndices(pParse,pTab_00,base,0x15);
  }
  if (bVar4) {
    iBreak = sqlite3VdbeMakeLabel(v_00);
    sqlite3VdbeAddOp(v_00,0x30,srcTab,iBreak);
    iCont = sqlite3VdbeCurrentAddr(v_00);
  }
  else if (pSelect != (Select *)0x0) {
    sqlite3VdbeAddOp(v_00,0x42,0,iSelectLoop);
    sqlite3VdbeResolveLabel(v_00,iInsertBlock);
  }
  iVar5 = sqlite3VdbeMakeLabel(v_00);
  if ((viewOk & 1) != 0) {
    if (keyColumn < 0) {
      iVar12 = 0;
      iVar6 = -1;
      op = 0x27;
    }
    else if (bVar4) {
      op = 0x60;
      iVar6 = srcTab;
      iVar12 = keyColumn;
    }
    else {
      sqlite3ExprCode(pParse,pList->a[keyColumn].pExpr);
      iVar6 = sqlite3VdbeCurrentAddr(v_00);
      sqlite3VdbeAddOp(v_00,0x4a,-1,iVar6 + 3);
      sqlite3VdbeAddOp(v_00,0x19,1,0);
      sqlite3VdbeAddOp(v_00,0x27,-1,0);
      iVar12 = 0;
      iVar6 = 0;
      op = 0x6f;
    }
    sqlite3VdbeAddOp(v_00,op,iVar6,iVar12);
    i = 0;
    if (0 < pTab_00->nCol) {
      iVar9 = 0;
      do {
        iVar6 = i;
        if (pColumn != (IdList *)0x0) {
          iVar6 = 0;
          if (0 < pColumn->nId) {
            do {
              if (pColumn->a[iVar6].idx == i) break;
              iVar6 = iVar6 + 1;
            } while (iVar6 < pColumn->nId);
          }
        }
        if ((pColumn == (IdList *)0x0) || (iVar6 < pColumn->nId)) {
          if (bVar4) {
            sqlite3VdbeAddOp(v_00,0x60,srcTab,iVar6);
          }
          else {
            sqlite3ExprCodeAndCache(pParse,pList->a[iVar6].pExpr);
          }
        }
        else {
          sqlite3ExprCode(pParse,*(Expr **)((int)&pTab_00->aCol->pDflt + iVar9));
        }
        i = i + 1;
        iVar9 = iVar9 + 0x14;
      } while (i < pTab_00->nCol);
    }
    sqlite3VdbeAddOp(v_00,0x3f,pTab_00->nCol,0);
    if (!bVar11) {
      sqlite3TableAffinityStr(v_00,pTab_00);
    }
    sqlite3VdbeAddOp(v_00,0x5d,newIdx,0);
    iVar6 = sqlite3CodeRowTrigger(pParse,0x6d,(ExprList *)0x0,1,pTab_00,newIdx,-1,onError,iVar5);
    if (iVar6 != 0) goto LAB_0806b54c;
  }
  if (viewOk == 0) {
LAB_0806bd51:
    if (!bVar11) {
      if (keyColumn < 0) {
        sqlite3VdbeAddOp(v_00,0x2a,base,counterMem);
      }
      else {
        if (bVar4) {
          iVar12 = 0x60;
          iVar9 = srcTab;
          iVar6 = keyColumn;
LAB_0806bd8c:
          sqlite3VdbeAddOp(v_00,iVar12,iVar9,iVar6);
        }
        else {
          if (pSelect != (Select *)0x0) {
            iVar12 = 10;
            iVar9 = (nColumn - keyColumn) + -1;
            iVar6 = 1;
            goto LAB_0806bd8c;
          }
          sqlite3ExprCode(pParse,pList->a[keyColumn].pExpr);
        }
        iVar6 = sqlite3VdbeCurrentAddr(v_00);
        sqlite3VdbeAddOp(v_00,0x4a,-1,iVar6 + 3);
        sqlite3VdbeAddOp(v_00,0x19,1,0);
        sqlite3VdbeAddOp(v_00,0x2a,base,counterMem);
        sqlite3VdbeAddOp(v_00,0x6f,0,0);
      }
      if (pTab_00->autoInc != '\0') {
        sqlite3VdbeAddOp(v_00,0x6a,counterMem,0);
      }
      i = 0;
      if (0 < pTab_00->nCol) {
        iVar9 = 0;
        do {
          if (i == pTab_00->iPKey) {
            iVar6 = 0;
            iVar8 = 0;
            iVar12 = 0x33;
LAB_0806be74:
            sqlite3VdbeAddOp(v_00,iVar12,iVar8,iVar6);
          }
          else {
            iVar6 = i;
            if (pColumn != (IdList *)0x0) {
              iVar6 = 0;
              if (0 < pColumn->nId) {
                do {
                  if (pColumn->a[iVar6].idx == i) break;
                  iVar6 = iVar6 + 1;
                } while (iVar6 < pColumn->nId);
              }
            }
            if ((pColumn == (IdList *)0x0) || (iVar6 < pColumn->nId)) {
              if (bVar4) {
                iVar12 = 0x60;
                iVar8 = srcTab;
              }
              else {
                if (pSelect == (Select *)0x0) {
                  pExpr = pList->a[iVar6].pExpr;
                  goto LAB_0806bef7;
                }
                iVar12 = 10;
                iVar8 = (i + nColumn) - iVar6;
                iVar6 = 1;
              }
              goto LAB_0806be74;
            }
            pExpr = *(Expr **)((int)&pTab_00->aCol->pDflt + iVar9);
LAB_0806bef7:
            sqlite3ExprCode(pParse,pExpr);
          }
          i = i + 1;
          iVar9 = iVar9 + 0x14;
        } while (i < pTab_00->nCol);
      }
      sqlite3GenerateConstraintChecks
                (pParse,pTab_00,base,(char *)0x0,(uint)~keyColumn >> 0x1f,0,onError,iVar5);
      sqlite3CompleteInsertion(pParse,pTab_00,base,(char *)0x0,0,0,((viewOk & 2) != 0) - 1 | newIdx)
      ;
    }
  }
  else if (!bVar11) {
    base = pParse->nTab;
    sqlite3OpenTableAndIndices(pParse,pTab_00,base,0x15);
    goto LAB_0806bd51;
  }
  if ((char)psVar1->flags < '\0') {
    sqlite3VdbeAddOp(v_00,0x35,iCntMem,0);
  }
  if (viewOk != 0) {
    if (!bVar11) {
      sqlite3VdbeAddOp(v_00,0x65,base,0);
      iVar9 = 1;
      for (pIVar2 = pTab_00->pIndex; pIVar2 != (Index *)0x0; pIVar2 = pIVar2->pNext) {
        sqlite3VdbeAddOp(v_00,0x65,base + iVar9,0);
        iVar9 = iVar9 + 1;
      }
    }
    iVar6 = sqlite3CodeRowTrigger(pParse,0x6d,(ExprList *)0x0,2,pTab_00,newIdx,-1,onError,iVar5);
    if (iVar6 != 0) goto LAB_0806b54c;
  }
  sqlite3VdbeResolveLabel(v_00,iVar5);
  if (bVar4) {
    sqlite3VdbeAddOp(v_00,0x6c,srcTab,iCont);
    sqlite3VdbeResolveLabel(v_00,iBreak);
    sqlite3VdbeAddOp(v_00,0x65,srcTab,0);
  }
  else if (pSelect != (Select *)0x0) {
    sqlite3VdbeAddOp(v_00,0x19,nColumn,0);
    sqlite3VdbeAddOp(v_00,0x2d,0,0);
    sqlite3VdbeResolveLabel(v_00,iCleanup);
  }
  if (viewOk == 0) {
    sqlite3VdbeAddOp(v_00,0x65,base,0);
    iVar9 = 1;
    for (pIVar2 = pTab_00->pIndex; pIVar2 != (Index *)0x0; pIVar2 = pIVar2->pNext) {
      sqlite3VdbeAddOp(v_00,0x65,base + iVar9,0);
      iVar9 = iVar9 + 1;
    }
  }
  if (pTab_00->autoInc != '\0') {
                    /* Unresolved local var: int32_t iCur@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t base@[DW_OP_reg7(EDI)] */
    iVar5 = pParse->nTab;
    iVar6 = sqlite3VdbeCurrentAddr(v_00);
    sqlite3VdbeAddOp(v_00,0x27,(uint)pTab_00->iDb,0);
    sqlite3VdbeAddOp(v_00,0x15,iVar5,pDVar7->pSeqTab->tnum);
    sqlite3VdbeAddOp(v_00,0x10,iVar5,2);
    sqlite3VdbeAddOp(v_00,0x2e,counterRowid,0);
    sqlite3VdbeAddOp(v_00,0x4a,-1,iVar6 + 7);
    sqlite3VdbeAddOp(v_00,0x19,1,0);
    sqlite3VdbeAddOp(v_00,0x2a,iVar5,0);
    sqlite3VdbeOp3(v_00,0x5f,0,0,pTab_00->zName,0);
    sqlite3VdbeAddOp(v_00,0x2e,counterMem,0);
    sqlite3VdbeAddOp(v_00,0x3f,2,0);
    sqlite3VdbeAddOp(v_00,0x5d,iVar5,0);
    sqlite3VdbeAddOp(v_00,0x65,iVar5,0);
  }
  if ((((char)psVar1->flags < '\0') && (pParse->nested == '\0')) &&
     (pParse->trigStack == (TriggerStack *)0x0)) {
    sqlite3VdbeAddOp(v_00,0x2e,iCntMem,0);
    sqlite3VdbeAddOp(v_00,0x39,1,0);
    sqlite3VdbeSetNumCols(v_00,1);
    sqlite3VdbeSetColName(v_00,0,"rows inserted",-2);
  }
LAB_0806b54c:
  sqlite3SrcListDelete(pTabList);
  sqlite3ExprListDelete(pList);
  sqlite3SelectDelete(pSelect);
  sqlite3IdListDelete(pColumn);
  return;
}



