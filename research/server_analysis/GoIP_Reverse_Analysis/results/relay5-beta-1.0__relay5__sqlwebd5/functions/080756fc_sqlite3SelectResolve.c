/* FUNCTION sqlite3SelectResolve @ 080756fc */

int32_t sqlite3SelectResolve(Parse *pParse,Select *p,NameContext *pOuterNC)

{
  ExprList *pEVar1;
  int32_t iVar2;
  ExprList_item *pEVar3;
  char *zFormat;
  int local_54;
  int32_t i;
  NameContext sNC;
  
                    /* Unresolved local var: ExprList * pEList@[DW_OP_reg7(EDI)]
                       Unresolved local var: ExprList * pGroupBy@[DW_OP_reg7(EDI)] */
  if (p->isResolved == '\0') {
    p->isResolved = '\x01';
    if (pParse->nErr < 1) {
      iVar2 = prepSelectStmt(pParse,p);
      if (iVar2 != 0) {
        return 1;
      }
      sNC.hasAgg = '\0';
      sNC.allowAgg = '\0';
      sNC.pParse = pParse;
      sNC.nErr = 0;
      sNC.nRef = 0;
      sNC.pEList = (ExprList *)0x0;
      sNC.pSrcList = (SrcList *)0x0;
      sNC.pNext = (NameContext *)0x0;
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
            if (iVar2 != 0) goto LAB_08075720;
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
        if ((p->pHaving == (Expr *)0x0) || (pEVar1 != (ExprList *)0x0)) {
          sNC.pEList = p->pEList;
          iVar2 = sqlite3ExprResolveNames(&sNC,p->pWhere);
          if ((iVar2 == 0) &&
             (((iVar2 = sqlite3ExprResolveNames(&sNC,p->pHaving), iVar2 == 0 &&
               (iVar2 = processOrderGroupBy(&sNC,p->pOrderBy,"ORDER"), iVar2 == 0)) &&
              (iVar2 = processOrderGroupBy(&sNC,pEVar1,"GROUP"), iVar2 == 0)))) {
            if (pEVar1 != (ExprList *)0x0) {
                    /* Unresolved local var: ExprList_item * pItem@[DW_OP_reg2(EDX)] */
              i = 0;
              pEVar3 = pEVar1->a;
              if (0 < pEVar1->nExpr) {
                do {
                  if ((pEVar3->pExpr->flags & 2) != 0) {
                    zFormat = "aggregate functions are not allowed in the GROUP BY clause";
                    goto LAB_080758cb;
                  }
                  i = i + 1;
                  pEVar3 = pEVar3 + 1;
                } while (i < pEVar1->nExpr);
              }
            }
            goto LAB_080758bc;
          }
        }
        else {
          zFormat = "a GROUP BY clause is required before HAVING";
LAB_080758cb:
          sqlite3ErrorMsg(pParse,zFormat);
        }
      }
    }
LAB_08075720:
    iVar2 = 1;
  }
  else {
LAB_080758bc:
    iVar2 = 0;
  }
  return iVar2;
}



