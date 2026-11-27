/* FUNCTION pager_cksum @ 0003fefc */

u32 __regparm3 pager_cksum(Pager *pPager,u8 *aData)

{
  int iVar1;
  u32 uVar2;
  
                    /* Unresolved local var: u32 cksum@[DW_OP_reg2(EDX)]
                       Unresolved local var: int i@[DW_OP_reg1(ECX)] */
  iVar1 = pPager->pageSize;
  uVar2 = pPager->cksumInit;
  while (iVar1 = iVar1 + -200, 0 < iVar1) {
    uVar2 = uVar2 + aData[iVar1];
  }
  return uVar2;
}



