/* FUNCTION sqlite3ExprAnalyzeAggList @ 08069b4c */

/* WARNING: Unknown calling convention */

int32_t sqlite3ExprAnalyzeAggList(NameContext *pNC,ExprList *pList)

{
  int32_t iVar1;
  ExprList_item *pEVar2;
  int iVar3;
  
                    /* Unresolved local var: ExprList_item * pItem@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t nErr@[DW_OP_reg7(EDI)] */
  if (pList != (ExprList *)0x0) {
    iVar3 = 0;
    pEVar2 = pList->a;
    if (0 < pList->nExpr) {
      do {
        iVar1 = sqlite3ExprAnalyzeAggregates(pNC,pEVar2->pExpr);
        iVar3 = iVar3 + 1;
        pEVar2 = pEVar2 + 1;
        if (iVar1 != 0) {
          return iVar1;
        }
      } while (iVar3 < pList->nExpr);
    }
  }
  return 0;
}



