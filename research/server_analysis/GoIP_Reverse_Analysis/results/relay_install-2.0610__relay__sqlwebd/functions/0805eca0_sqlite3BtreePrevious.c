/* FUNCTION sqlite3BtreePrevious @ 0805eca0 */

int32_t sqlite3BtreePrevious(BtCursor *pCur,int32_t *pRes)

{
  MemPage *pPage;
  int iVar1;
  int32_t iVar2;
  u8 *p;
  u32 newPgno;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: Pgno pgno@[DW_OP_reg0(EAX)]
                       Unresolved local var: MemPage * pPage@[DW_OP_reg2(EDX)] */
  if (pCur->isValid == '\0') {
LAB_0805ed24:
    iVar2 = 0;
    *pRes = 1;
  }
  else {
    pPage = pCur->pPage;
    if (pPage->leaf == '\0') {
      p = findCell(pPage,pCur->idx);
      newPgno = get4byte(p);
      iVar2 = moveToChild(pCur,newPgno);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = moveToRightmost(pCur);
    }
    else {
      iVar1 = pCur->idx;
      while (iVar1 == 0) {
        iVar2 = isRootPage(pPage);
        if (iVar2 != 0) {
          pCur->isValid = '\0';
          goto LAB_0805ed24;
        }
        moveToParent(pCur);
        pPage = pCur->pPage;
        iVar1 = pCur->idx;
      }
      pCur->idx = iVar1 + -1;
      (pCur->info).nSize = 0;
      if ((pPage->leafData == '\0') || (pPage->leaf != '\0')) {
        iVar2 = 0;
      }
      else {
        iVar2 = sqlite3BtreePrevious(pCur,pRes);
      }
    }
    *pRes = 0;
  }
  return iVar2;
}



