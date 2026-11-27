/* FUNCTION unlockBtreeIfUnused @ 0805d7b0 */

void unlockBtreeIfUnused(Btree *pBt)

{
  MemPage *pMVar1;
  
  if (((pBt->inTrans == '\0') && (pBt->pCursor == (BtCursor *)0x0)) &&
     (pMVar1 = pBt->pPage1, pMVar1 != (MemPage *)0x0)) {
    if (pMVar1->aData == (u8 *)0x0) {
                    /* Unresolved local var: MemPage * pPage@[???] */
      pMVar1->aData = (u8 *)((int)pMVar1 - (uint)pBt->pageSize);
      pMVar1->pBt = pBt;
      pMVar1->pgno = 1;
    }
    releasePage(pBt->pPage1);
    pBt->pPage1 = (MemPage *)0x0;
    pBt->inStmt = '\0';
  }
  return;
}



