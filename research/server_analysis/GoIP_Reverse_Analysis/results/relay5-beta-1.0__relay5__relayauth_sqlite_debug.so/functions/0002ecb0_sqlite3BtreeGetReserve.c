/* FUNCTION sqlite3BtreeGetReserve @ 0002ecb0 */

int sqlite3BtreeGetReserve(Btree *p)

{
  return (uint)p->pBt->pageSize - (uint)p->pBt->usableSize;
}



