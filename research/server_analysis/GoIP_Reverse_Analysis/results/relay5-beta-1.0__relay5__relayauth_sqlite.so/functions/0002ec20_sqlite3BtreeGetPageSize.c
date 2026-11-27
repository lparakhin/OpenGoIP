/* FUNCTION sqlite3BtreeGetPageSize @ 0002ec20 */

int sqlite3BtreeGetPageSize(Btree *p)

{
  return (uint)p->pBt->pageSize;
}



