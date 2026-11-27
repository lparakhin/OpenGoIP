/* FUNCTION codeDistinct @ 0004525c */

void __regparm2 codeDistinct(Vdbe *v,int iTab,int addrRepeat,int N)

{
  int iVar1;
  
  sqlite3VdbeAddOp(v,0x5b,-N,0);
  iVar1 = sqlite3VdbeCurrentAddr(v);
  sqlite3VdbeAddOp(v,0x70,iTab,iVar1 + 3);
  sqlite3VdbeAddOp(v,0xb,N + 1,0);
  sqlite3VdbeAddOp(v,0x5f,0,addrRepeat);
  sqlite3VdbeAddOp(v,0x6f,iTab,0);
  return;
}



