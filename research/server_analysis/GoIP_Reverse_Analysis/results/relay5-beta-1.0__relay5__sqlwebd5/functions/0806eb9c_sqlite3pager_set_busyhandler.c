/* FUNCTION sqlite3pager_set_busyhandler @ 0806eb9c */

void sqlite3pager_set_busyhandler(Pager *pPager,BusyHandler *pBusyHandler)

{
  pPager->pBusyHandler = pBusyHandler;
  return;
}



