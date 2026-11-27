/* FUNCTION sqlite3_busy_handler @ 0805597c */

int32_t sqlite3_busy_handler(sqlite3 *db,_func_int32_t_void_ptr_int32_t *xBusy,void *pArg)

{
  int32_t iVar1;
  int32_t iVar2;
  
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



