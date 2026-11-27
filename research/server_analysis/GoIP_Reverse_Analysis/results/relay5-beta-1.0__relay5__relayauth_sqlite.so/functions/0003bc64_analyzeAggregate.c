/* FUNCTION analyzeAggregate @ 0003bc64 */

int analyzeAggregate(void *pArg,Expr *pExpr)

{
  u8 enc_00;
  int *piVar1;
  short *psVar2;
  AggInfo *pAVar3;
  Select *pSVar4;
  ExprList *pEVar5;
  Expr *pEVar6;
  u16 uVar7;
  int iVar8;
  FuncDef *pFVar9;
  AggInfo_col *pAVar10;
  short *psVar11;
  AggInfo_func *pAVar12;
  ExprList_item *pEVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  void *in_stack_ffffffc8;
  u8 enc;
  int n;
  int j;
  Parse *pParse;
  
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)]
                       Unresolved local var: NameContext * pNC@[???]
                       Unresolved local var: SrcList * pSrcList@[DW_OP_reg0(EAX)]
                       Unresolved local var: AggInfo * pAggInfo@[DW_OP_reg7(EDI)] */
  piVar1 = *(int **)pArg;
  psVar2 = *(short **)((int)pArg + 4);
  pAVar3 = *(AggInfo **)((int)pArg + 0x1c);
  if (pExpr->op == 0x96) {
    if (psVar2 != (short *)0x0) {
                    /* Unresolved local var: SrcList_item * pItem@[DW_OP_reg2(EDX)] */
      iVar14 = 0;
      psVar11 = psVar2 + 2;
      if (0 < *psVar2) {
        do {
                    /* Unresolved local var: AggInfo_col * pCol@[DW_OP_reg1(ECX)] */
          if (pExpr->iTable == (int)psVar11[0xb]) {
            iVar14 = pAVar3->nColumn;
            iVar15 = 0;
            pAVar10 = pAVar3->aCol;
            bVar17 = false;
            bVar16 = iVar14 == 0;
            iVar8 = iVar14;
            goto LAB_0003be46;
          }
          iVar14 = iVar14 + 1;
          psVar11 = psVar11 + 0x12;
        } while (iVar14 < *psVar2);
      }
    }
  }
  else {
    if ((pExpr->op != 0x97) || (*(int *)((int)pArg + 0x18) != 0)) {
      pSVar4 = pExpr->pSelect;
      if (pSVar4 != (Select *)0x0) {
        *(int *)((int)pArg + 0x18) = *(int *)((int)pArg + 0x18) + 1;
        walkExprList(pSVar4->pEList,pArg,in_stack_ffffffc8);
        walkExprTree(pSVar4->pWhere,analyzeAggregate,pArg);
        walkExprList(pSVar4->pGroupBy,pArg,in_stack_ffffffc8);
        walkExprTree(pSVar4->pHaving,analyzeAggregate,pArg);
        walkExprList(pSVar4->pOrderBy,pArg,in_stack_ffffffc8);
        *(int *)((int)pArg + 0x18) = *(int *)((int)pArg + 0x18) + -1;
      }
      return 0;
    }
    iVar14 = 0;
    pAVar12 = pAVar3->aFunc;
    if (0 < pAVar3->nFunc) {
      do {
        iVar8 = sqlite3ExprCompare(pAVar12->pExpr,pExpr);
        if (iVar8 != 0) {
          if (iVar14 < pAVar3->nFunc) goto LAB_0003bdc0;
          break;
        }
        iVar14 = iVar14 + 1;
        pAVar12 = pAVar12 + 1;
      } while (iVar14 < pAVar3->nFunc);
    }
    enc_00 = *(u8 *)(*(int *)(*(int *)(*piVar1 + 4) + 0x14) + 0x79);
                    /* Unresolved local var: int i@[DW_OP_reg0(EAX)] */
    iVar8 = sqlite3ArrayAllocate(&pAVar3->aFunc,0x10,2);
    iVar14 = -1;
    if (-1 < iVar8) {
      iVar14 = iVar8;
    }
    if (-1 < iVar14) {
      pAVar12 = pAVar3->aFunc + iVar14;
      pAVar12->pExpr = pExpr;
      iVar8 = piVar1[8];
      piVar1[8] = iVar8 + 1;
      pAVar12->iMem = iVar8;
      iVar8 = 0;
      if (pExpr->pList != (ExprList *)0x0) {
        iVar8 = pExpr->pList->nExpr;
      }
      pFVar9 = sqlite3FindFunction((sqlite3 *)*piVar1,(char *)(pExpr->token).z,(pExpr->token).n,
                                   iVar8,enc_00,0);
      uVar7 = pExpr->flags;
      pAVar12->pFunc = pFVar9;
      if ((uVar7 & 0x10) == 0) {
        pAVar12->iDistinct = -1;
      }
      else {
        iVar8 = piVar1[7];
        piVar1[7] = iVar8 + 1;
        pAVar12->iDistinct = iVar8;
      }
    }
LAB_0003bdc0:
    pExpr->iAgg = iVar14;
    pExpr->pAggInfo = pAVar3;
  }
  return 1;
LAB_0003be46:
  if (bVar16 || bVar17 != iVar8 < 0) goto LAB_0003be5f;
  if ((pAVar10->iTable == pExpr->iTable) && (pAVar10->iColumn == pExpr->iColumn)) {
    if (iVar15 < iVar14) goto LAB_0003bf10;
    goto LAB_0003be5f;
  }
  iVar15 = iVar15 + 1;
  pAVar10 = pAVar10 + 1;
  bVar17 = SBORROW4(iVar14,iVar15);
  iVar8 = iVar14 - iVar15;
  bVar16 = iVar14 == iVar15;
  goto LAB_0003be46;
LAB_0003be5f:
                    /* Unresolved local var: int i@[DW_OP_reg0(EAX)] */
  iVar14 = sqlite3ArrayAllocate(&pAVar3->aCol,0x14,3);
  iVar15 = -1;
  if (-1 < iVar14) {
    iVar15 = iVar14;
  }
  if (-1 < iVar15) {
    pAVar10 = pAVar3->aCol + iVar15;
    pAVar10->iTable = pExpr->iTable;
    pAVar10->iColumn = pExpr->iColumn;
    iVar14 = piVar1[8];
    piVar1[8] = iVar14 + 1;
    pAVar10->pExpr = pExpr;
    pEVar5 = pAVar3->pGroupBy;
    pAVar10->iMem = iVar14;
    pAVar10->iSorterColumn = -1;
    if (pEVar5 != (ExprList *)0x0) {
                    /* Unresolved local var: ExprList * pGB@[???]
                       Unresolved local var: ExprList_item * pTerm@[DW_OP_reg3(EBX)] */
      pEVar13 = pEVar5->a;
      j = 0;
      iVar14 = pEVar5->nExpr;
      iVar8 = -iVar14;
      bVar16 = SBORROW4(0,iVar14);
      while (bVar16 != iVar8 < 0) {
                    /* Unresolved local var: Expr * pE@[DW_OP_reg2(EDX)] */
        pEVar6 = pEVar13->pExpr;
        if (((pEVar6->op == 0x96) && (pEVar6->iTable == pExpr->iTable)) &&
           (pEVar6->iColumn == pExpr->iColumn)) {
          pAVar10->iSorterColumn = j;
          break;
        }
        j = j + 1;
        pEVar13 = pEVar13 + 1;
        iVar8 = j - iVar14;
        bVar16 = SBORROW4(j,iVar14);
      }
    }
    if (pAVar10->iSorterColumn < 0) {
      iVar14 = pAVar3->nSortingColumn;
      pAVar3->nSortingColumn = iVar14 + 1;
      pAVar10->iSorterColumn = iVar14;
    }
  }
LAB_0003bf10:
  pExpr->pAggInfo = pAVar3;
  pExpr->op = 0x98;
  pExpr->iAgg = iVar15;
  return 1;
}



