/* FUNCTION disableTerm @ 00052770 */

void __regparm3 disableTerm(WhereLevel *pLevel,WhereTerm *pTerm)

{
  u8 uVar1;
  
  do {
    if (pTerm == (WhereTerm *)0x0) {
      return;
    }
    if ((pTerm->flags & 4) != 0) {
      return;
    }
    if ((pLevel->iLeftJoin != 0) && ((pTerm->pExpr->flags & 1) == 0)) {
      return;
    }
    pTerm->flags = pTerm->flags | 4;
    if (pTerm->iParent < 0) {
      return;
    }
                    /* Unresolved local var: WhereTerm * pOther@[DW_OP_reg2(EDX)] */
    pTerm = pTerm->pWC->a + pTerm->iParent;
    uVar1 = pTerm->nChild + 0xff;
    pTerm->nChild = uVar1;
  } while (uVar1 == '\0');
  return;
}



