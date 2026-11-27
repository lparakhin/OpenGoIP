/* FUNCTION sqlite3Insert @ 0003e66c */

/* WARNING: Unknown calling convention */

void sqlite3Insert(Parse *pParse,SrcList *pTabList,ExprList *pList,Select *pSelect,IdList *pColumn,
                  int onError)

{
  Db *pDVar1;
  sqlite3 *db_00;
  IdList_item *pIVar2;
  bool bVar3;
  int iVar4;
  Table *pTab_00;
  int iVar5;
  uint viewOk;
  Vdbe *v_00;
  int iVar6;
  int iVar7;
  int iVar8;
  Index *pIVar9;
  NameContext *pNVar10;
  bool bVar11;
  bool bVar12;
  Expr *pExpr;
  int op;
  int p1;
  int counterRowid;
  int triggers_exist;
  int isView;
  int iDb;
  int counterMem;
  Db *pDb;
  int newIdx;
  int iCntMem;
  int iInsertBlock;
  int iCleanup;
  int iSelectLoop;
  int srcTab;
  int useTempTable;
  int endOfLoop;
  int keyColumn;
  sqlite3 *db;
  int iBreak;
  int iCont;
  int base;
  int nColumn;
  Vdbe *v;
  Table *pTab;
  NameContext sNC;
  
                    /* Unresolved local var: char * zTab@[???]
                       Unresolved local var: char * zDb@[???]
                       Unresolved local var: int i@[DW_OP_reg7(EDI)]
                       Unresolved local var: int j@[DW_OP_reg6(ESI)]
                       Unresolved local var: int idx@[DW_OP_reg6(ESI)]
                       Unresolved local var: Index * pIdx@[DW_OP_reg3(EBX)] */
  base = 0;
  iCont = 0;
  iBreak = 0;
  keyColumn = -1;
  bVar3 = false;
  srcTab = 0;
  iSelectLoop = 0;
  iCleanup = 0;
  iInsertBlock = 0;
  iCntMem = 0;
  newIdx = -1;
  counterMem = 0;
  counterRowid = 0;
  if ((((pParse->nErr != 0) || (iVar4 = sqlite3MallocFailed(), iVar4 != 0)) ||
      (db_00 = pParse->db, pTabList->a[0].zName == (char *)0x0)) ||
     (pTab_00 = sqlite3SrcListLookup(pParse,pTabList), pTab_00 == (Table *)0x0)) goto LAB_0003ed28;
  iVar4 = sqlite3SchemaToIndex(db_00,pTab_00->pSchema);
  pDVar1 = db_00->aDb + iVar4;
  iVar5 = sqlite3AuthCheck(pParse,0x12,pTab_00->zName,(char *)0x0,pDVar1->zName);
  if (iVar5 != 0) goto LAB_0003ed28;
  viewOk = sqlite3TriggersExist(pParse,pTab_00,0x66,(ExprList *)0x0);
  bVar11 = pTab_00->pSelect == (Select *)0x0;
  iVar5 = sqlite3IsReadOnly(pParse,pTab_00,viewOk);
  if (((iVar5 != 0) || (iVar5 = sqlite3ViewGetColumnNames(pParse,pTab_00), iVar5 != 0)) ||
     (v_00 = sqlite3GetVdbe(pParse), v_00 == (Vdbe *)0x0)) goto LAB_0003ed28;
  if (pParse->nested == '\0') {
    sqlite3VdbeCountChanges(v_00);
  }
  iVar5 = 0;
  if ((pSelect != (Select *)0x0) || (viewOk != 0)) {
    iVar5 = 1;
  }
  sqlite3BeginWriteOperation(pParse,iVar5,iVar4);
  if (viewOk != 0) {
    newIdx = pParse->nTab;
    pParse->nTab = newIdx + 1;
  }
  if (pTab_00->autoInc != '\0') {
                    /* Unresolved local var: int iCur@[DW_OP_reg3(EBX)]
                       Unresolved local var: int addr@[DW_OP_reg7(EDI)] */
    iVar5 = pParse->nTab;
    iVar6 = sqlite3VdbeCurrentAddr(v_00);
    counterRowid = pParse->nMem;
    pParse->nMem = counterRowid + 2;
    counterMem = counterRowid + 1;
    sqlite3OpenTable(pParse,iVar5,iVar4,pDVar1->pSchema->pSeqTab,0xe);
    sqlite3VdbeAddOp(v_00,0x7d,iVar5,iVar6 + 0xd);
    sqlite3VdbeAddOp(v_00,3,iVar5,0);
    sqlite3VdbeOp3(v_00,0x58,0,0,pTab_00->zName,0);
    sqlite3VdbeAddOp(v_00,0x44,0x100,iVar6 + 0xc);
    sqlite3VdbeAddOp(v_00,0x26,iVar5,0);
    sqlite3VdbeAddOp(v_00,0x7c,counterRowid,1);
    sqlite3VdbeAddOp(v_00,3,iVar5,1);
    sqlite3VdbeAddOp(v_00,0x7c,counterMem,1);
    sqlite3VdbeAddOp(v_00,0x5f,0,iVar6 + 0xd);
    sqlite3VdbeAddOp(v_00,0x6e,iVar5,iVar6 + 4);
    sqlite3VdbeAddOp(v_00,0x1e,iVar5,0);
  }
  if (pSelect == (Select *)0x0) {
    pNVar10 = &sNC;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      pNVar10->pParse = (Parse *)0x0;
      pNVar10 = (NameContext *)&pNVar10->pSrcList;
    }
    sNC.pParse = pParse;
    srcTab = -1;
    bVar3 = false;
    nColumn = 0;
    if (pList != (ExprList *)0x0) {
      nColumn = pList->nExpr;
    }
    iVar5 = 0;
    if (0 < nColumn) {
      iVar6 = 0;
      do {
        iVar8 = sqlite3ExprResolveNames(&sNC,*(Expr **)((int)&pList->a->pExpr + iVar6));
        if (iVar8 != 0) goto LAB_0003ed28;
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0xc;
      } while (iVar5 < nColumn);
    }
  }
  else {
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: int iInitCode@[DW_OP_reg3(EBX)] */
    iVar5 = sqlite3VdbeAddOp(v_00,0x5f,0,0);
    iSelectLoop = sqlite3VdbeCurrentAddr(v_00);
    iInsertBlock = sqlite3VdbeMakeLabel(v_00);
    iVar6 = sqlite3Select(pParse,pSelect,9,iInsertBlock,(Select *)0x0,0,(int *)0x0,(char *)0x0);
    if (((iVar6 != 0) || (pParse->nErr != 0)) || (iVar6 = sqlite3MallocFailed(), iVar6 != 0))
    goto LAB_0003ed28;
    iCleanup = sqlite3VdbeMakeLabel(v_00);
    sqlite3VdbeAddOp(v_00,0x5f,0,iCleanup);
    nColumn = pSelect->pEList->nExpr;
    if ((viewOk == 0) &&
       (iVar6 = selectReadsTable(pSelect,pTab_00->pSchema,pTab_00->tnum), iVar6 == 0)) {
      sqlite3VdbeJumpHere(v_00,iVar5);
    }
    else {
      srcTab = pParse->nTab;
      pParse->nTab = srcTab + 1;
      bVar3 = true;
      sqlite3VdbeResolveLabel(v_00,iInsertBlock);
      sqlite3VdbeAddOp(v_00,0x5b,nColumn,0);
      sqlite3VdbeAddOp(v_00,0x17,srcTab,0);
      sqlite3VdbeAddOp(v_00,0x67,1,0);
      sqlite3VdbeAddOp(v_00,0x71,srcTab,0);
      sqlite3VdbeAddOp(v_00,0x16,0,0);
      sqlite3VdbeJumpHere(v_00,iVar5);
      sqlite3VdbeAddOp(v_00,0x79,srcTab,0);
      sqlite3VdbeAddOp(v_00,0x68,srcTab,nColumn);
      sqlite3VdbeAddOp(v_00,0x5f,0,iSelectLoop);
      sqlite3VdbeResolveLabel(v_00,iCleanup);
    }
  }
  if (pColumn == (IdList *)0x0) {
    if ((nColumn != 0) && (pTab_00->nCol != nColumn)) {
      sqlite3ErrorMsg(pParse,"table %S has %d columns but %d values were supplied",pTabList,0,
                      pTab_00->nCol,nColumn);
      goto LAB_0003ed28;
    }
LAB_0003ef63:
    if (0 < nColumn) {
      keyColumn = pTab_00->iPKey;
    }
  }
  else {
    iVar5 = pColumn->nId;
    if (iVar5 != nColumn) {
      sqlite3ErrorMsg(pParse,"%d values for %d columns",nColumn,iVar5);
      goto LAB_0003ed28;
    }
    iVar6 = 0;
    if (0 < nColumn) {
      pIVar2 = pColumn->a;
      do {
        pIVar2[iVar6].idx = -1;
        iVar6 = iVar6 + 1;
        iVar5 = pColumn->nId;
      } while (iVar6 < iVar5);
    }
    iVar6 = 0;
    bVar12 = false;
    while (iVar5 != 0 && bVar12 == iVar5 < 0) {
      iVar5 = 0;
      if (0 < pTab_00->nCol) {
        iVar8 = 0;
        do {
          iVar7 = sqlite3StrICmp(pColumn->a[iVar6].zName,
                                 *(char **)((int)&pTab_00->aCol->zName + iVar8));
          if (iVar7 == 0) {
            pColumn->a[iVar6].idx = iVar5;
            if (pTab_00->iPKey == iVar5) {
              iVar8 = pTab_00->nCol;
              keyColumn = iVar6;
            }
            else {
              iVar8 = pTab_00->nCol;
            }
            if (iVar5 < iVar8) goto LAB_0003ea5f;
            break;
          }
          iVar5 = iVar5 + 1;
          iVar8 = iVar8 + 0x14;
        } while (iVar5 < pTab_00->nCol);
      }
      iVar5 = sqlite3IsRowid(pColumn->a[iVar6].zName);
      if (iVar5 == 0) {
        sqlite3ErrorMsg(pParse,"table %S has no column named %s",pTabList,0,pColumn->a[iVar6].zName)
        ;
        pParse->nErr = pParse->nErr + 1;
        goto LAB_0003ed28;
      }
      keyColumn = iVar6;
LAB_0003ea5f:
      iVar6 = iVar6 + 1;
      bVar12 = SBORROW4(pColumn->nId,iVar6);
      iVar5 = pColumn->nId - iVar6;
    }
    if (pColumn == (IdList *)0x0) goto LAB_0003ef63;
  }
  if (viewOk != 0) {
    sqlite3VdbeAddOp(v_00,0x78,newIdx,0);
    sqlite3VdbeAddOp(v_00,0x68,newIdx,pTab_00->nCol);
  }
  if ((db_00->flags & 0x80) != 0) {
    iCntMem = pParse->nMem;
    pParse->nMem = iCntMem + 1;
    sqlite3VdbeAddOp(v_00,0x31,0,iCntMem);
  }
  if (viewOk == 0) {
    base = pParse->nTab;
    sqlite3OpenTableAndIndices(pParse,pTab_00,base,9);
  }
  if (bVar3) {
    iBreak = sqlite3VdbeMakeLabel(v_00);
    sqlite3VdbeAddOp(v_00,0x7d,srcTab,iBreak);
    iCont = sqlite3VdbeCurrentAddr(v_00);
  }
  else if (pSelect != (Select *)0x0) {
    sqlite3VdbeAddOp(v_00,0x5f,0,iSelectLoop);
    sqlite3VdbeResolveLabel(v_00,iInsertBlock);
  }
  iVar5 = sqlite3VdbeMakeLabel(v_00);
  if ((viewOk & 1) != 0) {
    if (keyColumn < 0) {
      iVar8 = 0;
      iVar6 = -1;
      iVar7 = 0x30;
    }
    else if (bVar3) {
      iVar7 = 3;
      iVar6 = srcTab;
      iVar8 = keyColumn;
    }
    else {
      sqlite3ExprCode(pParse,pList->a[keyColumn].pExpr);
      iVar6 = sqlite3VdbeCurrentAddr(v_00);
      sqlite3VdbeAddOp(v_00,0x43,-1,iVar6 + 3);
      sqlite3VdbeAddOp(v_00,0xb,1,0);
      sqlite3VdbeAddOp(v_00,0x30,-1,0);
      iVar8 = 0;
      iVar6 = 0;
      iVar7 = 0x24;
    }
    sqlite3VdbeAddOp(v_00,iVar7,iVar6,iVar8);
    iVar6 = 0;
    if (0 < pTab_00->nCol) {
      iVar8 = 0;
      do {
        iVar7 = iVar6;
        if (pColumn == (IdList *)0x0) {
LAB_0003eb58:
          if (bVar3) {
            sqlite3VdbeAddOp(v_00,3,srcTab,iVar7);
          }
          else {
            sqlite3ExprCodeAndCache(pParse,pList->a[iVar7].pExpr);
          }
        }
        else {
          iVar7 = 0;
          if (0 < pColumn->nId) {
            do {
              if (pColumn->a[iVar7].idx == iVar6) break;
              iVar7 = iVar7 + 1;
            } while (iVar7 < pColumn->nId);
          }
          if ((pColumn == (IdList *)0x0) || (iVar7 < pColumn->nId)) goto LAB_0003eb58;
          sqlite3ExprCode(pParse,*(Expr **)((int)&pTab_00->aCol->pDflt + iVar8));
        }
        iVar6 = iVar6 + 1;
        iVar8 = iVar8 + 0x14;
      } while (iVar6 < pTab_00->nCol);
    }
    sqlite3VdbeAddOp(v_00,0x5b,pTab_00->nCol,0);
    if (bVar11) {
      sqlite3TableAffinityStr(v_00,pTab_00);
    }
    sqlite3VdbeAddOp(v_00,0x71,newIdx,0);
    iVar6 = sqlite3CodeRowTrigger(pParse,0x66,(ExprList *)0x0,1,pTab_00,newIdx,-1,onError,iVar5);
    if (iVar6 != 0) goto LAB_0003ed28;
  }
  if (viewOk == 0) {
    if (bVar11) goto LAB_0003ef8a;
  }
  else if (bVar11) {
    base = pParse->nTab;
    sqlite3OpenTableAndIndices(pParse,pTab_00,base,9);
LAB_0003ef8a:
    if (pTab_00->isVirtual != '\0') {
      sqlite3VdbeAddOp(v_00,0x7a,0,0);
    }
    if (keyColumn < 0) {
      if (pTab_00->isVirtual == '\0') {
        iVar7 = 0x17;
        iVar6 = base;
        iVar8 = counterMem;
      }
      else {
        iVar7 = 0x7a;
        iVar6 = 0;
        iVar8 = 0;
      }
      sqlite3VdbeAddOp(v_00,iVar7,iVar6,iVar8);
    }
    else {
      if (bVar3) {
        iVar7 = 3;
        iVar6 = srcTab;
        iVar8 = keyColumn;
LAB_0003efd1:
        sqlite3VdbeAddOp(v_00,iVar7,iVar6,iVar8);
      }
      else {
        if (pSelect != (Select *)0x0) {
          iVar7 = 0x5e;
          iVar6 = (nColumn - keyColumn) + -1;
          iVar8 = 1;
          goto LAB_0003efd1;
        }
        sqlite3ExprCode(pParse,pList->a[keyColumn].pExpr);
      }
      iVar6 = sqlite3VdbeCurrentAddr(v_00);
      sqlite3VdbeAddOp(v_00,0x43,-1,iVar6 + 3);
      sqlite3VdbeAddOp(v_00,0xb,1,0);
      sqlite3VdbeAddOp(v_00,0x17,base,counterMem);
      sqlite3VdbeAddOp(v_00,0x24,0,0);
    }
    if (pTab_00->autoInc != '\0') {
      sqlite3VdbeAddOp(v_00,0x2b,counterMem,0);
    }
    iVar6 = pTab_00->nCol;
    iVar8 = 0;
    if (0 < iVar6) {
      iVar7 = 0;
      do {
        if (pTab_00->iPKey == iVar8) {
          iVar6 = 0;
          p1 = 0;
          op = 0x7a;
LAB_0003f127:
          sqlite3VdbeAddOp(v_00,op,p1,iVar6);
        }
        else {
          iVar6 = iVar8;
          if (pColumn != (IdList *)0x0) {
            iVar6 = 0;
            if (0 < pColumn->nId) {
              do {
                if (pColumn->a[iVar6].idx == iVar8) break;
                iVar6 = iVar6 + 1;
              } while (iVar6 < pColumn->nId);
            }
          }
          if ((nColumn != 0) && ((pColumn == (IdList *)0x0 || (iVar6 < pColumn->nId)))) {
            if (bVar3) {
              op = 3;
              p1 = srcTab;
            }
            else {
              if (pSelect == (Select *)0x0) {
                pExpr = pList->a[iVar6].pExpr;
                goto LAB_0003f0a9;
              }
              op = 0x5e;
              p1 = ((iVar8 + nColumn) - iVar6) + (uint)pTab_00->isVirtual;
              iVar6 = 1;
            }
            goto LAB_0003f127;
          }
          pExpr = *(Expr **)((int)&pTab_00->aCol->pDflt + iVar7);
LAB_0003f0a9:
          sqlite3ExprCode(pParse,pExpr);
        }
        iVar8 = iVar8 + 1;
        iVar6 = pTab_00->nCol;
        iVar7 = iVar7 + 0x14;
      } while (iVar8 < iVar6);
    }
    if (pTab_00->isVirtual == '\0') {
      sqlite3GenerateConstraintChecks
                (pParse,pTab_00,base,(char *)0x0,(uint)~keyColumn >> 0x1f,0,onError,iVar5);
      iVar6 = newIdx;
      if ((viewOk & 2) == 0) {
        iVar6 = -1;
      }
      sqlite3CompleteInsertion(pParse,pTab_00,base,(char *)0x0,0,0,iVar6);
    }
    else {
      pParse->pVirtualLock = pTab_00;
      sqlite3VdbeOp3(v_00,0x82,1,iVar6 + 2,(char *)pTab_00->pVtab,-10);
    }
  }
  if ((db_00->flags & 0x80) != 0) {
    sqlite3VdbeAddOp(v_00,0x2e,1,iCntMem);
  }
  if (viewOk != 0) {
    if (bVar11) {
      sqlite3VdbeAddOp(v_00,0x1e,base,0);
      iVar6 = 1;
      for (pIVar9 = pTab_00->pIndex; pIVar9 != (Index *)0x0; pIVar9 = pIVar9->pNext) {
        sqlite3VdbeAddOp(v_00,0x1e,iVar6 + base,0);
        iVar6 = iVar6 + 1;
      }
    }
    iVar6 = sqlite3CodeRowTrigger(pParse,0x66,(ExprList *)0x0,2,pTab_00,newIdx,-1,onError,iVar5);
    if (iVar6 != 0) goto LAB_0003ed28;
  }
  sqlite3VdbeResolveLabel(v_00,iVar5);
  if (bVar3) {
    sqlite3VdbeAddOp(v_00,0x6e,srcTab,iCont);
    sqlite3VdbeResolveLabel(v_00,iBreak);
    sqlite3VdbeAddOp(v_00,0x1e,srcTab,0);
  }
  else if (pSelect != (Select *)0x0) {
    sqlite3VdbeAddOp(v_00,0xb,nColumn,0);
    sqlite3VdbeAddOp(v_00,0x16,0,0);
    sqlite3VdbeResolveLabel(v_00,iCleanup);
  }
  if ((viewOk == 0) && (pTab_00->isVirtual == '\0')) {
    sqlite3VdbeAddOp(v_00,0x1e,base,0);
    iVar5 = 1;
    for (pIVar9 = pTab_00->pIndex; pIVar9 != (Index *)0x0; pIVar9 = pIVar9->pNext) {
      sqlite3VdbeAddOp(v_00,0x1e,iVar5 + base,0);
      iVar5 = iVar5 + 1;
    }
  }
  if (pTab_00->autoInc != '\0') {
                    /* Unresolved local var: int iCur@[DW_OP_reg3(EBX)]
                       Unresolved local var: int addr@[DW_OP_reg6(ESI)] */
    iVar5 = pParse->nTab;
    iVar6 = sqlite3VdbeCurrentAddr(v_00);
    sqlite3OpenTable(pParse,iVar5,iVar4,pDVar1->pSchema->pSeqTab,9);
    sqlite3VdbeAddOp(v_00,1,counterRowid,0);
    sqlite3VdbeAddOp(v_00,0x43,-1,iVar6 + 7);
    sqlite3VdbeAddOp(v_00,0xb,1,0);
    sqlite3VdbeAddOp(v_00,0x17,iVar5,0);
    sqlite3VdbeOp3(v_00,0x58,0,0,pTab_00->zName,0);
    sqlite3VdbeAddOp(v_00,1,counterMem,0);
    sqlite3VdbeAddOp(v_00,0x5b,2,0);
    sqlite3VdbeAddOp(v_00,0x71,iVar5,0);
    sqlite3VdbeAddOp(v_00,0x1e,iVar5,0);
  }
  if ((((db_00->flags & 0x80) != 0) && (pParse->nested == '\0')) &&
     (pParse->trigStack == (TriggerStack *)0x0)) {
    sqlite3VdbeAddOp(v_00,1,iCntMem,0);
    sqlite3VdbeAddOp(v_00,0x3a,1,0);
    sqlite3VdbeSetNumCols(v_00,1);
    sqlite3VdbeSetColName(v_00,0,0,"rows inserted",-2);
  }
LAB_0003ed28:
  sqlite3SrcListDelete(pTabList);
  sqlite3ExprListDelete(pList);
  sqlite3SelectDelete(pSelect);
  sqlite3IdListDelete(pColumn);
  return;
}



