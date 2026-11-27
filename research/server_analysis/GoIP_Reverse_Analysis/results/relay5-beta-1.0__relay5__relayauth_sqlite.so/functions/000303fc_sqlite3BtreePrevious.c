/* FUNCTION sqlite3BtreePrevious @ 000303fc */

int sqlite3BtreePrevious(BtCursor *pCur,int *pRes)

{
  MemPage *pPage;
  int iVar1;
  u8 *p;
  u32 newPgno;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: Pgno pgno@[???]
                       Unresolved local var: MemPage * pPage@[DW_OP_reg1(ECX)] */
  if ((pCur->eState != '\x02') || (iVar1 = restoreOrClearCursorPositionX(pCur,1), iVar1 == 0)) {
    if (pCur->skip < 0) {
      pCur->skip = 0;
      *pRes = 0;
    }
    else {
      pCur->skip = 0;
      if (pCur->eState != '\0') {
        pPage = pCur->pPage;
        if (pPage->leaf == '\0') {
          p = findCell(pPage,pCur->idx);
          newPgno = get4byte(p);
          iVar1 = moveToChild(pCur,newPgno);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = moveToRightmost(pCur);
        }
        else {
          iVar1 = pCur->idx;
          while (iVar1 == 0) {
            iVar1 = isRootPage(pPage);
            if (iVar1 != 0) {
              pCur->eState = '\0';
              goto LAB_00030480;
            }
            moveToParent(pCur);
            pPage = pCur->pPage;
            iVar1 = pCur->idx;
          }
          pCur->idx = iVar1 + -1;
          (pCur->info).nSize = 0;
          if ((pPage->leafData == '\0') || (pPage->leaf != '\0')) {
            iVar1 = 0;
          }
          else {
            iVar1 = sqlite3BtreePrevious(pCur,pRes);
          }
        }
        *pRes = 0;
        return iVar1;
      }
LAB_00030480:
      *pRes = 1;
    }
    iVar1 = 0;
  }
  return iVar1;
}



