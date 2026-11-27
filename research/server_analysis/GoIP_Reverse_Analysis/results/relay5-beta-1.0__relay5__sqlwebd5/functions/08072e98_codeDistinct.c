/* FUNCTION codeDistinct @ 08072e98 */

void codeDistinct(Vdbe *v,int32_t iTab,int32_t addrRepeat,int32_t N,int32_t K)

{
  int32_t iVar1;
  int32_t addrRepeat_local;
  
  sqlite3VdbeAddOp(v,0x3f,-N,0);
  iVar1 = sqlite3VdbeCurrentAddr(v);
  sqlite3VdbeAddOp(v,100,iTab,iVar1 + 3);
  sqlite3VdbeAddOp(v,0x19,K,0);
  sqlite3VdbeAddOp(v,0x42,0,addrRepeat);
  sqlite3VdbeAddOp(v,5,iTab,0);
  return;
}



