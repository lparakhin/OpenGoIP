/* FUNCTION unlockBtreeIfUnused @ 0002ec7c */

void __regparm3 unlockBtreeIfUnused(BtShared *pBt)

{
  MemPage *pPage;
  
  if (((pBt->inTransaction == '\0') && (pBt->pCursor == (BtCursor *)0x0)) &&
     (pPage = pBt->pPage1, pPage != (MemPage *)0x0)) {
    if (pPage->aData == (u8 *)0x0) {
                    /* Unresolved local var: MemPage * pPage@[???] */
      pPage->aData = (u8 *)((int)pPage - (uint)pBt->pageSize);
      pPage->pBt = pBt;
      pPage->pgno = 1;
    }
    releasePage(pPage);
    pBt->pPage1 = (MemPage *)0x0;
    pBt->inStmt = '\0';
  }
  return;
}



