/* FUNCTION ptrmapPageno @ 0002de78 */

Pgno __regparm3 ptrmapPageno(BtShared *pBt,Pgno pgno)

{
  Pgno PVar1;
  uint uVar2;
  int iVar3;
  
                    /* Unresolved local var: int nPagesPerMapPage@[DW_OP_reg1(ECX)]
                       Unresolved local var: int iPtrMap@[???]
                       Unresolved local var: int ret@[DW_OP_reg1(ECX)] */
  uVar2 = pBt->usableSize / 5 + 1;
  iVar3 = ((pgno - 2) / uVar2) * uVar2;
  PVar1 = iVar3 + 2;
  if ((int)(0x40000000 / (ulonglong)(longlong)(int)(uint)pBt->pageSize) + 1U == PVar1) {
    return iVar3 + 3;
  }
  return PVar1;
}



