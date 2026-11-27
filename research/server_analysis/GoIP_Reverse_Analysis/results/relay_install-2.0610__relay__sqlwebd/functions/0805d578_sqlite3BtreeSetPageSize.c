/* FUNCTION sqlite3BtreeSetPageSize @ 0805d578 */

int32_t sqlite3BtreeSetPageSize(Btree *pBt,int32_t pageSize,int32_t nReserve)

{
  int32_t iVar1;
  
  if (pBt->pageSizeFixed == '\0') {
    if (nReserve < 0) {
      nReserve = (uint)pBt->pageSize - (uint)pBt->usableSize;
    }
    if ((pageSize - 0x200U < 0x7e01) && ((pageSize & pageSize - 1U) == 0)) {
      iVar1 = sqlite3pager_set_pagesize(pBt->pPager,pageSize);
      pBt->pageSize = (u16)iVar1;
    }
    pBt->usableSize = pBt->pageSize - (short)nReserve;
    iVar1 = 0;
  }
  else {
    iVar1 = 8;
  }
  return iVar1;
}



