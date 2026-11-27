/* FUNCTION sqlite3VdbeRealValue @ 0002b5a0 */

double sqlite3VdbeRealValue(Mem *pMem)

{
  double dVar1;
  ushort uVar2;
  int iVar3;
  double val;
  
  uVar2 = pMem->flags;
  if ((uVar2 & 8) == 0) {
    if ((uVar2 & 4) != 0) {
      return (double)pMem->i;
    }
    if ((uVar2 & 0x12) != 0) {
      val._0_4_ = 0;
      val._4_4_ = 0;
      iVar3 = sqlite3VdbeChangeEncoding(pMem,1);
      if ((iVar3 == 0) && (iVar3 = sqlite3VdbeMemNulTerminate(pMem), iVar3 == 0)) {
        sqlite3AtoF(pMem->z,&val);
        return (double)CONCAT44(val._4_4_,val._0_4_);
      }
      return 0.0;
    }
    dVar1 = 0.0;
  }
  else {
    dVar1 = pMem->r;
  }
  return dVar1;
}



