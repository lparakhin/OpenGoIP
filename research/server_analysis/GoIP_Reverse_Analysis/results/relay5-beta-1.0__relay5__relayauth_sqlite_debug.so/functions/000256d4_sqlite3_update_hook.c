/* FUNCTION sqlite3_update_hook @ 000256d4 */

void * sqlite3_update_hook(sqlite3 *db,
                          _func_void_void_ptr_int_char_ptr_char_ptr_sqlite_int64 *xCallback,
                          void *pArg)

{
  void *pvVar1;
  
                    /* Unresolved local var: void * pRet@[DW_OP_reg0(EAX)] */
  db->xUpdateCallback = xCallback;
  pvVar1 = db->pUpdateArg;
  db->pUpdateArg = pArg;
  return pvVar1;
}



