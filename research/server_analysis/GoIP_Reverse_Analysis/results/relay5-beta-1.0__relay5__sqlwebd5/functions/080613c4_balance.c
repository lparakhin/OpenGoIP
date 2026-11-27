/* FUNCTION balance @ 080613c4 */

int32_t balance(MemPage *pPage,int32_t insert)

{
  int32_t iVar1;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg7(EDI)] */
  iVar1 = 0;
  if (pPage->pParent == (MemPage *)0x0) {
    if (pPage->nOverflow != '\0') {
      iVar1 = balance_deeper(pPage);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if (pPage->nCell != 0) {
      return 0;
    }
    iVar1 = balance_shallower(pPage);
  }
  else {
    if (pPage->nOverflow == '\0') {
      if (insert != 0) {
        return 0;
      }
      if ((uint)pPage->nFree <= ((uint)pPage->pBt->usableSize * 2) / 3) {
        return 0;
      }
    }
    iVar1 = balance_nonroot(pPage);
  }
  return iVar1;
}



