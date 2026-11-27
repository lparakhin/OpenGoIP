/* FUNCTION codeOffset @ 000451bc */

void __regparm2 codeOffset(Vdbe *v,Select *p,int iContinue,int nPop)

{
  int addr;
  int nPop_local;
  
  if ((p->iOffset < 0) || (iContinue == 0)) {
    return;
  }
                    /* Unresolved local var: int addr@[DW_OP_reg3(EBX)] */
  sqlite3VdbeAddOp(v,0x2e,-1,p->iOffset);
  addr = sqlite3VdbeAddOp(v,0x18,p->iOffset,0);
  if (nPop < 1) {
    sqlite3VdbeAddOp(v,0x5f,0,iContinue);
    sqlite3VdbeJumpHere(v,addr);
    return;
  }
  sqlite3VdbeAddOp(v,0xb,nPop,0);
  sqlite3VdbeAddOp(v,0x5f,0,iContinue);
  sqlite3VdbeJumpHere(v,addr);
  return;
}



