/* FUNCTION computeLimitRegisters @ 00045f8c */

void __regparm2 computeLimitRegisters(Parse *pParse,Select *p,int iBreak)

{
  Expr *pEVar1;
  int iVar2;
  int addr;
  Vdbe *p_00;
  int addr1;
  int iLimit;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg7(EDI)]
                       Unresolved local var: int iOffset@[???]
                       Unresolved local var: int addr2@[DW_OP_reg6(ESI)] */
  p_00 = (Vdbe *)0x0;
  iLimit = 0;
  if (p->pLimit == (Expr *)0x0) {
    pEVar1 = p->pOffset;
  }
  else {
    iLimit = pParse->nMem;
    p->iLimit = iLimit;
    pParse->nMem = pParse->nMem + 2;
    p_00 = sqlite3GetVdbe(pParse);
    if (p_00 == (Vdbe *)0x0) {
      return;
    }
    sqlite3ExprCode(pParse,p->pLimit);
    sqlite3VdbeAddOp(p_00,0x24,0,0);
    sqlite3VdbeAddOp(p_00,0x7c,iLimit,0);
    sqlite3VdbeAddOp(p_00,0x77,iLimit,iBreak);
    pEVar1 = p->pOffset;
  }
  if (pEVar1 != (Expr *)0x0) {
    iVar2 = pParse->nMem;
    pParse->nMem = iVar2 + 1;
    p->iOffset = iVar2;
    p_00 = sqlite3GetVdbe(pParse);
    if (p_00 == (Vdbe *)0x0) {
      return;
    }
    sqlite3ExprCode(pParse,p->pOffset);
    sqlite3VdbeAddOp(p_00,0x24,0,0);
    sqlite3VdbeAddOp(p_00,0x7c,iVar2,(uint)(p->pLimit == (Expr *)0x0));
    iVar2 = sqlite3VdbeAddOp(p_00,5,iVar2,0);
    sqlite3VdbeAddOp(p_00,0xb,1,0);
    sqlite3VdbeAddOp(p_00,0x30,0,0);
    sqlite3VdbeJumpHere(p_00,iVar2);
    if (p->pLimit == (Expr *)0x0) {
      return;
    }
    sqlite3VdbeAddOp(p_00,0x4f,0,0);
  }
  if (p->pLimit == (Expr *)0x0) {
    return;
  }
  iVar2 = sqlite3VdbeAddOp(p_00,5,iLimit,0);
  sqlite3VdbeAddOp(p_00,0xb,1,0);
  sqlite3VdbeAddOp(p_00,0x31,-1,iLimit + 1);
  addr = sqlite3VdbeAddOp(p_00,0x5f,0,0);
  sqlite3VdbeJumpHere(p_00,iVar2);
  sqlite3VdbeAddOp(p_00,0x7c,iLimit + 1,1);
  sqlite3VdbeJumpHere(p_00,addr);
  return;
}



