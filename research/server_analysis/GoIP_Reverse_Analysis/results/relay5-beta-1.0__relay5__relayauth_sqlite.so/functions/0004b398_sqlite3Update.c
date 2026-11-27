/* FUNCTION sqlite3Update @ 0004b398 */

/* WARNING: Unknown calling convention */

void sqlite3Update(Parse *pParse,SrcList *pTabList,ExprList *pChanges,Expr *pWhere,int onError)

{
  sqlite3 *psVar1;
  int iVar2;
  Table *pTab_00;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  Vdbe *pVVar7;
  WhereInfo *pWInfo;
  Expr *pEVar8;
  ExprList *pList;
  Select *pSVar9;
  KeyInfo *zP3;
  int iVar10;
  int iVar11;
  NameContext *pNVar12;
  Index *pIVar13;
  bool bVar14;
  bool bVar15;
  Token *pTVar16;
  Index *local_b0;
  int addr_1;
  Select *pSelect;
  Vdbe *v_1;
  int oldIdx;
  int newIdx;
  int triggers_exist;
  int isView;
  int iDb;
  int openAll;
  Expr *pRowidExpr;
  int chngRowid;
  int *aXRef;
  char *aIdxUsed;
  Index **apIdx;
  sqlite3 *db;
  int nIdx;
  Vdbe *v;
  int addr;
  Table *pTab;
  int i;
  AuthContext sContext;
  NameContext sNC;
  
                    /* Unresolved local var: int j@[DW_OP_reg6(ESI)]
                       Unresolved local var: WhereInfo * pWInfo@[DW_OP_reg3(EBX)]
                       Unresolved local var: Index * pIdx@[DW_OP_reg7(EDI)]
                       Unresolved local var: int nIdxTotal@[DW_OP_reg3(EBX)]
                       Unresolved local var: int iCur@[???] */
  addr = 0;
  apIdx = (Index **)0x0;
  aIdxUsed = (char *)0x0;
  aXRef = (int *)0x0;
  pRowidExpr = (Expr *)0x0;
  bVar15 = false;
  newIdx = -1;
  oldIdx = -1;
  sContext.pParse = (Parse *)0x0;
  if ((pParse->nErr == 0) && (iVar2 = sqlite3MallocFailed(), iVar2 == 0)) {
    psVar1 = pParse->db;
    pTab_00 = sqlite3SrcListLookup(pParse,pTabList);
    if (pTab_00 != (Table *)0x0) {
      iVar2 = sqlite3SchemaToIndex(pParse->db,pTab_00->pSchema);
      iVar3 = sqlite3TriggersExist(pParse,pTab_00,0x65,pChanges);
      bVar14 = pTab_00->pSelect != (Select *)0x0;
      iVar4 = sqlite3IsReadOnly(pParse,pTab_00,iVar3);
      if (((iVar4 == 0) && (iVar4 = sqlite3ViewGetColumnNames(pParse,pTab_00), iVar4 == 0)) &&
         (aXRef = sqlite3MallocRaw(pTab_00->nCol << 2,1), aXRef != (int *)0x0)) {
        i = 0;
        if (0 < pTab_00->nCol) {
          do {
            aXRef[i] = -1;
            i = i + 1;
          } while (i < pTab_00->nCol);
        }
        if (iVar3 == 0) {
          iVar4 = pParse->nTab;
        }
        else {
          newIdx = pParse->nTab;
          oldIdx = newIdx + 1;
          iVar4 = newIdx + 2;
        }
        pIVar13 = pTab_00->pIndex;
        pTabList->a[0].iCursor = (i16)iVar4;
        iVar10 = iVar4;
        for (; iVar10 = iVar10 + 1, pIVar13 != (Index *)0x0; pIVar13 = pIVar13->pNext) {
        }
        pParse->nTab = iVar10;
        pNVar12 = &sNC;
        for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
          pNVar12->pParse = (Parse *)0x0;
          pNVar12 = (NameContext *)&pNVar12->pSrcList;
        }
        sNC.pParse = pParse;
        sNC.pSrcList = pTabList;
        chngRowid = 0;
        i = 0;
        if (0 < pChanges->nExpr) {
          iVar10 = 0;
          do {
            iVar5 = sqlite3ExprResolveNames(&sNC,*(Expr **)((int)&pChanges->a->pExpr + iVar10));
            if (iVar5 != 0) goto LAB_0004b3fc;
            iVar5 = 0;
            if (0 < pTab_00->nCol) {
              iVar11 = 0;
              iVar5 = 0;
              do {
                iVar6 = sqlite3StrICmp(*(char **)((int)&pTab_00->aCol->zName + iVar11),
                                       *(char **)((int)&pChanges->a->zName + iVar10));
                if (iVar6 == 0) {
                  if (pTab_00->iPKey == iVar5) {
                    pRowidExpr = *(Expr **)((int)&pChanges->a->pExpr + iVar10);
                    chngRowid = 1;
                  }
                  aXRef[iVar5] = i;
                  if (iVar5 < pTab_00->nCol) goto LAB_0004b64e;
                  break;
                }
                iVar5 = iVar5 + 1;
                iVar11 = iVar11 + 0x14;
              } while (iVar5 < pTab_00->nCol);
            }
            iVar11 = sqlite3IsRowid(*(char **)((int)&pChanges->a->zName + iVar10));
            if (iVar11 == 0) {
              sqlite3ErrorMsg(pParse,"no such column: %s",
                              *(undefined4 *)((int)&pChanges->a->zName + iVar10),0);
              goto LAB_0004b3fc;
            }
            pRowidExpr = *(Expr **)((int)&pChanges->a->pExpr + iVar10);
            chngRowid = 1;
LAB_0004b64e:
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
            iVar11 = sqlite3AuthCheck(pParse,0x17,pTab_00->zName,pTab_00->aCol[iVar5].zName,
                                      psVar1->aDb[iVar2].zName);
            if (iVar11 == 1) goto LAB_0004b3fc;
            if (iVar11 == 2) {
              aXRef[iVar5] = -1;
            }
            i = i + 1;
            iVar10 = iVar10 + 0xc;
          } while (i < pChanges->nExpr);
        }
        local_b0 = pTab_00->pIndex;
        iVar10 = 0;
        nIdx = 0;
        pIVar13 = local_b0;
        if (local_b0 != (Index *)0x0) {
          do {
            if (chngRowid == 0) {
              iVar5 = pIVar13->nColumn;
              i = 0;
              if (0 < iVar5) {
                do {
                  if (-1 < aXRef[pIVar13->aiColumn[i]]) goto LAB_0004b6ca;
                  i = i + 1;
                } while (i < iVar5);
              }
            }
            else {
              i = 0;
              iVar5 = pIVar13->nColumn;
LAB_0004b6ca:
              if (i < iVar5) {
                nIdx = nIdx + 1;
              }
            }
            pIVar13 = pIVar13->pNext;
            iVar10 = iVar10 + 1;
          } while (pIVar13 != (Index *)0x0);
          if (0 < iVar10) {
            apIdx = sqlite3MallocRaw(nIdx * 4 + iVar10,1);
            if (apIdx == (Index **)0x0) goto LAB_0004b3fc;
            aIdxUsed = (char *)(apIdx + nIdx);
            local_b0 = pTab_00->pIndex;
          }
        }
        nIdx = 0;
        iVar10 = 0;
        while (local_b0 != (Index *)0x0) {
          if (chngRowid == 0) {
            iVar5 = local_b0->nColumn;
            i = 0;
            if (0 < iVar5) {
              do {
                if (-1 < aXRef[local_b0->aiColumn[i]]) goto LAB_0004b7a5;
                i = i + 1;
              } while (i < iVar5);
            }
LAB_0004b7f0:
            aIdxUsed[iVar10] = '\0';
            local_b0 = local_b0->pNext;
            iVar10 = iVar10 + 1;
          }
          else {
            i = 0;
            iVar5 = local_b0->nColumn;
LAB_0004b7a5:
            if (iVar5 <= i) goto LAB_0004b7f0;
            apIdx[nIdx] = local_b0;
            nIdx = nIdx + 1;
            aIdxUsed[iVar10] = '\x01';
            local_b0 = local_b0->pNext;
            iVar10 = iVar10 + 1;
          }
        }
        pVVar7 = sqlite3GetVdbe(pParse);
        if (pVVar7 != (Vdbe *)0x0) {
          if (pParse->nested == '\0') {
            sqlite3VdbeCountChanges(pVVar7);
          }
          sqlite3BeginWriteOperation(pParse,1,iVar2);
          if (pTab_00->isVirtual == '\0') {
            iVar10 = sqlite3ExprResolveNames(&sNC,pWhere);
            if (iVar10 == 0) {
              if (bVar14) {
                sqlite3AuthContextPush(pParse,&sContext,pTab_00->zName);
                    /* Unresolved local var: Select * pView@[DW_OP_reg3(EBX)] */
                pSVar9 = sqlite3SelectDup(pTab_00->pSelect);
                sqlite3Select(pParse,pSVar9,8,iVar4,(Select *)0x0,0,(int *)0x0,(char *)0x0);
                sqlite3SelectDelete(pSVar9);
              }
              pWInfo = sqlite3WhereBegin(pParse,pTabList,pWhere,(ExprList **)0x0);
              if (pWInfo != (WhereInfo *)0x0) {
                sqlite3VdbeAddOp(pVVar7,(-(uint)(pTab_00->isVirtual == '\0') & 0x1a) + 0xc,iVar4,0);
                sqlite3VdbeAddOp(pVVar7,0x39,0,0);
                sqlite3WhereEnd(pWInfo);
                if (((psVar1->flags & 0x80) != 0) && (pParse->trigStack == (TriggerStack *)0x0)) {
                  sqlite3VdbeAddOp(pVVar7,0x30,0,0);
                }
                if (iVar3 != 0) {
                  sqlite3VdbeAddOp(pVVar7,0x78,oldIdx,0);
                  sqlite3VdbeAddOp(pVVar7,0x68,oldIdx,pTab_00->nCol);
                  sqlite3VdbeAddOp(pVVar7,0x78,newIdx,0);
                  sqlite3VdbeAddOp(pVVar7,0x68,newIdx,pTab_00->nCol);
                  addr = sqlite3VdbeAddOp(pVVar7,0x61,0,0);
                  if (!bVar14) {
                    sqlite3VdbeAddOp(pVVar7,0x5e,0,0);
                    sqlite3VdbeAddOp(pVVar7,0x5e,0,0);
                    sqlite3OpenTable(pParse,iVar4,iVar2,pTab_00,0xe);
                  }
                  sqlite3VdbeAddOp(pVVar7,0x80,iVar4,0);
                  sqlite3VdbeAddOp(pVVar7,0x26,iVar4,0);
                  sqlite3VdbeAddOp(pVVar7,0x2a,iVar4,0);
                  sqlite3VdbeAddOp(pVVar7,0x71,oldIdx,0);
                  if (chngRowid == 0) {
                    sqlite3VdbeAddOp(pVVar7,0x26,iVar4,0);
                  }
                  else {
                    sqlite3ExprCodeAndCache(pParse,pRowidExpr);
                  }
                  i = 0;
                  if (0 < pTab_00->nCol) {
                    do {
                      if (pTab_00->iPKey == i) {
                        sqlite3VdbeAddOp(pVVar7,0x7a,0,0);
                      }
                      else if (aXRef[i] < 0) {
                        sqlite3VdbeAddOp(pVVar7,3,iVar4,i);
                        sqlite3ColumnDefault(pVVar7,pTab_00,i);
                      }
                      else {
                        sqlite3ExprCodeAndCache(pParse,pChanges->a[aXRef[i]].pExpr);
                      }
                      i = i + 1;
                    } while (i < pTab_00->nCol);
                  }
                  sqlite3VdbeAddOp(pVVar7,0x5b,pTab_00->nCol,0);
                  if (!bVar14) {
                    sqlite3TableAffinityStr(pVVar7,pTab_00);
                  }
                  if (pParse->nErr != 0) goto LAB_0004b3fc;
                  sqlite3VdbeAddOp(pVVar7,0x71,newIdx,0);
                  if (!bVar14) {
                    sqlite3VdbeAddOp(pVVar7,0x1e,iVar4,0);
                  }
                  iVar10 = sqlite3CodeRowTrigger
                                     (pParse,0x65,pChanges,1,pTab_00,newIdx,oldIdx,onError,addr);
                  if (iVar10 != 0) goto LAB_0004b3fc;
                }
                if ((!bVar14) && (pTab_00->isVirtual == '\0')) {
                  sqlite3OpenTable(pParse,iVar4,iVar2,pTab_00,9);
                  if (onError == 5) {
                    local_b0 = pTab_00->pIndex;
                    bVar15 = true;
                  }
                  else {
                    bVar15 = false;
                    local_b0 = pTab_00->pIndex;
                    for (pIVar13 = local_b0; pIVar13 != (Index *)0x0; pIVar13 = pIVar13->pNext) {
                      if (pIVar13->onError == '\x05') {
                        bVar15 = true;
                        break;
                      }
                    }
                  }
                  i = 0;
                  if (local_b0 != (Index *)0x0) {
                    iVar10 = iVar4;
                    do {
                      iVar10 = iVar10 + 1;
                      if ((bVar15) || (aIdxUsed[i] != '\0')) {
                    /* Unresolved local var: KeyInfo * pKey@[DW_OP_reg3(EBX)] */
                        zP3 = sqlite3IndexKeyinfo(pParse,local_b0);
                        sqlite3VdbeAddOp(pVVar7,0x30,iVar2,0);
                        sqlite3VdbeOp3(pVVar7,9,iVar10,local_b0->tnum,(char *)zP3,-9);
                      }
                      local_b0 = local_b0->pNext;
                      i = i + 1;
                    } while (local_b0 != (Index *)0x0);
                  }
                  if (iVar3 == 0) {
                    addr = sqlite3VdbeAddOp(pVVar7,0x61,0,0);
                    sqlite3VdbeAddOp(pVVar7,0x5e,0,0);
                  }
                  sqlite3VdbeAddOp(pVVar7,0x2d,iVar4,addr);
                  if (chngRowid != 0) {
                    sqlite3ExprCode(pParse,pRowidExpr);
                    sqlite3VdbeAddOp(pVVar7,0x24,0,0);
                  }
                  i = 0;
                  if (0 < pTab_00->nCol) {
                    do {
                      if (pTab_00->iPKey == i) {
                        sqlite3VdbeAddOp(pVVar7,0x7a,0,0);
                      }
                      else if (aXRef[i] < 0) {
                        sqlite3VdbeAddOp(pVVar7,3,iVar4,i);
                        sqlite3ColumnDefault(pVVar7,pTab_00,i);
                      }
                      else {
                        sqlite3ExprCode(pParse,pChanges->a[aXRef[i]].pExpr);
                      }
                      i = i + 1;
                    } while (i < pTab_00->nCol);
                  }
                  sqlite3GenerateConstraintChecks
                            (pParse,pTab_00,iVar4,aIdxUsed,chngRowid,1,onError,addr);
                  sqlite3GenerateRowIndexDelete(pVVar7,pTab_00,iVar4,aIdxUsed);
                  if (chngRowid != 0) {
                    sqlite3VdbeAddOp(pVVar7,0x5c,iVar4,0);
                  }
                  sqlite3CompleteInsertion(pParse,pTab_00,iVar4,aIdxUsed,chngRowid,1,-1);
                }
                if (((psVar1->flags & 0x80) != 0) && (pParse->trigStack == (TriggerStack *)0x0)) {
                  sqlite3VdbeAddOp(pVVar7,0x28,1,0);
                }
                if (iVar3 != 0) {
                  if (!bVar14) {
                    pIVar13 = pTab_00->pIndex;
                    i = 0;
                    if (pIVar13 != (Index *)0x0) {
                      iVar2 = iVar4;
                      do {
                        iVar2 = iVar2 + 1;
                        if ((bVar15) || (aIdxUsed[i] != '\0')) {
                          sqlite3VdbeAddOp(pVVar7,0x1e,iVar2,0);
                        }
                        pIVar13 = pIVar13->pNext;
                        i = i + 1;
                      } while (pIVar13 != (Index *)0x0);
                    }
                    sqlite3VdbeAddOp(pVVar7,0x1e,iVar4,0);
                  }
                  iVar2 = sqlite3CodeRowTrigger
                                    (pParse,0x65,pChanges,2,pTab_00,newIdx,oldIdx,onError,addr);
                  if (iVar2 != 0) goto LAB_0004b3fc;
                }
                sqlite3VdbeAddOp(pVVar7,0x5f,0,addr);
                sqlite3VdbeJumpHere(pVVar7,addr);
                if (iVar3 == 0) {
                  pIVar13 = pTab_00->pIndex;
                  i = 0;
                  if (pIVar13 != (Index *)0x0) {
                    iVar2 = iVar4;
                    do {
                      iVar2 = iVar2 + 1;
                      if ((bVar15) || (aIdxUsed[i] != '\0')) {
                        sqlite3VdbeAddOp(pVVar7,0x1e,iVar2,0);
                      }
                      pIVar13 = pIVar13->pNext;
                      i = i + 1;
                    } while (pIVar13 != (Index *)0x0);
                  }
                  sqlite3VdbeAddOp(pVVar7,0x1e,iVar4,0);
                }
                else {
                  sqlite3VdbeAddOp(pVVar7,0x1e,newIdx,0);
                  sqlite3VdbeAddOp(pVVar7,0x1e,oldIdx,0);
                }
                if ((((psVar1->flags & 0x80) != 0) && (pParse->trigStack == (TriggerStack *)0x0)) &&
                   (pParse->nested == '\0')) {
                  sqlite3VdbeAddOp(pVVar7,0x3a,1,0);
                  sqlite3VdbeSetNumCols(pVVar7,1);
                  sqlite3VdbeSetColName(pVVar7,0,0,"rows updated",-2);
                }
              }
            }
          }
          else {
                    /* Unresolved local var: ExprList * pEList@[DW_OP_reg6(ESI)]
                       Unresolved local var: Expr * pExpr@[DW_OP_reg0(EAX)]
                       Unresolved local var: int ephemTab@[???]
                       Unresolved local var: int i@[DW_OP_reg3(EBX)] */
            pVVar7 = pParse->pVdbe;
            pTVar16 = (Token *)0x0;
            pEVar8 = sqlite3CreateIdExpr("_rowid_");
            pList = sqlite3ExprListAppend((ExprList *)0x0,pEVar8,pTVar16);
            if (pRowidExpr != (Expr *)0x0) {
              pTVar16 = (Token *)0x0;
              pEVar8 = sqlite3ExprDup(pRowidExpr);
              pList = sqlite3ExprListAppend(pList,pEVar8,pTVar16);
            }
            iVar2 = 0;
            if (0 < pTab_00->nCol) {
              iVar3 = 0;
              do {
                if (aXRef[iVar2] < 0) {
                  pEVar8 = sqlite3CreateIdExpr(*(char **)((int)&pTab_00->aCol->zName + iVar3));
                }
                else {
                  pEVar8 = sqlite3ExprDup(pChanges->a[aXRef[iVar2]].pExpr);
                }
                pList = sqlite3ExprListAppend(pList,pEVar8,(Token *)0x0);
                iVar2 = iVar2 + 1;
                iVar3 = iVar3 + 0x14;
              } while (iVar2 < pTab_00->nCol);
            }
            pSVar9 = sqlite3SelectNew(pList,pTabList,pWhere,(ExprList *)0x0,(Expr *)0x0,
                                      (ExprList *)0x0,0,(Expr *)0x0,(Expr *)0x0);
            iVar3 = pParse->nTab;
            pParse->nTab = iVar3 + 1;
            iVar2 = pTab_00->nCol + 1;
            if (pRowidExpr != (Expr *)0x0) {
              iVar2 = pTab_00->nCol + 2;
            }
            sqlite3VdbeAddOp(pVVar7,0x79,iVar3,iVar2);
            sqlite3Select(pParse,pSVar9,7,iVar3,(Select *)0x0,0,(int *)0x0,(char *)0x0);
            sqlite3VdbeAddOp(pVVar7,0x7d,iVar3,0);
            iVar2 = sqlite3VdbeCurrentAddr(pVVar7);
            sqlite3VdbeAddOp(pVVar7,3,iVar3,0);
            if (pRowidExpr == (Expr *)0x0) {
              iVar4 = 0;
              iVar10 = 0x5e;
            }
            else {
              iVar10 = 3;
              iVar4 = iVar3;
            }
            sqlite3VdbeAddOp(pVVar7,iVar10,iVar4,(uint)(pRowidExpr != (Expr *)0x0));
            iVar4 = pTab_00->nCol;
            bVar14 = false;
            bVar15 = iVar4 == 0;
            iVar5 = 0;
            iVar10 = iVar4;
            while (!bVar15 && bVar14 == iVar10 < 0) {
              iVar11 = iVar5 + 1;
              iVar4 = iVar11;
              if (pRowidExpr != (Expr *)0x0) {
                iVar4 = iVar5 + 2;
              }
              sqlite3VdbeAddOp(pVVar7,3,iVar3,iVar4);
              iVar4 = pTab_00->nCol;
              bVar14 = SBORROW4(iVar4,iVar11);
              iVar10 = iVar4 - iVar11;
              iVar5 = iVar11;
              bVar15 = iVar4 == iVar11;
            }
            pParse->pVirtualLock = pTab_00;
            sqlite3VdbeOp3(pVVar7,0x82,0,iVar4 + 2,(char *)pTab_00->pVtab,-10);
            sqlite3VdbeAddOp(pVVar7,0x6e,iVar3,iVar2);
            sqlite3VdbeAddOp(pVVar7,0x1e,iVar3,0);
            sqlite3SelectDelete(pSVar9);
            pWhere = (Expr *)0x0;
            pTabList = (SrcList *)0x0;
          }
        }
      }
    }
  }
LAB_0004b3fc:
  sqlite3AuthContextPop(&sContext);
  sqlite3FreeX(apIdx);
  sqlite3FreeX(aXRef);
  sqlite3SrcListDelete(pTabList);
  sqlite3ExprListDelete(pChanges);
  sqlite3ExprDelete(pWhere);
  return;
}



