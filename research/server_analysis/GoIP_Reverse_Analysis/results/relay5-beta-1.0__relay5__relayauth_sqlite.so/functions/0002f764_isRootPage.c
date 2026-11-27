/* FUNCTION isRootPage @ 0002f764 */

int __regparm3 isRootPage(MemPage *pPage)

{
  MemPage *pMVar1;
  uint uVar2;
  u32 uVar3;
  
                    /* Unresolved local var: MemPage * pParent@[DW_OP_reg2(EDX)] */
  pMVar1 = pPage->pParent;
  uVar2 = 1;
  if ((pMVar1 != (MemPage *)0x0) && (uVar2 = 0, pMVar1->pgno < 2)) {
    uVar3 = get2byte(pMVar1->aData + pMVar1->hdrOffset + 3);
    uVar2 = (uint)(uVar3 == 0);
  }
  return uVar2;
}



