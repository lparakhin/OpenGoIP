/* FUNCTION computeLimitRegisters @ 080742ec */

void computeLimitRegisters(Parse *pParse,Select *p)

{
  int iVar1;
  Vdbe *pVVar2;
  
  if (p->pLimit != (Expr *)0x0) {
                    /* Unresolved local var: int32_t iMem@[???]
                       Unresolved local var: Vdbe * v@[DW_OP_reg3(EBX)] */
    iVar1 = pParse->nMem;
    pParse->nMem = iVar1 + 1;
    pVVar2 = sqlite3GetVdbe(pParse);
    if (pVVar2 == (Vdbe *)0x0) {
      return;
    }
    sqlite3ExprCode(pParse,p->pLimit);
    sqlite3VdbeAddOp(pVVar2,0x6f,0,0);
    sqlite3VdbeAddOp(pVVar2,0x5c,0,0);
    sqlite3VdbeAddOp(pVVar2,0x6b,iVar1,1);
    p->iLimit = iVar1;
  }
  if (p->pOffset != (Expr *)0x0) {
                    /* Unresolved local var: int32_t iMem@[???]
                       Unresolved local var: Vdbe * v@[DW_OP_reg3(EBX)] */
    iVar1 = pParse->nMem;
    pParse->nMem = iVar1 + 1;
    pVVar2 = sqlite3GetVdbe(pParse);
    if (pVVar2 != (Vdbe *)0x0) {
      sqlite3ExprCode(pParse,p->pOffset);
      sqlite3VdbeAddOp(pVVar2,0x6f,0,0);
      sqlite3VdbeAddOp(pVVar2,0x5c,0,0);
      sqlite3VdbeAddOp(pVVar2,0x6b,iVar1,1);
      p->iOffset = iVar1;
    }
  }
  return;
}



