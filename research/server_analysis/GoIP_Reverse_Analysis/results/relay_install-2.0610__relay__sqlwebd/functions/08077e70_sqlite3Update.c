/* FUNCTION sqlite3Update @ 08077e70 */

/* WARNING: Unknown calling convention */

void sqlite3Update(Parse *pParse,SrcList *pTabList,ExprList *pChanges,Expr *pWhere,int32_t onError)

{
  sqlite3 *db_00;
  bool bVar1;
  Table *pTab_00;
  int32_t viewOk;
  int32_t iVar2;
  int iVar3;
  Vdbe *v_00;
  WhereInfo *pWInfo;
  Select *p;
  int iVar4;
  Index *pIVar5;
  int iVar6;
  NameContext *pNVar7;
  int iVar8;
  bool bVar9;
  int local_a8;
  Index *local_a4;
  int32_t oldIdx;
  int32_t newIdx;
  int32_t triggers_exist;
  int32_t isView;
  int32_t openAll;
  Expr *pRowidExpr;
  int32_t chngRowid;
  int32_t *aXRef;
  char *aIdxUsed;
  Index **apIdx;
  sqlite3 *db;
  int32_t iCur;
  int32_t nIdxTotal;
  int32_t nIdx;
  Vdbe *v;
  int32_t addr;
  Table *pTab;
  AuthContext sContext;
  NameContext sNC;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t j@[DW_OP_reg7(EDI)]
                       Unresolved local var: WhereInfo * pWInfo@[DW_OP_reg3(EBX)]
                       Unresolved local var: Index * pIdx@[DW_OP_reg3(EBX)] */
  addr = 0;
  apIdx = (Index **)0x0;
  aIdxUsed = (char *)0x0;
  aXRef = (int32_t *)0x0;
  pRowidExpr = (Expr *)0x0;
  bVar1 = false;
  newIdx = -1;
  oldIdx = -1;
  sContext.pParse = (Parse *)0x0;
  if ((pParse->nErr == 0) && (sqlite3_malloc_failed == 0)) {
    db_00 = pParse->db;
    pTab_00 = sqlite3SrcListLookup(pParse,pTabList);
    if (pTab_00 != (Table *)0x0) {
      viewOk = sqlite3TriggersExist(pParse,pTab_00,0x6c,pChanges);
      bVar9 = pTab_00->pSelect != (Select *)0x0;
      iVar2 = sqlite3IsReadOnly(pParse,pTab_00,viewOk);
      if ((iVar2 == 0) &&
         (((!bVar9 || (iVar2 = sqlite3ViewGetColumnNames(pParse,pTab_00), iVar2 == 0)) &&
          (aXRef = sqlite3MallocRaw(pTab_00->nCol << 2), aXRef != (int32_t *)0x0)))) {
        if (0 < pTab_00->nCol) {
          iVar6 = 0;
          do {
            aXRef[iVar6] = -1;
            iVar6 = iVar6 + 1;
          } while (iVar6 < pTab_00->nCol);
        }
        if (viewOk != 0) {
          newIdx = pParse->nTab;
          oldIdx = newIdx + 1;
          pParse->nTab = newIdx + 2;
        }
        iVar6 = pParse->nTab;
        pTabList->a[0].iCursor = (i16)iVar6;
        pIVar5 = pTab_00->pIndex;
        iVar3 = iVar6 + 1;
        pParse->nTab = iVar3;
        if (pIVar5 != (Index *)0x0) {
          do {
            pIVar5 = pIVar5->pNext;
            iVar3 = iVar3 + 1;
          } while (pIVar5 != (Index *)0x0);
          pParse->nTab = iVar3;
        }
                    /* Unresolved local var: void * __s@[???] */
        pNVar7 = &sNC;
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          pNVar7->pParse = (Parse *)0x0;
          pNVar7 = (NameContext *)&pNVar7->pSrcList;
        }
        iVar3 = 0;
        sNC.pParse = pParse;
        sNC.pSrcList = pTabList;
        chngRowid = 0;
        if (0 < pChanges->nExpr) {
          local_a8 = 0;
          do {
            iVar2 = sqlite3ExprResolveNames(&sNC,*(Expr **)((int)&pChanges->a->pExpr + local_a8));
            if (iVar2 != 0) goto LAB_08077ed8;
            iVar8 = 0;
            if (0 < pTab_00->nCol) {
              iVar4 = 0;
              do {
                iVar2 = sqlite3StrICmp(*(char **)((int)&pTab_00->aCol->zName + iVar4),
                                       *(char **)((int)&pChanges->a->zName + local_a8));
                if (iVar2 == 0) {
                  if (iVar8 == pTab_00->iPKey) {
                    pRowidExpr = *(Expr **)((int)&pChanges->a->pExpr + local_a8);
                    chngRowid = 1;
                  }
                  aXRef[iVar8] = iVar3;
                  if (iVar8 < pTab_00->nCol) goto LAB_08078124;
                  break;
                }
                iVar8 = iVar8 + 1;
                iVar4 = iVar4 + 0x14;
              } while (iVar8 < pTab_00->nCol);
            }
            iVar2 = sqlite3IsRowid(*(char **)((int)&pChanges->a->zName + local_a8));
            if (iVar2 == 0) {
              sqlite3ErrorMsg(pParse,"no such column: %s",
                              *(undefined4 *)((int)&pChanges->a->zName + local_a8),0);
              goto LAB_08077ed8;
            }
            pRowidExpr = *(Expr **)((int)&pChanges->a->pExpr + local_a8);
            chngRowid = 1;
LAB_08078124:
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
            iVar2 = sqlite3AuthCheck(pParse,0x17,pTab_00->zName,pTab_00->aCol[iVar8].zName,
                                     db_00->aDb[pTab_00->iDb].zName);
            if (iVar2 == 1) goto LAB_08077ed8;
            if (iVar2 == 2) {
              aXRef[iVar8] = -1;
            }
            iVar3 = iVar3 + 1;
            local_a8 = local_a8 + 0xc;
          } while (iVar3 < pChanges->nExpr);
        }
        local_a4 = pTab_00->pIndex;
        nIdxTotal = 0;
        nIdx = 0;
        for (pIVar5 = local_a4; pIVar5 != (Index *)0x0; pIVar5 = pIVar5->pNext) {
          if (chngRowid == 0) {
            iVar2 = pIVar5->nColumn;
            iVar3 = 0;
            if (0 < iVar2) {
              do {
                if (-1 < aXRef[pIVar5->aiColumn[iVar3]]) break;
                iVar3 = iVar3 + 1;
              } while (iVar3 < iVar2);
              goto LAB_080781b4;
            }
          }
          else {
            iVar3 = 0;
            iVar2 = pIVar5->nColumn;
LAB_080781b4:
            if (iVar3 < iVar2) {
              nIdx = nIdx + 1;
            }
          }
          nIdxTotal = nIdxTotal + 1;
        }
        if (0 < nIdxTotal) {
          apIdx = sqlite3MallocRaw(nIdxTotal + nIdx * 4);
          if (apIdx == (Index **)0x0) goto LAB_08077ed8;
          aIdxUsed = (char *)(apIdx + nIdx);
          local_a4 = pTab_00->pIndex;
        }
        iVar3 = 0;
        nIdx = 0;
        for (; local_a4 != (Index *)0x0; local_a4 = local_a4->pNext) {
          if (chngRowid == 0) {
            iVar2 = local_a4->nColumn;
            iVar8 = 0;
            if (0 < iVar2) {
              do {
                if (-1 < aXRef[local_a4->aiColumn[iVar8]]) break;
                iVar8 = iVar8 + 1;
              } while (iVar8 < iVar2);
              goto LAB_08078224;
            }
LAB_0807822c:
            aIdxUsed[iVar3] = '\0';
          }
          else {
            iVar8 = 0;
            iVar2 = local_a4->nColumn;
LAB_08078224:
            if (iVar2 <= iVar8) goto LAB_0807822c;
            iVar2 = sqlite3CheckIndexCollSeq(pParse,local_a4);
            if (iVar2 != 0) goto LAB_08077ed8;
            apIdx[nIdx] = local_a4;
            nIdx = nIdx + 1;
            aIdxUsed[iVar3] = '\x01';
          }
          iVar3 = iVar3 + 1;
        }
        iVar2 = sqlite3ExprResolveNames(&sNC,pWhere);
        if (iVar2 == 0) {
          if (bVar9) {
            sqlite3AuthContextPush(pParse,&sContext,pTab_00->zName);
          }
          v_00 = sqlite3GetVdbe(pParse);
          if (v_00 != (Vdbe *)0x0) {
            if (pParse->nested == '\0') {
              sqlite3VdbeCountChanges(v_00);
            }
            sqlite3BeginWriteOperation(pParse,1,(uint)pTab_00->iDb);
            if (bVar9) {
                    /* Unresolved local var: Select * pView@[DW_OP_reg3(EBX)] */
              p = sqlite3SelectDup(pTab_00->pSelect);
              sqlite3Select(pParse,p,8,iVar6,(Select *)0x0,0,(int32_t *)0x0,(char *)0x0);
              sqlite3SelectDelete(p);
            }
            pWInfo = sqlite3WhereBegin(pParse,pTabList,pWhere,(ExprList **)0x0);
            if (pWInfo != (WhereInfo *)0x0) {
              sqlite3VdbeAddOp(v_00,0x3c,iVar6,0);
              sqlite3VdbeAddOp(v_00,0xc,0,0);
              sqlite3WhereEnd(pWInfo);
              if (((char)db_00->flags < '\0') && (pParse->trigStack == (TriggerStack *)0x0)) {
                sqlite3VdbeAddOp(v_00,0x27,0,0);
              }
              if (viewOk != 0) {
                sqlite3VdbeAddOp(v_00,0x14,oldIdx,0);
                sqlite3VdbeAddOp(v_00,0x10,oldIdx,pTab_00->nCol);
                sqlite3VdbeAddOp(v_00,0x14,newIdx,0);
                sqlite3VdbeAddOp(v_00,0x10,newIdx,pTab_00->nCol);
                addr = sqlite3VdbeAddOp(v_00,0x74,0,0);
                if (!bVar9) {
                  sqlite3VdbeAddOp(v_00,10,0,0);
                  sqlite3VdbeAddOp(v_00,10,0,0);
                  sqlite3OpenTableForReading(v_00,iVar6,pTab_00);
                }
                sqlite3VdbeAddOp(v_00,0x6e,iVar6,0);
                sqlite3VdbeAddOp(v_00,0x3c,iVar6,0);
                sqlite3VdbeAddOp(v_00,0x1c,iVar6,0);
                sqlite3VdbeAddOp(v_00,0x5d,oldIdx,0);
                if (chngRowid == 0) {
                  sqlite3VdbeAddOp(v_00,0x3c,iVar6,0);
                }
                else {
                  sqlite3ExprCodeAndCache(pParse,pRowidExpr);
                }
                iVar3 = 0;
                if (0 < pTab_00->nCol) {
                  do {
                    if (iVar3 == pTab_00->iPKey) {
                      sqlite3VdbeAddOp(v_00,0x33,0,0);
                    }
                    else if (aXRef[iVar3] < 0) {
                      sqlite3VdbeAddOp(v_00,0x60,iVar6,iVar3);
                      sqlite3ColumnDefault(v_00,pTab_00,iVar3);
                    }
                    else {
                      sqlite3ExprCodeAndCache(pParse,pChanges->a[aXRef[iVar3]].pExpr);
                    }
                    iVar3 = iVar3 + 1;
                  } while (iVar3 < pTab_00->nCol);
                }
                sqlite3VdbeAddOp(v_00,0x3f,pTab_00->nCol,0);
                if (!bVar9) {
                  sqlite3TableAffinityStr(v_00,pTab_00);
                }
                if (pParse->nErr != 0) goto LAB_08077ed8;
                sqlite3VdbeAddOp(v_00,0x5d,newIdx,0);
                if (!bVar9) {
                  sqlite3VdbeAddOp(v_00,0x65,iVar6,0);
                }
                iVar2 = sqlite3CodeRowTrigger
                                  (pParse,0x6c,pChanges,1,pTab_00,newIdx,oldIdx,onError,addr);
                if (iVar2 != 0) goto LAB_08077ed8;
              }
              if (!bVar9) {
                sqlite3VdbeAddOp(v_00,0x27,(uint)pTab_00->iDb,0);
                sqlite3VdbeAddOp(v_00,0x15,iVar6,pTab_00->tnum);
                sqlite3VdbeAddOp(v_00,0x10,iVar6,pTab_00->nCol);
                if (onError == 5) {
                  local_a4 = pTab_00->pIndex;
                  bVar1 = true;
                }
                else {
                  bVar1 = false;
                  local_a4 = pTab_00->pIndex;
                  for (pIVar5 = local_a4; pIVar5 != (Index *)0x0; pIVar5 = pIVar5->pNext) {
                    if (pIVar5->onError == '\x05') {
                      bVar1 = true;
                      break;
                    }
                  }
                }
                iVar3 = 0;
                if (local_a4 != (Index *)0x0) {
                  iVar8 = iVar6;
                  do {
                    iVar8 = iVar8 + 1;
                    if ((bVar1) || (aIdxUsed[iVar3] != '\0')) {
                      sqlite3VdbeAddOp(v_00,0x27,(uint)local_a4->iDb,0);
                      sqlite3VdbeOp3(v_00,0x15,iVar8,local_a4->tnum,(char *)&local_a4->keyInfo,-6);
                    }
                    local_a4 = local_a4->pNext;
                    iVar3 = iVar3 + 1;
                  } while (local_a4 != (Index *)0x0);
                }
                if (viewOk == 0) {
                  addr = sqlite3VdbeAddOp(v_00,0x74,0,0);
                  sqlite3VdbeAddOp(v_00,10,0,0);
                }
                sqlite3VdbeAddOp(v_00,0x1d,iVar6,addr);
                if (chngRowid != 0) {
                  sqlite3ExprCode(pParse,pRowidExpr);
                  sqlite3VdbeAddOp(v_00,0x6f,0,0);
                }
                iVar3 = 0;
                if (0 < pTab_00->nCol) {
                  do {
                    if (iVar3 == pTab_00->iPKey) {
                      sqlite3VdbeAddOp(v_00,0x33,0,0);
                    }
                    else if (aXRef[iVar3] < 0) {
                      sqlite3VdbeAddOp(v_00,0x60,iVar6,iVar3);
                      sqlite3ColumnDefault(v_00,pTab_00,iVar3);
                    }
                    else {
                      sqlite3ExprCode(pParse,pChanges->a[aXRef[iVar3]].pExpr);
                    }
                    iVar3 = iVar3 + 1;
                  } while (iVar3 < pTab_00->nCol);
                }
                sqlite3GenerateConstraintChecks
                          (pParse,pTab_00,iVar6,aIdxUsed,chngRowid,1,onError,addr);
                sqlite3GenerateRowIndexDelete(db_00,v_00,pTab_00,iVar6,aIdxUsed);
                if (chngRowid != 0) {
                  sqlite3VdbeAddOp(v_00,6,iVar6,0);
                }
                sqlite3CompleteInsertion(pParse,pTab_00,iVar6,aIdxUsed,chngRowid,1,-1);
              }
              if (((char)db_00->flags < '\0') && (pParse->trigStack == (TriggerStack *)0x0)) {
                sqlite3VdbeAddOp(v_00,0x32,1,0);
              }
              if (viewOk != 0) {
                if (!bVar9) {
                  pIVar5 = pTab_00->pIndex;
                  iVar3 = 0;
                  if (pIVar5 != (Index *)0x0) {
                    iVar8 = iVar6;
                    do {
                      iVar8 = iVar8 + 1;
                      if ((bVar1) || (aIdxUsed[iVar3] != '\0')) {
                        sqlite3VdbeAddOp(v_00,0x65,iVar8,0);
                      }
                      pIVar5 = pIVar5->pNext;
                      iVar3 = iVar3 + 1;
                    } while (pIVar5 != (Index *)0x0);
                  }
                  sqlite3VdbeAddOp(v_00,0x65,iVar6,0);
                }
                iVar2 = sqlite3CodeRowTrigger
                                  (pParse,0x6c,pChanges,2,pTab_00,newIdx,oldIdx,onError,addr);
                if (iVar2 != 0) goto LAB_08077ed8;
              }
              sqlite3VdbeAddOp(v_00,0x42,0,addr);
              sqlite3VdbeJumpHere(v_00,addr);
              if (viewOk == 0) {
                pIVar5 = pTab_00->pIndex;
                iVar3 = 0;
                if (pIVar5 != (Index *)0x0) {
                  iVar8 = iVar6;
                  do {
                    iVar8 = iVar8 + 1;
                    if ((bVar1) || (aIdxUsed[iVar3] != '\0')) {
                      sqlite3VdbeAddOp(v_00,0x65,iVar8,0);
                    }
                    pIVar5 = pIVar5->pNext;
                    iVar3 = iVar3 + 1;
                  } while (pIVar5 != (Index *)0x0);
                }
                sqlite3VdbeAddOp(v_00,0x65,iVar6,0);
              }
              else {
                sqlite3VdbeAddOp(v_00,0x65,newIdx,0);
                sqlite3VdbeAddOp(v_00,0x65,oldIdx,0);
              }
              if ((((char)db_00->flags < '\0') && (pParse->trigStack == (TriggerStack *)0x0)) &&
                 (pParse->nested == '\0')) {
                sqlite3VdbeAddOp(v_00,0x39,1,0);
                sqlite3VdbeSetNumCols(v_00,1);
                sqlite3VdbeSetColName(v_00,0,"rows updated",-2);
              }
            }
          }
        }
      }
    }
  }
LAB_08077ed8:
  sqlite3AuthContextPop(&sContext);
  sqlite3FreeX(apIdx);
  sqlite3FreeX(aXRef);
  sqlite3SrcListDelete(pTabList);
  sqlite3ExprListDelete(pChanges);
  sqlite3ExprDelete(pWhere);
  return;
}



