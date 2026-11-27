/* FUNCTION sqlite3ExprCodeAndCache @ 08069724 */

void sqlite3ExprCodeAndCache(Parse *pParse,Expr *pExpr)

{
  Vdbe *p;
  int32_t iVar1;
  int32_t iVar2;
  VdbeOp *pVVar3;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t iMem@[???]
                       Unresolved local var: int32_t addr1@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t addr2@[DW_OP_reg0(EAX)] */
  p = pParse->pVdbe;
  if (p != (Vdbe *)0x0) {
    iVar1 = sqlite3VdbeCurrentAddr(p);
    sqlite3ExprCode(pParse,pExpr);
    iVar2 = sqlite3VdbeCurrentAddr(p);
    if ((iVar2 <= iVar1 + 1) && (pVVar3 = sqlite3VdbeGetOp(p,iVar1), pVVar3->opcode != '{')) {
      return;
    }
    iVar1 = pParse->nMem;
    pExpr->iTable = iVar1;
    pParse->nMem = pParse->nMem + 1;
    sqlite3VdbeAddOp(p,0x6b,iVar1,0);
    pExpr->op = 0x87;
  }
  return;
}



