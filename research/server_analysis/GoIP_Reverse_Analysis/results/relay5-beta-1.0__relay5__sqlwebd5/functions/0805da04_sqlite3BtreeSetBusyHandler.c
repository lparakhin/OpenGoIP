/* FUNCTION sqlite3BtreeSetBusyHandler @ 0805da04 */

int32_t sqlite3BtreeSetBusyHandler(Btree *pBt,BusyHandler *pHandler)

{
  pBt->pBusyHandler = pHandler;
  sqlite3pager_set_busyhandler(pBt->pPager,pHandler);
  return 0;
}



