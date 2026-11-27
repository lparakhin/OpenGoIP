/* FUNCTION flattenSubquery @ 08074ee0 */

/* WARNING: Unknown calling convention */

int32_t flattenSubquery(Parse *pParse,Select *p,int32_t iFrom,int32_t isAgg,int32_t subqueryIsAgg)

{
  short sVar1;
  Select *p_00;
  ExprList_item *pEVar2;
  Expr *pExpr;
  u8 uVar3;
  SrcList *pList;
  Bitmask *pBVar4;
  ExprList *pEVar5;
  char *pcVar6;
  int iTable;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  SrcList *pSVar11;
  Expr *pEVar12;
  SrcList_item *pSVar13;
  SrcList *pSVar14;
  Bitmask *pBVar15;
  Bitmask *local_34;
  int32_t extra;
  int32_t jointype;
  int32_t nSubSrc;
  int32_t i;
  int32_t iParent;
  SrcList *pSubSrc;
  Select *pSub;
  
                    /* Unresolved local var: SrcList * pSrc@[DW_OP_reg3(EBX)]
                       Unresolved local var: ExprList * pList@[DW_OP_reg7(EDI)]
                       Unresolved local var: Expr * pWhere@[DW_OP_reg3(EBX)]
                       Unresolved local var: SrcList_item * pSubitem@[DW_OP_reg6(ESI)] */
  if (p == (Select *)0x0) {
    return 0;
  }
  pList = p->pSrc;
  pSVar13 = pList->a + iFrom;
  p_00 = pSVar13->pSelect;
  if (isAgg == 0) {
    if ((subqueryIsAgg != 0) && (1 < pList->nSrc)) {
      return 0;
    }
  }
  else if (subqueryIsAgg != 0) {
    return 0;
  }
  pSVar11 = p_00->pSrc;
  if ((((p_00->pLimit == (Expr *)0x0) || (p->pLimit == (Expr *)0x0)) &&
      (p_00->pOffset == (Expr *)0x0)) && ((p_00->pLimit == (Expr *)0x0 || (isAgg == 0)))) {
    sVar1 = pSVar11->nSrc;
    if (sVar1 == 0) {
      return 0;
    }
    if (p_00->isDistinct != '\0') {
      if (1 < pList->nSrc) {
        return 0;
      }
      if (isAgg != 0) {
        return 0;
      }
    }
    if ((p->isDistinct != '\0') && (subqueryIsAgg != 0)) {
      return 0;
    }
    if (((p->disallowOrderBy != '\0') || (p->pOrderBy != (ExprList *)0x0)) &&
       (p_00->pOrderBy != (ExprList *)0x0)) {
      return 0;
    }
    if (1 < sVar1) {
      if (iFrom < 1) goto LAB_08074ff1;
      if ((pList->a[iFrom + -1].jointype & 0x20) != 0) {
        return 0;
      }
    }
    if (((iFrom < 1) || ((pList->a[iFrom + -1].jointype & 0x20) == 0)) ||
       (p_00->pWhere == (Expr *)0x0)) {
LAB_08074ff1:
      iTable = (int)pSVar13->iCursor;
      iVar8 = (int)sVar1;
      uVar3 = pSVar13->jointype;
      sqlite3DeleteTable((sqlite3 *)0x0,pSVar13->pTab);
      sqlite3FreeX(pSVar13->zDatabase);
      sqlite3FreeX(pSVar13->zName);
      sqlite3FreeX(pSVar13->zAlias);
      if (1 < iVar8) {
        iVar9 = iVar8 + -1;
        if (1 < iVar8) {
          i = iVar9;
          do {
            pList = sqlite3SrcListAppend(pList,(Token *)0x0,(Token *)0x0);
            i = i + -1;
          } while (i != 0);
        }
        sVar1 = pList->nSrc;
        i = sVar1 + -1;
        iVar10 = i - iVar9;
        p->pSrc = pList;
        if (iFrom <= iVar10) {
          pBVar4 = &pList->a[sVar1 + -2].colUsed;
          do {
            pSVar13 = pList->a + iVar10;
            pBVar15 = pBVar4;
            for (iVar7 = 9; pBVar15 = pBVar15 + 1, iVar7 != 0; iVar7 = iVar7 + -1) {
              *pBVar15 = (Bitmask)pSVar13->zDatabase;
              pSVar13 = (SrcList_item *)&pSVar13->zName;
            }
            i = i + -1;
            iVar10 = i - iVar9;
            pBVar4 = pBVar4 + -9;
          } while (iFrom <= iVar10);
        }
      }
      if (0 < iVar8) {
        local_34 = &pList->a[iFrom + -1].colUsed;
        i = iVar8;
        do {
          iVar9 = 9;
          pSVar14 = pSVar11;
          pBVar4 = local_34;
          while( true ) {
            pBVar4 = pBVar4 + 1;
            pSVar14 = (SrcList *)pSVar14->a;
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            *pBVar4 = (Bitmask)((SrcList_item *)pSVar14)->zDatabase;
          }
          pSVar14 = pSVar11;
                    /* Unresolved local var: void * __s@[DW_OP_reg7(EDI)] */
          for (iVar9 = 9; pSVar14 = (SrcList *)pSVar14->a, iVar9 != 0; iVar9 = iVar9 + -1) {
            ((SrcList_item *)pSVar14)->zDatabase = (char *)0x0;
          }
          pSVar11 = (SrcList *)&pSVar11->a[0].colUsed;
          local_34 = local_34 + 9;
          i = i + -1;
        } while (i != 0);
      }
      pList->a[iFrom + iVar8 + -1].jointype = uVar3;
      substExprList(p->pEList,iTable,p_00->pEList);
      pEVar5 = p->pEList;
      i = 0;
      iVar8 = pEVar5->nExpr;
      if (0 < iVar8) {
        iVar9 = 0;
        do {
                    /* Unresolved local var: Expr * pExpr@[DW_OP_reg2(EDX)] */
          pEVar2 = pEVar5->a;
          if ((*(int *)((int)&pEVar2->zName + iVar9) == 0) &&
             (iVar10 = *(int *)((int)&pEVar2->pExpr + iVar9), *(int *)(iVar10 + 0x1c) != 0)) {
            pcVar6 = sqlite3StrNDup(*(char **)(iVar10 + 0x1c),*(uint *)(iVar10 + 0x20) >> 1);
            *(char **)((int)&pEVar2->zName + iVar9) = pcVar6;
            iVar8 = pEVar5->nExpr;
          }
          i = i + 1;
          iVar9 = iVar9 + 0xc;
        } while (i < iVar8);
      }
      if (isAgg != 0) {
        substExprList(p->pGroupBy,iTable,p_00->pEList);
        substExpr(p->pHaving,iTable,p_00->pEList);
      }
      if (p_00->pOrderBy == (ExprList *)0x0) {
        if (p->pOrderBy != (ExprList *)0x0) {
          substExprList(p->pOrderBy,iTable,p_00->pEList);
        }
      }
      else {
        p->pOrderBy = p_00->pOrderBy;
        p_00->pOrderBy = (ExprList *)0x0;
      }
      if (p_00->pWhere == (Expr *)0x0) {
        pEVar12 = (Expr *)0x0;
      }
      else {
        pEVar12 = sqlite3ExprDup(p_00->pWhere);
      }
      if (subqueryIsAgg == 0) {
        substExpr(p->pWhere,iTable,p_00->pEList);
        pEVar12 = sqlite3ExprAnd(p->pWhere,pEVar12);
        p->pWhere = pEVar12;
      }
      else {
        pExpr = p->pWhere;
        p->pHaving = pExpr;
        p->pWhere = pEVar12;
        substExpr(pExpr,iTable,p_00->pEList);
        pEVar12 = sqlite3ExprDup(p_00->pHaving);
        pEVar12 = sqlite3ExprAnd(p->pHaving,pEVar12);
        p->pHaving = pEVar12;
        pEVar5 = sqlite3ExprListDup(p_00->pGroupBy);
        p->pGroupBy = pEVar5;
      }
      uVar3 = '\0';
      if ((p->isDistinct != '\0') || (p_00->isDistinct != '\0')) {
        uVar3 = '\x01';
      }
      p->isDistinct = uVar3;
      if (p_00->pLimit != (Expr *)0x0) {
        p->pLimit = p_00->pLimit;
        p_00->pLimit = (Expr *)0x0;
      }
      sqlite3SelectDelete(p_00);
      return 1;
    }
  }
  return 0;
}



