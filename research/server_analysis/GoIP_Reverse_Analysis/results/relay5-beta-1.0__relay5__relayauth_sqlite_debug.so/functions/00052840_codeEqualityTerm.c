/* FUNCTION codeEqualityTerm @ 00052840 */

void __regparm2 codeEqualityTerm(Parse *pParse,WhereTerm *pTerm,int brk,WhereLevel *pLevel)

{
  Expr *pExpr;
  Vdbe *p;
  int *piVar1;
  int iVar2;
  int iVar3;
  Vdbe *v;
  WhereTerm *pTerm_local;
  
                    /* Unresolved local var: Expr * pX@[DW_OP_reg3(EBX)] */
  pExpr = pTerm->pExpr;
  if (pExpr->op == 'A') {
    p = pParse->pVdbe;
    sqlite3CodeSubselect(pParse,pExpr);
    iVar3 = pExpr->iTable;
    sqlite3VdbeAddOp(p,0x7d,iVar3,0);
    iVar2 = pLevel->nIn + 1;
    pLevel->nIn = iVar2;
    sqlite3ReallocOrFree(&pLevel->aInLoop,iVar2 * 8);
    piVar1 = pLevel->aInLoop;
    if (piVar1 == (int *)0x0) {
      pLevel->nIn = 0;
      disableTerm(pLevel,pTerm);
      return;
    }
    iVar2 = pLevel->nIn;
    piVar1[iVar2 * 2 + -2] = iVar3;
    iVar3 = sqlite3VdbeAddOp(p,3,iVar3,0);
    piVar1[iVar2 * 2 + -1] = iVar3;
  }
  else {
    sqlite3ExprCode(pParse,pExpr->pRight);
  }
                    /* Unresolved local var: int iTab@[DW_OP_reg7(EDI)]
                       Unresolved local var: int * aIn@[DW_OP_reg3(EBX)] */
  disableTerm(pLevel,pTerm);
  return;
}



