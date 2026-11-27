/* FUNCTION sqlite3BtreeSetCacheSize @ 0002eb64 */

int sqlite3BtreeSetCacheSize(Btree *p,int mxPage)

{
                    /* Unresolved local var: BtShared * pBt@[DW_OP_reg0(EAX)] */
  sqlite3pager_set_cachesize(p->pBt->pPager,mxPage);
  return 0;
}



