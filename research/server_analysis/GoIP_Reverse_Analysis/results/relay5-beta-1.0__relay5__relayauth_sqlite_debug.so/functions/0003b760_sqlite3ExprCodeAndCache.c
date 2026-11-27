/* FUNCTION sqlite3ExprCodeAndCache @ 0003b760 */

void sqlite3ExprCodeAndCache(Parse *pParse,Expr *pExpr)

{
  Vdbe *p;
  int iVar1;
  int iVar2;
  VdbeOp *pVVar3;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg3(EBX)]
                       Unresolved local var: int iMem@[???]
                       Unresolved local var: int addr1@[DW_OP_reg7(EDI)]
                       Unresolved local var: int addr2@[DW_OP_reg0(EAX)] */
  p = pParse->pVdbe;
  if (p != (Vdbe *)0x0) {
    iVar1 = sqlite3VdbeCurrentAddr(p);
    sqlite3ExprCode(pParse,pExpr);
    iVar2 = sqlite3VdbeCurrentAddr(p);
    if (iVar2 <= iVar1 + 1) {
      pVVar3 = sqlite3VdbeGetOp(p,iVar1);
      if (pVVar3->opcode != '\x14') {
        return;
      }
    }
    iVar1 = pParse->nMem;
    pParse->nMem = iVar1 + 1;
    pExpr->iTable = iVar1;
    sqlite3VdbeAddOp(p,0x7c,iVar1,0);
    pExpr->op = 0x80;
  }
  return;
}



