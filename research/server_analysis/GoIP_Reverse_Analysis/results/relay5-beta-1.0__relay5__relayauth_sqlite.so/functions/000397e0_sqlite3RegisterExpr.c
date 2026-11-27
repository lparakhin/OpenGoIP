/* FUNCTION sqlite3RegisterExpr @ 000397e0 */

Expr * sqlite3RegisterExpr(Parse *pParse,Token *pToken)

{
  Vdbe *p;
  int iVar1;
  Expr *pEVar2;
  int p1;
  Expr *pEVar3;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg6(ESI)]
                       Unresolved local var: Expr * p@[DW_OP_reg3(EBX)]
                       Unresolved local var: int depth@[???] */
  p = pParse->pVdbe;
  if (pParse->nested == '\0') {
    sqlite3ErrorMsg(pParse,"near \"%T\": syntax error",pToken,p);
    pEVar3 = (Expr *)0x0;
  }
  else {
    pEVar3 = (Expr *)0x0;
    if (p != (Vdbe *)0x0) {
      pEVar2 = sqlite3Expr(0x80,(Expr *)0x0,(Expr *)0x0,pToken);
      pEVar3 = (Expr *)0x0;
      if (pEVar2 != (Expr *)0x0) {
        p1 = __strtol_internal(pToken->z + 1,0,10,0);
        iVar1 = pParse->nMem;
        pParse->nMem = iVar1 + 1;
        pEVar2->iTable = iVar1;
        sqlite3VdbeAddOp(p,0x5e,p1,0);
        sqlite3VdbeAddOp(p,0x7c,pEVar2->iTable,1);
        pEVar3 = pEVar2;
      }
    }
  }
  return pEVar3;
}



