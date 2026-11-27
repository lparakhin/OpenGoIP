/* FUNCTION sqlite3VdbeRealValue @ 0805b074 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double sqlite3VdbeRealValue(Mem *pMem)

{
  ushort uVar1;
  double dVar2;
  int32_t iVar3;
  double val;
  
  uVar1 = pMem->flags;
  if ((uVar1 & 8) == 0) {
    if ((uVar1 & 4) == 0) {
      if ((uVar1 & 0x12) == 0) {
        dVar2 = 0.0;
      }
      else {
        val._0_4_ = 0;
        val._4_4_ = 0;
        iVar3 = sqlite3VdbeChangeEncoding(pMem,1);
        if ((iVar3 == 0) && (iVar3 = sqlite3VdbeMemNulTerminate(pMem), iVar3 == 0)) {
          sqlite3AtoF(pMem->z,&val);
          return (double)CONCAT44(val._4_4_,val._0_4_);
        }
        dVar2 = _DAT_0808ab28;
      }
    }
    else {
      dVar2 = (double)pMem->i;
    }
  }
  else {
    dVar2 = pMem->r;
  }
  return dVar2;
}



