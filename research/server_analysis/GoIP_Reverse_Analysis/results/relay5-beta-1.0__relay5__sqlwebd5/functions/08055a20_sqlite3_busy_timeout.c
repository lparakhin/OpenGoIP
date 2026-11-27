/* FUNCTION sqlite3_busy_timeout @ 08055a20 */

int32_t sqlite3_busy_timeout(sqlite3 *db,int32_t ms)

{
  code *xBusy;
  sqlite3 *pArg;
  
  if (ms < 1) {
    pArg = (sqlite3 *)0x0;
    xBusy = (_func_int32_t_void_ptr_int32_t *)0x0;
  }
  else {
    db->busyTimeout = ms;
    xBusy = sqliteDefaultBusyCallback;
    pArg = db;
  }
  sqlite3_busy_handler(db,xBusy,pArg);
  return 0;
}



