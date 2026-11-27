/* FUNCTION sqlite3SelectResolve @ 00046448 */

int sqlite3SelectResolve(Parse *pParse,Select *p,NameContext *pOuterNC)

{
  ExprList *pEVar1;
  int iVar2;
  int iVar3;
  ExprList_item *pEVar4;
  NameContext *pNVar5;
  bool bVar6;
  bool bVar7;
  char *zFormat;
  int local_54;
  int i;
  NameContext sNC;
  
                    /* Unresolved local var: ExprList * pEList@[DW_OP_reg7(EDI)]
                       Unresolved local var: ExprList * pGroupBy@[DW_OP_reg7(EDI)] */
  iVar2 = 0;
  if (p->isResolved == '\0') {
    p->isResolved = '\x01';
    iVar2 = 1;
    if (pParse->nErr < 1) {
      iVar3 = prepSelectStmt(pParse,p);
      iVar2 = 1;
      if (iVar3 == 0) {
        pNVar5 = &sNC;
        for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
          pNVar5->pParse = (Parse *)0x0;
          pNVar5 = (NameContext *)&pNVar5->pSrcList;
        }
        sNC.pParse = pParse;
        iVar2 = sqlite3ExprResolveNames(&sNC,p->pLimit);
        if ((iVar2 == 0) && (iVar2 = sqlite3ExprResolveNames(&sNC,p->pOffset), iVar2 == 0)) {
          sNC.allowAgg = '\x01';
          sNC.pSrcList = p->pSrc;
          pEVar1 = p->pEList;
          sNC.pNext = pOuterNC;
          if (pEVar1 == (ExprList *)0x0) {
            return 1;
          }
          i = 0;
          if (0 < pEVar1->nExpr) {
            local_54 = 0;
            do {
                    /* Unresolved local var: Expr * pX@[???] */
              iVar2 = sqlite3ExprResolveNames(&sNC,*(Expr **)((int)&pEVar1->a->pExpr + local_54));
              if (iVar2 != 0) goto LAB_000464ae;
              i = i + 1;
              local_54 = local_54 + 0xc;
            } while (i < pEVar1->nExpr);
          }
          pEVar1 = p->pGroupBy;
          if ((pEVar1 == (ExprList *)0x0) && (sNC.hasAgg == '\0')) {
            sNC.allowAgg = '\0';
          }
          else {
            p->isAgg = '\x01';
          }
          if ((p->pHaving != (Expr *)0x0) && (pEVar1 == (ExprList *)0x0)) {
            zFormat = "a GROUP BY clause is required before HAVING";
LAB_00046603:
            sqlite3ErrorMsg(pParse,zFormat);
            return 1;
          }
          sNC.pEList = p->pEList;
          iVar2 = sqlite3ExprResolveNames(&sNC,p->pWhere);
          if ((((iVar2 == 0) && (iVar2 = sqlite3ExprResolveNames(&sNC,p->pHaving), iVar2 == 0)) &&
              (iVar2 = processOrderGroupBy(&sNC,p->pOrderBy,"ORDER"), iVar2 == 0)) &&
             (iVar2 = processOrderGroupBy(&sNC,pEVar1,"GROUP"), iVar2 == 0)) {
            if (pEVar1 != (ExprList *)0x0) {
              iVar2 = pEVar1->nExpr;
              pEVar4 = pEVar1->a;
              bVar7 = false;
              i = 0;
              bVar6 = iVar2 == 0;
              iVar3 = iVar2;
              while (!bVar6 && bVar7 == iVar3 < 0) {
                if ((pEVar4->pExpr->flags & 2) != 0) {
                  zFormat = "aggregate functions are not allowed in the GROUP BY clause";
                  goto LAB_00046603;
                }
                i = i + 1;
                pEVar4 = pEVar4 + 1;
                bVar7 = SBORROW4(iVar2,i);
                iVar3 = iVar2 - i;
                bVar6 = iVar2 == i;
              }
            }
            return 0;
          }
        }
LAB_000464ae:
                    /* Unresolved local var: ExprList_item * pItem@[DW_OP_reg1(ECX)] */
        iVar2 = 1;
      }
    }
  }
  return iVar2;
}



