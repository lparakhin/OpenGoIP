/* FUNCTION sqlite3FixExprList @ 08081b14 */

int32_t sqlite3FixExprList(DbFixer *pFix,ExprList *pList)

{
  int32_t iVar1;
  ExprList_item *pEVar2;
  int iVar3;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: ExprList_item * pItem@[DW_OP_reg3(EBX)] */
  if (pList != (ExprList *)0x0) {
    iVar3 = 0;
    pEVar2 = pList->a;
    if (0 < pList->nExpr) {
      do {
        iVar1 = sqlite3FixExpr(pFix,pEVar2->pExpr);
        if (iVar1 != 0) {
          return 1;
        }
        iVar3 = iVar3 + 1;
        pEVar2 = pEVar2 + 1;
      } while (iVar3 < pList->nExpr);
    }
  }
  return 0;
}



