/* FUNCTION codeLimiter @ 08072dd4 */

void codeLimiter(Vdbe *v,Select *p,int32_t iContinue,int32_t iBreak,int32_t nPop)

{
  int32_t iVar1;
  int32_t addr;
  int32_t iBreak_local;
  int32_t iContinue_local;
  
  if ((-1 < p->iOffset) && (iContinue != 0)) {
    iVar1 = sqlite3VdbeCurrentAddr(v);
    addr = iVar1 + 3;
    if (0 < nPop) {
      addr = iVar1 + 4;
    }
    sqlite3VdbeAddOp(v,0x35,p->iOffset,0);
    sqlite3VdbeAddOp(v,0x47,p->iOffset,addr);
    if (0 < nPop) {
      sqlite3VdbeAddOp(v,0x19,nPop,0);
    }
    sqlite3VdbeAddOp(v,0x42,0,iContinue);
  }
  if ((p->iLimit < 0) || (iBreak == 0)) {
    return;
  }
  sqlite3VdbeAddOp(v,0x35,p->iLimit,iBreak);
  return;
}



