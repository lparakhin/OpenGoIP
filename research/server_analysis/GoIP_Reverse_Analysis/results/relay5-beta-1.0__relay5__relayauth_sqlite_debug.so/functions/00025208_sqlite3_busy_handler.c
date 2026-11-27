/* FUNCTION sqlite3_busy_handler @ 00025208 */

int sqlite3_busy_handler(sqlite3 *db,_func_int_void_ptr_int *xBusy,void *pArg)

{
  int iVar1;
  int iVar2;
  
  iVar1 = sqlite3SafetyCheck(db);
  iVar2 = 0x15;
  if (iVar1 == 0) {
    (db->busyHandler).xFunc = xBusy;
    (db->busyHandler).pArg = pArg;
    (db->busyHandler).nBusy = 0;
    iVar2 = 0;
  }
  return iVar2;
}



