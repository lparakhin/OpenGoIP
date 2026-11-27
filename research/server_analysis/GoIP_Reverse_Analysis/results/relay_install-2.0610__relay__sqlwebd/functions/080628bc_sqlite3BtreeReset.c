/* FUNCTION sqlite3BtreeReset @ 080628bc */

int32_t sqlite3BtreeReset(Btree *pBt)

{
  int32_t iVar1;
  
  if (pBt->pCursor == (BtCursor *)0x0) {
    pBt->inTrans = '\0';
    unlockBtreeIfUnused(pBt);
    iVar1 = sqlite3pager_reset(pBt->pPager);
    return iVar1;
  }
  return 5;
}



