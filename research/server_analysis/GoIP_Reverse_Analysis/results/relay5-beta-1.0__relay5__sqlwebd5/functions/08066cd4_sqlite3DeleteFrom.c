/* FUNCTION sqlite3DeleteFrom @ 08066cd4 */

void sqlite3DeleteFrom(Parse *pParse,SrcList *pTabList,Expr *pWhere)

{
  sqlite3 *db_00;
  Index *pIVar1;
  short sVar2;
  Table *pTab_00;
  int32_t iVar3;
  int32_t iVar4;
  Vdbe *v_00;
  WhereInfo *pWInfo;
  Select *p;
  int iVar5;
  int iParm;
  int32_t iVar6;
  NameContext *pNVar7;
  bool bVar8;
  int32_t triggers_exist;
  int32_t isView;
  int32_t oldIdx;
  sqlite3 *db;
  int32_t iCur;
  int32_t addr;
  int32_t end;
  Table *pTab;
  Vdbe *v;
  AuthContext sContext;
  NameContext sNC;
  
                    /* Unresolved local var: char * zDb@[???]
                       Unresolved local var: int32_t i@[DW_OP_reg7(EDI)]
                       Unresolved local var: WhereInfo * pWInfo@[DW_OP_reg3(EBX)]
                       Unresolved local var: Index * pIdx@[DW_OP_reg3(EBX)] */
  addr = 0;
  oldIdx = -1;
  sContext.pParse = (Parse *)0x0;
  if ((pParse->nErr == 0) && (sqlite3_malloc_failed == 0)) {
    db_00 = pParse->db;
    pTab_00 = sqlite3SrcListLookup(pParse,pTabList);
    if (pTab_00 != (Table *)0x0) {
      iVar3 = sqlite3TriggersExist(pParse,pTab_00,0x6b,(ExprList *)0x0);
      bVar8 = pTab_00->pSelect != (Select *)0x0;
      iVar4 = sqlite3IsReadOnly(pParse,pTab_00,iVar3);
      if (((iVar4 == 0) &&
          (iVar4 = sqlite3AuthCheck(pParse,9,pTab_00->zName,(char *)0x0,
                                    db_00->aDb[pTab_00->iDb].zName), iVar4 == 0)) &&
         ((!bVar8 || (iVar4 = sqlite3ViewGetColumnNames(pParse,pTab_00), iVar4 == 0)))) {
        if (iVar3 != 0) {
          oldIdx = pParse->nTab;
          pParse->nTab = oldIdx + 1;
        }
        iVar5 = pParse->nTab;
        sVar2 = (short)iVar5;
        iParm = (int)sVar2;
        pTabList->a[0].iCursor = sVar2;
                    /* Unresolved local var: void * __s@[DW_OP_reg2(EDX)] */
        pParse->nTab = iVar5 + 1;
        pNVar7 = &sNC;
        for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
          pNVar7->pParse = (Parse *)0x0;
          pNVar7 = (NameContext *)&pNVar7->pSrcList;
        }
        sNC.pParse = pParse;
        sNC.pSrcList = pTabList;
        iVar4 = sqlite3ExprResolveNames(&sNC,pWhere);
        if (iVar4 == 0) {
          if (bVar8) {
            sqlite3AuthContextPush(pParse,&sContext,pTab_00->zName);
          }
          v_00 = sqlite3GetVdbe(pParse);
          if (v_00 != (Vdbe *)0x0) {
            if (pParse->nested == '\0') {
              sqlite3VdbeCountChanges(v_00);
            }
            sqlite3BeginWriteOperation(pParse,iVar3,(uint)pTab_00->iDb);
            if (bVar8) {
                    /* Unresolved local var: Select * pView@[DW_OP_reg3(EBX)] */
              p = sqlite3SelectDup(pTab_00->pSelect);
              sqlite3Select(pParse,p,8,iParm,(Select *)0x0,0,(int32_t *)0x0,(char *)0x0);
              sqlite3SelectDelete(p);
            }
            if ((char)db_00->flags < '\0') {
              sqlite3VdbeAddOp(v_00,0x27,0,0);
            }
            if ((pWhere == (Expr *)0x0) && (iVar3 == 0)) {
              if ((char)db_00->flags < '\0') {
                    /* Unresolved local var: int32_t endOfLoop@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t addr@[DW_OP_reg0(EAX)] */
                iVar3 = sqlite3VdbeMakeLabel(v_00);
                if (!bVar8) {
                  sqlite3OpenTableForReading(v_00,iParm,pTab_00);
                }
                iVar4 = sqlite3VdbeCurrentAddr(v_00);
                sqlite3VdbeAddOp(v_00,0x30,iParm,iVar4 + 2);
                iVar4 = sqlite3VdbeAddOp(v_00,0x32,1,0);
                sqlite3VdbeAddOp(v_00,0x6c,iParm,iVar4);
                sqlite3VdbeResolveLabel(v_00,iVar3);
                sqlite3VdbeAddOp(v_00,0x65,iParm,0);
              }
              if (!bVar8) {
                sqlite3VdbeAddOp(v_00,0x36,pTab_00->tnum,(uint)pTab_00->iDb);
                for (pIVar1 = pTab_00->pIndex; pIVar1 != (Index *)0x0; pIVar1 = pIVar1->pNext) {
                  sqlite3VdbeAddOp(v_00,0x36,pIVar1->tnum,(uint)pIVar1->iDb);
                }
              }
            }
            else {
              for (pIVar1 = pTab_00->pIndex; pIVar1 != (Index *)0x0; pIVar1 = pIVar1->pNext) {
                iVar4 = sqlite3CheckIndexCollSeq(pParse,pIVar1);
                if (iVar4 != 0) goto LAB_08066d05;
              }
              pWInfo = sqlite3WhereBegin(pParse,pTabList,pWhere,(ExprList **)0x0);
              if (pWInfo == (WhereInfo *)0x0) goto LAB_08066d05;
              sqlite3VdbeAddOp(v_00,0x3c,iParm,0);
              sqlite3VdbeAddOp(v_00,0xc,0,0);
              if ((char)db_00->flags < '\0') {
                sqlite3VdbeAddOp(v_00,0x32,1,0);
              }
              sqlite3WhereEnd(pWInfo);
              if (iVar3 != 0) {
                sqlite3VdbeAddOp(v_00,0x14,oldIdx,0);
                sqlite3VdbeAddOp(v_00,0x10,oldIdx,pTab_00->nCol);
              }
              iVar4 = sqlite3VdbeMakeLabel(v_00);
              if (iVar3 != 0) {
                addr = sqlite3VdbeAddOp(v_00,0x74,0,iVar4);
                if (!bVar8) {
                  sqlite3VdbeAddOp(v_00,10,0,0);
                  sqlite3OpenTableForReading(v_00,iParm,pTab_00);
                }
                sqlite3VdbeAddOp(v_00,0x6e,iParm,0);
                sqlite3VdbeAddOp(v_00,0x3c,iParm,0);
                sqlite3VdbeAddOp(v_00,0x1c,iParm,0);
                sqlite3VdbeAddOp(v_00,0x5d,oldIdx,0);
                if (!bVar8) {
                  sqlite3VdbeAddOp(v_00,0x65,iParm,0);
                }
                iVar6 = 99;
                if (pParse->trigStack != (TriggerStack *)0x0) {
                  iVar6 = pParse->trigStack->orconf;
                }
                sqlite3CodeRowTrigger(pParse,0x6b,(ExprList *)0x0,1,pTab_00,-1,oldIdx,iVar6,addr);
              }
              if (!bVar8) {
                sqlite3OpenTableAndIndices(pParse,pTab_00,iParm,0x15);
                if (iVar3 == 0) {
                  addr = sqlite3VdbeAddOp(v_00,0x74,0,iVar4);
                }
                sqlite3GenerateRowDelete(db_00,v_00,pTab_00,iParm,(uint)(pParse->nested == '\0'));
              }
              if (iVar3 != 0) {
                if (!bVar8) {
                  iVar5 = 1;
                  for (pIVar1 = pTab_00->pIndex; pIVar1 != (Index *)0x0; pIVar1 = pIVar1->pNext) {
                    sqlite3VdbeAddOp(v_00,0x65,iParm + iVar5,pIVar1->tnum);
                    iVar5 = iVar5 + 1;
                  }
                  sqlite3VdbeAddOp(v_00,0x65,iParm,0);
                }
                iVar6 = 99;
                if (pParse->trigStack != (TriggerStack *)0x0) {
                  iVar6 = pParse->trigStack->orconf;
                }
                sqlite3CodeRowTrigger(pParse,0x6b,(ExprList *)0x0,2,pTab_00,-1,oldIdx,iVar6,addr);
              }
              sqlite3VdbeAddOp(v_00,0x42,0,addr);
              sqlite3VdbeResolveLabel(v_00,iVar4);
              if (iVar3 == 0) {
                iVar5 = 1;
                for (pIVar1 = pTab_00->pIndex; pIVar1 != (Index *)0x0; pIVar1 = pIVar1->pNext) {
                  sqlite3VdbeAddOp(v_00,0x65,iParm + iVar5,pIVar1->tnum);
                  iVar5 = iVar5 + 1;
                }
                sqlite3VdbeAddOp(v_00,0x65,iParm,0);
              }
            }
            if ((((char)db_00->flags < '\0') && (pParse->nested == '\0')) &&
               (pParse->trigStack == (TriggerStack *)0x0)) {
              sqlite3VdbeAddOp(v_00,0x39,1,0);
              sqlite3VdbeSetNumCols(v_00,1);
              sqlite3VdbeSetColName(v_00,0,"rows deleted",-2);
            }
          }
        }
      }
    }
  }
LAB_08066d05:
  sqlite3AuthContextPop(&sContext);
  sqlite3SrcListDelete(pTabList);
  sqlite3ExprDelete(pWhere);
  return;
}



