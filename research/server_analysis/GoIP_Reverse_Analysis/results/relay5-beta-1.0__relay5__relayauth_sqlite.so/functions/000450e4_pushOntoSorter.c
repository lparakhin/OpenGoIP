/* FUNCTION pushOntoSorter @ 000450e4 */

void __regparm2 pushOntoSorter(Parse *pParse,ExprList *pOrderBy,Select *pSelect)

{
  Vdbe *p;
  int addr;
  int addr_00;
  int addr2;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg7(EDI)] */
  p = pParse->pVdbe;
  sqlite3ExprCodeExprList(pParse,pOrderBy);
  sqlite3VdbeAddOp(p,6,pOrderBy->iECursor,0);
  sqlite3VdbeAddOp(p,0x67,pOrderBy->nExpr + 1,0);
  sqlite3VdbeAddOp(p,0x5b,pOrderBy->nExpr + 2,0);
  sqlite3VdbeAddOp(p,0x6f,pOrderBy->iECursor,0);
  if (-1 < pSelect->iLimit) {
                    /* Unresolved local var: int addr1@[DW_OP_reg3(EBX)] */
    addr = sqlite3VdbeAddOp(p,0x77,pSelect->iLimit + 1,0);
    sqlite3VdbeAddOp(p,0x2e,-1,pSelect->iLimit + 1);
    addr_00 = sqlite3VdbeAddOp(p,0x5f,0,0);
    sqlite3VdbeJumpHere(p,addr);
    sqlite3VdbeAddOp(p,0x35,pOrderBy->iECursor,0);
    sqlite3VdbeAddOp(p,0x5c,pOrderBy->iECursor,0);
    sqlite3VdbeJumpHere(p,addr_00);
    pSelect->iLimit = -1;
  }
  return;
}



