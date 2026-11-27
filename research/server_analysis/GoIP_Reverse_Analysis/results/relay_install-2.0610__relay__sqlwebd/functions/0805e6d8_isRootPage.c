/* FUNCTION isRootPage @ 0805e6d8 */

int32_t isRootPage(MemPage *pPage)

{
  MemPage *pMVar1;
  uint uVar2;
  u32 uVar3;
  
                    /* Unresolved local var: MemPage * pParent@[DW_OP_reg2(EDX)] */
  pMVar1 = pPage->pParent;
  uVar2 = 1;
  if (pMVar1 != (MemPage *)0x0) {
    if (pMVar1->pgno < 2) {
      uVar3 = get2byte(pMVar1->aData + pMVar1->hdrOffset + 3);
      uVar2 = (uint)(uVar3 == 0);
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}



