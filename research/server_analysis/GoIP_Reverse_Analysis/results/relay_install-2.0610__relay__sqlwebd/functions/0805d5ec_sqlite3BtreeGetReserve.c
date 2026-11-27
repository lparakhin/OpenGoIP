/* FUNCTION sqlite3BtreeGetReserve @ 0805d5ec */

int32_t sqlite3BtreeGetReserve(Btree *pBt)

{
  return (uint)pBt->pageSize - (uint)pBt->usableSize;
}



