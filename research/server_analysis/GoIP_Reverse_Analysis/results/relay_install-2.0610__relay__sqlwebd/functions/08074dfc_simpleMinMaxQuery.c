/* FUNCTION simpleMinMaxQuery @ 08074dfc */

/* WARNING: Type propagation algorithm not settling */

int32_t simpleMinMaxQuery(Parse *pParse,Select *p,int32_t eDest,int32_t iParm)

{
  SrcList *pSVar1;
  Expr *pEVar2;
  ExprList *pEVar3;
  Table *pTab_00;
  int p1;
  int32_t iVar4;
  CollSeq *pCVar5;
  Vdbe *p_00;
  int iVar6;
  ExprList *pList;
  int32_t cont;
  int32_t seekOp;
  Vdbe *v;
  int32_t base;
  Index *pIdx;
  Table *pTab;
  int32_t iCol;
  Expr *pExpr;
  ExprList_item eListItem;
  ExprList eList;
  
                    /* Unresolved local var: ExprList * pEList@[DW_OP_reg0(EAX)]
                       Unresolved local var: SrcList * pSrc@[DW_OP_reg7(EDI)] */
  if (((((p->pGroupBy == (ExprList *)0x0) && (p->pHaving == (Expr *)0x0)) &&
       (p->pWhere == (Expr *)0x0)) &&
      ((pSVar1 = p->pSrc, pSVar1->nSrc == 1 && (p->pEList->nExpr == 1)))) &&
     ((pEVar2 = p->pEList->a->pExpr, pEVar2->op == '\b' &&
      ((pEVar3 = pEVar2->pList, pEVar3 != (ExprList *)0x0 && (pEVar3->nExpr == 1)))))) {
    if ((pEVar2->token).n != 3) {
      return 0;
    }
    iVar4 = sqlite3StrNICmp((char *)(pEVar2->token).z,"min",3);
    seekOp = 0x30;
    if (iVar4 != 0) {
      iVar4 = sqlite3StrNICmp((char *)(pEVar2->token).z,"max",3);
      seekOp = 0x3b;
      if (iVar4 != 0) {
        return 0;
      }
    }
    pEVar2 = pEVar3->a->pExpr;
    if (pEVar2->op == '\a') {
      iVar6 = pEVar2->iColumn;
      pTab_00 = pSVar1->a[0].pTab;
      pIdx = (Index *)0x0;
      if (iVar6 < 0) {
LAB_08074f10:
        p_00 = sqlite3GetVdbe(pParse);
        if (p_00 == (Vdbe *)0x0) {
          return 0;
        }
        if (eDest == 8) {
          sqlite3VdbeAddOp(p_00,0x1f,iParm,1);
        }
        sqlite3CodeVerifySchema(pParse,(uint)pTab_00->iDb);
        iVar6 = (int)pSVar1->a[0].iCursor;
        computeLimitRegisters(pParse,p);
        if (pSVar1->a[0].pSelect == (Select *)0x0) {
          sqlite3OpenTableForReading(p_00,iVar6,pTab_00);
        }
        iVar4 = sqlite3VdbeMakeLabel(p_00);
        if (pIdx == (Index *)0x0) {
          sqlite3VdbeAddOp(p_00,seekOp,iVar6,0);
        }
        else {
                    /* Unresolved local var: int32_t iIdx@[DW_OP_reg7(EDI)] */
          p1 = pParse->nTab;
          pParse->nTab = p1 + 1;
          sqlite3VdbeAddOp(p_00,0x27,(uint)pIdx->iDb,0);
          sqlite3VdbeOp3(p_00,0x16,p1,pIdx->tnum,(char *)&pIdx->keyInfo,-6);
          if (seekOp == 0x30) {
            sqlite3VdbeAddOp(p_00,0x33,0,0);
            sqlite3VdbeAddOp(p_00,0x3f,1,0);
            seekOp = 7;
          }
          sqlite3VdbeAddOp(p_00,seekOp,p1,0);
          sqlite3VdbeAddOp(p_00,0x51,p1,0);
          sqlite3VdbeAddOp(p_00,0x65,p1,0);
          sqlite3VdbeAddOp(p_00,0x6e,iVar6,0);
        }
                    /* Unresolved local var: void * __s@[DW_OP_reg0(EAX)]
                       Unresolved local var: anon_union_4_3_97b55c25 * __u@[???]
                       Unresolved local var: __uint8_t __c@[???] */
        eList.a = &eListItem;
        eList.nExpr = 1;
        eListItem.zName = (char *)0x0;
        eListItem.sortOrder = '\0';
        eListItem.isAgg = '\0';
        eListItem.done = '\0';
        eListItem._11_1_ = 0;
        eListItem.pExpr = pEVar2;
        selectInnerLoop(pParse,p,&eList,0,0,(ExprList *)0x0,-1,eDest,iParm,iVar4,iVar4,(char *)0x0);
        sqlite3VdbeResolveLabel(p_00,iVar4);
        sqlite3VdbeAddOp(p_00,0x65,iVar6,0);
        return 1;
      }
      pCVar5 = sqlite3ExprCollSeq(pParse,pEVar2);
      for (pIdx = pTab_00->pIndex; pIdx != (Index *)0x0; pIdx = pIdx->pNext) {
        if ((*pIdx->aiColumn == iVar6) && ((pIdx->keyInfo).aColl[0] == pCVar5)) {
          if (pIdx == (Index *)0x0) {
            return 0;
          }
          goto LAB_08074f10;
        }
      }
    }
  }
                    /* Unresolved local var: CollSeq * pColl@[DW_OP_reg2(EDX)] */
  return 0;
}



