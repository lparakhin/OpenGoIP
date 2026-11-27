/* FUNCTION sqlite3BtreeNext @ 0003035c */

int sqlite3BtreeNext(BtCursor *pCur,int *pRes)

{
  ushort uVar1;
  int iVar2;
  u32 newPgno;
  MemPage *pPage;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: MemPage * pPage@[DW_OP_reg1(ECX)] */
  if ((pCur->eState != '\x02') || (iVar2 = restoreOrClearCursorPositionX(pCur,1), iVar2 == 0)) {
    if (pCur->skip < 1) {
      pCur->skip = 0;
      pPage = pCur->pPage;
      if (pCur->eState == '\0') {
        *pRes = 1;
      }
      else {
        iVar2 = pCur->idx;
        (pCur->info).nSize = 0;
        iVar2 = iVar2 + 1;
        uVar1 = pPage->nCell;
        pCur->idx = iVar2;
        if (iVar2 < (int)(uint)uVar1) {
          *pRes = 0;
          if (pPage->leaf == '\0') {
            iVar2 = moveToLeftmost(pCur);
            return iVar2;
          }
          return 0;
        }
        if (pPage->leaf == '\0') {
          newPgno = get4byte(pPage->aData + pPage->hdrOffset + 8);
          iVar2 = moveToChild(pCur,newPgno);
          if (iVar2 == 0) {
            iVar2 = moveToLeftmost(pCur);
            *pRes = 0;
            return iVar2;
          }
          return iVar2;
        }
        while (iVar2 = isRootPage(pPage), iVar2 == 0) {
          moveToParent(pCur);
          pPage = pCur->pPage;
          if (pCur->idx < (int)(uint)pPage->nCell) {
            *pRes = 0;
            if (pPage->leafData == '\0') {
              return 0;
            }
            iVar2 = sqlite3BtreeNext(pCur,pRes);
            return iVar2;
          }
        }
        *pRes = 1;
        pCur->eState = '\0';
      }
    }
    else {
      pCur->skip = 0;
      *pRes = 0;
    }
    iVar2 = 0;
  }
  return iVar2;
}



