/* FUNCTION sqlite3pager_set_busyhandler @ 00040a2c */

void sqlite3pager_set_busyhandler(Pager *pPager,BusyHandler *pBusyHandler)

{
  pPager->pBusyHandler = pBusyHandler;
  return;
}



