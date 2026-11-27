/* FUNCTION processOrderGroupBy @ 080755f4 */

/* WARNING: Unknown calling convention */

int32_t processOrderGroupBy(NameContext *pNC,ExprList *pOrderBy,char *zType)

{
  ExprList *pEVar1;
  Parse *pParse_00;
  ExprList_item *pEVar2;
  int32_t iVar3;
  Expr *p;
  undefined4 extraout_EDX;
  int iVar4;
  int iVar5;
  int32_t *piVar6;
  Parse *pParse;
  ExprList *pEList;
  int32_t iCol;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg7(EDI)] */
  pEVar1 = pNC->pEList;
  pParse_00 = pNC->pParse;
  if ((pOrderBy != (ExprList *)0x0) && (iVar5 = 0, 0 < pOrderBy->nExpr)) {
    iVar4 = 0;
    do {
                    /* Unresolved local var: Expr * pE@[DW_OP_reg3(EBX)] */
      piVar6 = &iCol;
      p = *(Expr **)(&((Expr *)pOrderBy->a)->op + iVar4);
      iVar3 = sqlite3ExprIsInteger((Expr *)pOrderBy->a,&pOrderBy->nExpr);
      if (iVar3 != 0) {
        if ((iCol < 1) || (pEVar1->nExpr < iCol)) {
          sqlite3ErrorMsg(pParse_00,
                          "%s BY column number %d out of range - should be between 1 and %d",zType,
                          iCol,pEVar1->nExpr,piVar6);
          return 1;
        }
        sqlite3ExprDelete(p);
        pEVar2 = pOrderBy->a;
        p = sqlite3ExprDup(pEVar1->a[iCol + -1].pExpr);
        *(Expr **)((int)&pEVar2->pExpr + iVar4) = p;
      }
      iVar3 = sqlite3ExprResolveNames(pNC,p);
      if (iVar3 != 0) {
        return 1;
      }
      iVar3 = sqlite3ExprIsConstant(p);
      if (iVar3 != 0) {
        sqlite3ErrorMsg(pParse_00,"%s BY terms must not be non-integer constants",zType,extraout_EDX
                       );
        return 1;
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar5 < pOrderBy->nExpr);
  }
  return 0;
}



