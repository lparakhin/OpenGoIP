/* FUNCTION sqlite3_busy_timeout @ 000252b4 */

int sqlite3_busy_timeout(sqlite3 *db,int ms)

{
  int iVar1;
  int iVar2;
  code *xBusy;
  sqlite3 *pArg;
  
  iVar1 = sqlite3SafetyCheck(db);
  iVar2 = 0x15;
  if (iVar1 == 0) {
    if (ms < 1) {
      pArg = (sqlite3 *)0x0;
      xBusy = (_func_int_void_ptr_int *)0x0;
    }
    else {
      db->busyTimeout = ms;
      xBusy = sqliteDefaultBusyCallback;
      pArg = db;
    }
    sqlite3_busy_handler(db,xBusy,pArg);
    iVar2 = 0;
  }
  return iVar2;
}



