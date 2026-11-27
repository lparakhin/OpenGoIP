/* FUNCTION sqlite3ExprListDup @ 08067c64 */

/* WARNING: Unknown calling convention */

ExprList * sqlite3ExprListDup(ExprList *p)

{
  int32_t iVar1;
  Expr *p_00;
  ExprList *p_01;
  ExprList_item *pEVar2;
  Expr *pEVar3;
  char *pcVar4;
  ExprList *pEVar5;
  ExprList_item *pEVar6;
  int32_t i;
  ExprList *pNew;
  
                    /* Unresolved local var: ExprList_item * pItem@[DW_OP_reg6(ESI)]
                       Unresolved local var: ExprList_item * pOldItem@[DW_OP_reg7(EDI)] */
  pEVar5 = (ExprList *)0x0;
  if (p != (ExprList *)0x0) {
    p_01 = sqlite3Malloc(0x10);
    pEVar5 = (ExprList *)0x0;
    if (p_01 != (ExprList *)0x0) {
      iVar1 = p->nExpr;
      p_01->nAlloc = iVar1;
      p_01->nExpr = iVar1;
      pEVar2 = sqlite3Malloc(p->nExpr * 0xc);
      p_01->a = pEVar2;
      if (pEVar2 == (ExprList_item *)0x0) {
        sqlite3FreeX(p_01);
        pEVar5 = (ExprList *)0x0;
      }
      else {
        pEVar6 = p->a;
        i = 0;
        if (0 < p->nExpr) {
          do {
                    /* Unresolved local var: Expr * pNewExpr@[DW_OP_reg2(EDX)]
                       Unresolved local var: Expr * pOldExpr@[DW_OP_reg3(EBX)] */
            p_00 = pEVar6->pExpr;
            pEVar3 = sqlite3ExprDup(p_00);
            pEVar2->pExpr = pEVar3;
            if (((p_00->span).z != (uchar *)0x0) && (pEVar3 != (Expr *)0x0)) {
              sqlite3TokenCopy(&pEVar3->span,&p_00->span);
            }
            pcVar4 = sqlite3StrDup(pEVar6->zName);
            pEVar2->zName = pcVar4;
            pEVar2->sortOrder = pEVar6->sortOrder;
            pEVar2->isAgg = pEVar6->isAgg;
            pEVar2->done = '\0';
            i = i + 1;
            pEVar2 = pEVar2 + 1;
            pEVar6 = pEVar6 + 1;
          } while (i < p->nExpr);
        }
        pEVar5 = p_01;
      }
    }
  }
  return pEVar5;
}



