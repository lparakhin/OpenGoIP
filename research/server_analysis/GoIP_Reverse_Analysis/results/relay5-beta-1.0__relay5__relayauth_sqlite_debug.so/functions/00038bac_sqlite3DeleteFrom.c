/* FUNCTION sqlite3DeleteFrom @ 00038bac */

void sqlite3DeleteFrom(Parse *pParse,SrcList *pTabList,Expr *pWhere)

{
  sqlite3 *db_00;
  int iVar1;
  Table *pTab_00;
  int iVar2;
  int iVar3;
  Vdbe *v_00;
  WhereInfo *pWInfo;
  Select *p;
  int iParm;
  Index *pIVar4;
  NameContext *pNVar5;
  bool bVar6;
  int triggers_exist;
  int isView;
  int iDb;
  int oldIdx;
  sqlite3 *db;
  int iCur;
  int addr;
  int end;
  Table *pTab;
  Vdbe *v;
  AuthContext sContext;
  NameContext sNC;
  
                    /* Unresolved local var: char * zDb@[???]
                       Unresolved local var: int i@[DW_OP_reg7(EDI)]
                       Unresolved local var: WhereInfo * pWInfo@[DW_OP_reg3(EBX)]
                       Unresolved local var: Index * pIdx@[DW_OP_reg3(EBX)] */
  addr = 0;
  oldIdx = -1;
  sContext.pParse = (Parse *)0x0;
  if ((pParse->nErr == 0) && (iVar1 = sqlite3MallocFailed(), iVar1 == 0)) {
    db_00 = pParse->db;
    pTab_00 = sqlite3SrcListLookup(pParse,pTabList);
    if (pTab_00 != (Table *)0x0) {
      iVar1 = sqlite3TriggersExist(pParse,pTab_00,100,(ExprList *)0x0);
      bVar6 = pTab_00->pSelect != (Select *)0x0;
      iVar2 = sqlite3IsReadOnly(pParse,pTab_00,iVar1);
      if (iVar2 == 0) {
        iVar2 = sqlite3SchemaToIndex(db_00,pTab_00->pSchema);
        iVar3 = sqlite3AuthCheck(pParse,9,pTab_00->zName,(char *)0x0,db_00->aDb[iVar2].zName);
        if ((iVar3 == 0) && (iVar3 = sqlite3ViewGetColumnNames(pParse,pTab_00), iVar3 == 0)) {
          if (iVar1 == 0) {
            iVar3 = pParse->nTab;
          }
          else {
            oldIdx = pParse->nTab;
            iVar3 = oldIdx + 1;
          }
          pTabList->a[0].iCursor = (short)iVar3;
          pParse->nTab = iVar3 + 1;
          iParm = (int)(short)iVar3;
          pNVar5 = &sNC;
          for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
            pNVar5->pParse = (Parse *)0x0;
            pNVar5 = (NameContext *)&pNVar5->pSrcList;
          }
          sNC.pParse = pParse;
          sNC.pSrcList = pTabList;
          iVar3 = sqlite3ExprResolveNames(&sNC,pWhere);
          if (iVar3 == 0) {
            if (bVar6) {
              sqlite3AuthContextPush(pParse,&sContext,pTab_00->zName);
            }
            v_00 = sqlite3GetVdbe(pParse);
            if (v_00 != (Vdbe *)0x0) {
              if (pParse->nested == '\0') {
                sqlite3VdbeCountChanges(v_00);
              }
              sqlite3BeginWriteOperation(pParse,iVar1,iVar2);
              if (bVar6) {
                    /* Unresolved local var: Select * pView@[DW_OP_reg3(EBX)] */
                p = sqlite3SelectDup(pTab_00->pSelect);
                sqlite3Select(pParse,p,8,iParm,(Select *)0x0,0,(int *)0x0,(char *)0x0);
                sqlite3SelectDelete(p);
              }
              if ((db_00->flags & 0x80) != 0) {
                sqlite3VdbeAddOp(v_00,0x30,0,0);
              }
              if (((pWhere == (Expr *)0x0) && (iVar1 == 0)) && (pTab_00->isVirtual == '\0')) {
                if ((db_00->flags & 0x80) != 0) {
                    /* Unresolved local var: int endOfLoop@[DW_OP_reg3(EBX)]
                       Unresolved local var: int addr2@[DW_OP_reg0(EAX)] */
                  iVar1 = sqlite3VdbeMakeLabel(v_00);
                  if (!bVar6) {
                    sqlite3OpenTable(pParse,iParm,iVar2,pTab_00,0xe);
                  }
                  iVar3 = sqlite3VdbeCurrentAddr(v_00);
                  sqlite3VdbeAddOp(v_00,0x7d,iParm,iVar3 + 2);
                  iVar3 = sqlite3VdbeAddOp(v_00,0x28,1,0);
                  sqlite3VdbeAddOp(v_00,0x6e,iParm,iVar3);
                  sqlite3VdbeResolveLabel(v_00,iVar1);
                  sqlite3VdbeAddOp(v_00,0x1e,iParm,0);
                }
                if (!bVar6) {
                  sqlite3VdbeAddOp(v_00,0x62,pTab_00->tnum,iVar2);
                  if (pParse->nested == '\0') {
                    sqlite3VdbeChangeP3(v_00,-1,pTab_00->zName,-2);
                  }
                  for (pIVar4 = pTab_00->pIndex; pIVar4 != (Index *)0x0; pIVar4 = pIVar4->pNext) {
                    sqlite3VdbeAddOp(v_00,0x62,pIVar4->tnum,iVar2);
                  }
                }
              }
              else {
                pWInfo = sqlite3WhereBegin(pParse,pTabList,pWhere,(ExprList **)0x0);
                if (pWInfo == (WhereInfo *)0x0) goto LAB_00038bdd;
                sqlite3VdbeAddOp(v_00,(-(uint)(pTab_00->isVirtual == '\0') & 0x1a) + 0xc,iParm,0);
                sqlite3VdbeAddOp(v_00,0x39,0,0);
                if ((db_00->flags & 0x80) != 0) {
                  sqlite3VdbeAddOp(v_00,0x28,1,0);
                }
                sqlite3WhereEnd(pWInfo);
                if (iVar1 != 0) {
                  sqlite3VdbeAddOp(v_00,0x78,oldIdx,0);
                  sqlite3VdbeAddOp(v_00,0x68,oldIdx,pTab_00->nCol);
                }
                iVar3 = sqlite3VdbeMakeLabel(v_00);
                if (iVar1 != 0) {
                  addr = sqlite3VdbeAddOp(v_00,0x61,0,iVar3);
                  if (!bVar6) {
                    sqlite3VdbeAddOp(v_00,0x5e,0,0);
                    sqlite3OpenTable(pParse,iParm,iVar2,pTab_00,0xe);
                  }
                  sqlite3VdbeAddOp(v_00,0x80,iParm,0);
                  sqlite3VdbeAddOp(v_00,0x26,iParm,0);
                  sqlite3VdbeAddOp(v_00,0x2a,iParm,0);
                  sqlite3VdbeAddOp(v_00,0x71,oldIdx,0);
                  if (!bVar6) {
                    sqlite3VdbeAddOp(v_00,0x1e,iParm,0);
                  }
                  iVar2 = 99;
                  if (pParse->trigStack != (TriggerStack *)0x0) {
                    iVar2 = pParse->trigStack->orconf;
                  }
                  sqlite3CodeRowTrigger(pParse,100,(ExprList *)0x0,1,pTab_00,-1,oldIdx,iVar2,addr);
                }
                if (!bVar6) {
                  sqlite3OpenTableAndIndices(pParse,pTab_00,iParm,9);
                  if (iVar1 == 0) {
                    addr = sqlite3VdbeAddOp(v_00,0x61,0,iVar3);
                  }
                  if (pTab_00->isVirtual == '\0') {
                    sqlite3GenerateRowDelete
                              (db_00,v_00,pTab_00,iParm,(uint)(pParse->nested == '\0'));
                  }
                  else {
                    pParse->pVirtualLock = pTab_00;
                    sqlite3VdbeOp3(v_00,0x82,0,1,(char *)pTab_00->pVtab,-10);
                  }
                }
                if (iVar1 != 0) {
                  if (!bVar6) {
                    iVar2 = 1;
                    for (pIVar4 = pTab_00->pIndex; pIVar4 != (Index *)0x0; pIVar4 = pIVar4->pNext) {
                      sqlite3VdbeAddOp(v_00,0x1e,iParm + iVar2,pIVar4->tnum);
                      iVar2 = iVar2 + 1;
                    }
                    sqlite3VdbeAddOp(v_00,0x1e,iParm,0);
                  }
                  iVar2 = 99;
                  if (pParse->trigStack != (TriggerStack *)0x0) {
                    iVar2 = pParse->trigStack->orconf;
                  }
                  sqlite3CodeRowTrigger(pParse,100,(ExprList *)0x0,2,pTab_00,-1,oldIdx,iVar2,addr);
                }
                sqlite3VdbeAddOp(v_00,0x5f,0,addr);
                sqlite3VdbeResolveLabel(v_00,iVar3);
                if ((iVar1 == 0) && (pTab_00->isVirtual == '\0')) {
                  iVar1 = 1;
                  for (pIVar4 = pTab_00->pIndex; pIVar4 != (Index *)0x0; pIVar4 = pIVar4->pNext) {
                    sqlite3VdbeAddOp(v_00,0x1e,iParm + iVar1,pIVar4->tnum);
                    iVar1 = iVar1 + 1;
                  }
                  sqlite3VdbeAddOp(v_00,0x1e,iParm,0);
                }
              }
              if ((((db_00->flags & 0x80) != 0) && (pParse->nested == '\0')) &&
                 (pParse->trigStack == (TriggerStack *)0x0)) {
                sqlite3VdbeAddOp(v_00,0x3a,1,0);
                sqlite3VdbeSetNumCols(v_00,1);
                sqlite3VdbeSetColName(v_00,0,0,"rows deleted",-2);
              }
            }
          }
        }
      }
    }
  }
LAB_00038bdd:
  sqlite3AuthContextPop(&sContext);
  sqlite3SrcListDelete(pTabList);
  sqlite3ExprDelete(pWhere);
  return;
}



