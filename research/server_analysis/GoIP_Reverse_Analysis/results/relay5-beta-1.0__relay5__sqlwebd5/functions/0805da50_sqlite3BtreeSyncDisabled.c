/* FUNCTION sqlite3BtreeSyncDisabled @ 0805da50 */

int32_t sqlite3BtreeSyncDisabled(Btree *pBt)

{
  int32_t iVar1;
  
  iVar1 = sqlite3pager_nosync(pBt->pPager);
  return iVar1;
}



