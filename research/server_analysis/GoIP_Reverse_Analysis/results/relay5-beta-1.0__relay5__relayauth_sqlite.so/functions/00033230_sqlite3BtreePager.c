/* FUNCTION sqlite3BtreePager @ 00033230 */

Pager * sqlite3BtreePager(Btree *p)

{
  return p->pBt->pPager;
}



