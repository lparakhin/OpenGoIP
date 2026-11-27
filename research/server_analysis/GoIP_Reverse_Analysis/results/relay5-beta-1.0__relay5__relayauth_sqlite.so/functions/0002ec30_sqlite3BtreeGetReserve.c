/* FUNCTION sqlite3BtreeGetReserve @ 0002ec30 */

int sqlite3BtreeGetReserve(Btree *p)

{
  return (uint)p->pBt->pageSize - (uint)p->pBt->usableSize;
}



