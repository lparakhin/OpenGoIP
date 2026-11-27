/* FUNCTION processOrderGroupBy @ 000463e8 */

int __regparm2 processOrderGroupBy(NameContext *pNC,ExprList *pOrderBy,char *zType)

{
  ExprList *pEVar1;
  Parse *pParse_00;
  ExprList_item *pEVar2;
  int iVar3;
  Expr *p;
  int iVar4;
  Parse *pParse;
  ExprList *pEList;
  int i;
  NameContext *pNC_local;
  int iCol;
  
  pEVar1 = pNC->pEList;
  pParse_00 = pNC->pParse;
  if ((pOrderBy != (ExprList *)0x0) && (i = 0, 0 < pOrderBy->nExpr)) {
    iVar4 = 0;
    do {
                    /* Unresolved local var: Expr * pE@[DW_OP_reg3(EBX)] */
      p = *(Expr **)((int)&pOrderBy->a->pExpr + iVar4);
      iVar3 = sqlite3ExprIsInteger(p,&iCol);
      if (iVar3 != 0) {
        if ((iCol < 1) || (pEVar1->nExpr < iCol)) {
          sqlite3ErrorMsg(pParse_00,
                          "%s BY column number %d out of range - should be between 1 and %d",zType,
                          iCol,pEVar1->nExpr);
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
      i = i + 1;
      iVar4 = iVar4 + 0xc;
    } while (i < pOrderBy->nExpr);
  }
  return 0;
}



