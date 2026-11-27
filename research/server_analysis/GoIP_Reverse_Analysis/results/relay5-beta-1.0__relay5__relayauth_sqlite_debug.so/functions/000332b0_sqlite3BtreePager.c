/* FUNCTION sqlite3BtreePager @ 000332b0 */

Pager * sqlite3BtreePager(Btree *p)

{
  return p->pBt->pPager;
}



