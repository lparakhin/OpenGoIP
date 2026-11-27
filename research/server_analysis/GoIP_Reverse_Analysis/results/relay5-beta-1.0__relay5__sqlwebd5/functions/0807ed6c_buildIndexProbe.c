/* FUNCTION buildIndexProbe @ 0807ed6c */

void buildIndexProbe(Vdbe *v,int32_t nColumn,int32_t brk,Index *pIdx)

{
  int32_t iVar1;
  Index *pIdx_local;
  
  iVar1 = sqlite3VdbeCurrentAddr(v);
  sqlite3VdbeAddOp(v,0x4a,-nColumn,iVar1 + 3);
  sqlite3VdbeAddOp(v,0x19,nColumn,0);
  sqlite3VdbeAddOp(v,0x42,0,brk);
  sqlite3VdbeAddOp(v,0x3f,nColumn,0);
  sqlite3IndexAffinityStr(v,pIdx);
  return;
}



