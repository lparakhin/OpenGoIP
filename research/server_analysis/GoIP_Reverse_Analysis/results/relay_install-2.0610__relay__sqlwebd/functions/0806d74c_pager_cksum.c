/* FUNCTION pager_cksum @ 0806d74c */

u32 pager_cksum(Pager *pPager,Pgno pgno,char *aData)

{
  int iVar1;
  u32 uVar2;
  
                    /* Unresolved local var: u32 cksum@[DW_OP_reg1(ECX)]
                       Unresolved local var: int32_t i@[DW_OP_reg2(EDX)] */
  iVar1 = pPager->pageSize;
  uVar2 = pPager->cksumInit;
  while (iVar1 = iVar1 + -200, 0 < iVar1) {
    uVar2 = uVar2 + (int)aData[iVar1];
  }
  return uVar2;
}



