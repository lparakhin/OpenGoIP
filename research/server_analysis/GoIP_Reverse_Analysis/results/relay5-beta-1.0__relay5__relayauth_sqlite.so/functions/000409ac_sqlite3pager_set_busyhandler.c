/* FUNCTION sqlite3pager_set_busyhandler @ 000409ac */

void sqlite3pager_set_busyhandler(Pager *pPager,BusyHandler *pBusyHandler)

{
  pPager->pBusyHandler = pBusyHandler;
  return;
}



