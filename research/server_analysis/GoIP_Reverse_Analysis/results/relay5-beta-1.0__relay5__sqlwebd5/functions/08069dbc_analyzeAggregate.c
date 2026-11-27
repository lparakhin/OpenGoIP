/* FUNCTION analyzeAggregate @ 08069dbc */

int32_t analyzeAggregate(void *pArg,Expr *pExpr)

{
  u8 enc_00;
  int *piVar1;
  short *psVar2;
  AggInfo *pInfo;
  Select *p;
  int iVar3;
  ExprList *pEVar4;
  Expr *pEVar5;
  int32_t iVar6;
  FuncDef *pFVar7;
  short *psVar8;
  AggInfo_col *pAVar9;
  AggInfo_func *pAVar10;
  ExprList_item *pEVar11;
  u8 enc;
  int32_t n;
  int32_t j;
  Parse *pParse;
  int32_t i;
  
                    /* Unresolved local var: NameContext * pNC@[???]
                       Unresolved local var: SrcList * pSrcList@[DW_OP_reg0(EAX)]
                       Unresolved local var: AggInfo * pAggInfo@[DW_OP_reg6(ESI)] */
  piVar1 = *(int **)pArg;
  psVar2 = *(short **)((int)pArg + 4);
  pInfo = *(AggInfo **)((int)pArg + 0x1c);
  if (pExpr->op == '\a') {
    if (psVar2 != (short *)0x0) {
                    /* Unresolved local var: SrcList_item * pItem@[DW_OP_reg2(EDX)] */
      psVar8 = psVar2 + 2;
      i = 0;
      if (0 < *psVar2) {
        do {
                    /* Unresolved local var: AggInfo_col * pCol@[DW_OP_reg2(EDX)] */
          if (pExpr->iTable == (int)psVar8[0xb]) {
            i = 0;
            iVar3 = pInfo->nColumn;
            pAVar9 = pInfo->aCol;
            if (0 < iVar3) goto LAB_08069f38;
            goto LAB_08069f4b;
          }
          i = i + 1;
          psVar8 = psVar8 + 0x12;
        } while (i < *psVar2);
      }
    }
  }
  else {
    if ((pExpr->op != '\b') || (*(int *)((int)pArg + 0x18) != 0)) {
      p = pExpr->pSelect;
      if (p != (Select *)0x0) {
        *(int *)((int)pArg + 0x18) = *(int *)((int)pArg + 0x18) + 1;
        walkSelectExpr(p,analyzeAggregate,pArg);
        *(int *)((int)pArg + 0x18) = *(int *)((int)pArg + 0x18) + -1;
      }
      return 0;
    }
                    /* Unresolved local var: AggInfo_func * pItem@[DW_OP_reg3(EBX)] */
    pAVar10 = pInfo->aFunc;
    i = 0;
    if (0 < pInfo->nFunc) {
      do {
        iVar6 = sqlite3ExprCompare(pAVar10->pExpr,pExpr);
        if (iVar6 != 0) {
          if (i < pInfo->nFunc) goto LAB_08069ec5;
          break;
        }
        i = i + 1;
        pAVar10 = pAVar10 + 1;
      } while (i < pInfo->nFunc);
    }
    enc_00 = *(u8 *)(*piVar1 + 0x10);
    i = addAggInfoFunc(pInfo);
    if (-1 < i) {
      pAVar10 = pInfo->aFunc + i;
      pAVar10->iMem = piVar1[7];
      piVar1[7] = piVar1[7] + 1;
      pAVar10->pExpr = pExpr;
      iVar6 = 0;
      if (pExpr->pList != (ExprList *)0x0) {
        iVar6 = pExpr->pList->nExpr;
      }
      pFVar7 = sqlite3FindFunction((sqlite3 *)*piVar1,(char *)(pExpr->token).z,(pExpr->token).n,
                                   iVar6,enc_00,0);
      pAVar10->pFunc = pFVar7;
      if ((pExpr->flags & 0x10) == 0) {
        pAVar10->iDistinct = -1;
      }
      else {
        pAVar10->iDistinct = piVar1[6];
        piVar1[6] = piVar1[6] + 1;
      }
    }
LAB_08069ec5:
    pExpr->iAgg = i;
    pExpr->pAggInfo = pInfo;
  }
  return 1;
  while( true ) {
    i = i + 1;
    pAVar9 = pAVar9 + 1;
    if (iVar3 <= i) break;
LAB_08069f38:
    if ((pAVar9->iTable == pExpr->iTable) && (pAVar9->iColumn == pExpr->iColumn)) {
      if (i < iVar3) goto LAB_08069fc0;
      break;
    }
  }
LAB_08069f4b:
  i = addAggInfoColumn(pInfo);
  if (-1 < i) {
    pAVar9 = pInfo->aCol + i;
    pAVar9->iTable = pExpr->iTable;
    pAVar9->iColumn = pExpr->iColumn;
    pAVar9->iMem = piVar1[7];
    pEVar4 = pInfo->pGroupBy;
    piVar1[7] = piVar1[7] + 1;
    pAVar9->iSorterColumn = -1;
    pAVar9->pExpr = pExpr;
    if (pEVar4 != (ExprList *)0x0) {
                    /* Unresolved local var: ExprList * pGB@[???]
                       Unresolved local var: ExprList_item * pTerm@[DW_OP_reg3(EBX)] */
      pEVar11 = pEVar4->a;
      j = 0;
      if (0 < pEVar4->nExpr) {
        do {
                    /* Unresolved local var: Expr * pE@[DW_OP_reg1(ECX)] */
          pEVar5 = pEVar11->pExpr;
          if (((pEVar5->op == '\a') && (pEVar5->iTable == pExpr->iTable)) &&
             (pEVar5->iColumn == pExpr->iColumn)) {
            pAVar9->iSorterColumn = j;
            break;
          }
          j = j + 1;
          pEVar11 = pEVar11 + 1;
        } while (j < pEVar4->nExpr);
      }
    }
    if (pAVar9->iSorterColumn < 0) {
      pAVar9->iSorterColumn = pInfo->nSortingColumn;
      pInfo->nSortingColumn = pInfo->nSortingColumn + 1;
    }
  }
LAB_08069fc0:
  pExpr->op = '\t';
  pExpr->pAggInfo = pInfo;
  pExpr->iAgg = i;
  return 1;
}



