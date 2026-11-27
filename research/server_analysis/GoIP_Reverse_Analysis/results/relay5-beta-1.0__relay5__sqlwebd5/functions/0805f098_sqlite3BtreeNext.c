/* FUNCTION sqlite3BtreeNext @ 0805f098 */

int32_t sqlite3BtreeNext(BtCursor *pCur,int32_t *pRes)

{
  ushort uVar1;
  u32 newPgno;
  int32_t iVar2;
  MemPage *pPage;
  int iVar3;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: MemPage * pPage@[DW_OP_reg1(ECX)] */
  pPage = pCur->pPage;
  if (pCur->isValid == '\0') {
    *pRes = 1;
  }
  else {
    iVar3 = pCur->idx;
    (pCur->info).nSize = 0;
    iVar3 = iVar3 + 1;
    uVar1 = pPage->nCell;
    pCur->idx = iVar3;
    if (iVar3 < (int)(uint)uVar1) {
      *pRes = 0;
      if (pPage->leaf == '\0') {
        iVar2 = moveToLeftmost(pCur);
        return iVar2;
      }
    }
    else {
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
      do {
        iVar2 = isRootPage(pPage);
        if (iVar2 != 0) {
          *pRes = 1;
          pCur->isValid = '\0';
          return 0;
        }
        moveToParent(pCur);
        pPage = pCur->pPage;
      } while ((int)(uint)pPage->nCell <= pCur->idx);
      *pRes = 0;
      if (pPage->leafData != '\0') {
        iVar2 = sqlite3BtreeNext(pCur,pRes);
        return iVar2;
      }
    }
  }
  return 0;
}



