/* FUNCTION moveToRightmost @ 0002f88c */

int __regparm3 moveToRightmost(BtCursor *pCur)

{
  MemPage *pMVar1;
  u32 newPgno;
  int iVar2;
  
  do {
    pMVar1 = pCur->pPage;
    if (pMVar1->leaf != '\0') {
      pCur->idx = pMVar1->nCell - 1;
      (pCur->info).nSize = 0;
      return 0;
    }
    newPgno = get4byte(pMVar1->aData + pMVar1->hdrOffset + 8);
    pCur->idx = (uint)pMVar1->nCell;
    iVar2 = moveToChild(pCur,newPgno);
  } while (iVar2 == 0);
  return iVar2;
}



