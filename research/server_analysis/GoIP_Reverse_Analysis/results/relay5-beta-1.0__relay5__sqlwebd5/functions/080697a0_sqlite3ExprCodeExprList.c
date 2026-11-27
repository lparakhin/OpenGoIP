/* FUNCTION sqlite3ExprCodeExprList @ 080697a0 */

int32_t sqlite3ExprCodeExprList(Parse *pParse,ExprList *pList)

{
  int iVar1;
  int iVar2;
  ExprList_item *pEVar3;
  
                    /* Unresolved local var: ExprList_item * pItem@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t i@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t n@[DW_OP_reg7(EDI)] */
  iVar1 = 0;
  if (pList != (ExprList *)0x0) {
    iVar1 = pList->nExpr;
    pEVar3 = pList->a;
    if (0 < iVar1) {
      iVar2 = iVar1;
      do {
        iVar2 = iVar2 + -1;
        sqlite3ExprCode(pParse,pEVar3->pExpr);
        pEVar3 = pEVar3 + 1;
      } while (0 < iVar2);
    }
  }
  return iVar1;
}



