/* FUNCTION buildIndexProbe @ 00052748 */

void __regparm2 buildIndexProbe(Vdbe *v,int nColumn,int nExtra,int brk,Index *pIdx)

{
  int iVar1;
  Index *pIdx_local;
  int brk_local;
  
  iVar1 = sqlite3VdbeCurrentAddr(v);
  sqlite3VdbeAddOp(v,0x43,-nColumn,iVar1 + 3);
  sqlite3VdbeAddOp(v,0xb,nColumn + nExtra,0);
  sqlite3VdbeAddOp(v,0x5f,0,brk);
  sqlite3VdbeAddOp(v,0x5b,nColumn,0);
  sqlite3IndexAffinityStr(v,pIdx);
  return;
}



