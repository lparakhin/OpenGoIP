/* FUNCTION codeEqualityTerm @ 0807e8f0 */

void codeEqualityTerm(Parse *pParse,WhereTerm *pTerm,int32_t brk,WhereLevel *pLevel)

{
  Expr *pExpr;
  Vdbe *p;
  int32_t *piVar1;
  int iVar2;
  int32_t iVar3;
  Vdbe *v;
  int32_t iTab;
  WhereTerm *pTerm_local;
  
                    /* Unresolved local var: Expr * pX@[DW_OP_reg3(EBX)] */
  pExpr = pTerm->pExpr;
  if (pExpr->op == 'H') {
    p = pParse->pVdbe;
    sqlite3CodeSubselect(pParse,pExpr);
    iVar3 = pExpr->iTable;
    sqlite3VdbeAddOp(p,0x30,iVar3,brk);
    iVar2 = pLevel->nIn + 1;
    pLevel->nIn = iVar2;
    sqlite3ReallocOrFree(&pLevel->aInLoop,iVar2 * 0xc);
    piVar1 = pLevel->aInLoop;
    if (piVar1 == (int32_t *)0x0) {
      pLevel->nIn = 0;
    }
    else {
      iVar2 = pLevel->nIn;
      piVar1[iVar2 * 3 + -3] = 0x6c;
      piVar1[iVar2 * 3 + -2] = iVar3;
      iVar3 = sqlite3VdbeAddOp(p,0x60,iVar3,0);
      piVar1[iVar2 * 3 + -1] = iVar3;
    }
  }
  else {
    sqlite3ExprCode(pParse,pExpr->pRight);
  }
  disableTerm(pLevel,pTerm);
  return;
}



