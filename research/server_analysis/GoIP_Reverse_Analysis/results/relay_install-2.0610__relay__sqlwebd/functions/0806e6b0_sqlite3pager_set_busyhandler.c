/* FUNCTION sqlite3pager_set_busyhandler @ 0806e6b0 */

void sqlite3pager_set_busyhandler(Pager *pPager,BusyHandler *pBusyHandler)

{
  pPager->pBusyHandler = pBusyHandler;
  return;
}



