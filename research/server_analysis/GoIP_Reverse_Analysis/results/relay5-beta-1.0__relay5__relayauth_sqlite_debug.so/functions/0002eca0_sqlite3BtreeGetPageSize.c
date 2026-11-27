/* FUNCTION sqlite3BtreeGetPageSize @ 0002eca0 */

int sqlite3BtreeGetPageSize(Btree *p)

{
  return (uint)p->pBt->pageSize;
}



