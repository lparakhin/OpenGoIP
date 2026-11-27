/* FUNCTION sqlite3_trace @ 0002560c */

void * sqlite3_trace(sqlite3 *db,_func_void_void_ptr_char_ptr *xTrace,void *pArg)

{
  void *pvVar1;
  
                    /* Unresolved local var: void * pOld@[DW_OP_reg0(EAX)] */
  db->xTrace = xTrace;
  pvVar1 = db->pTraceArg;
  db->pTraceArg = pArg;
  return pvVar1;
}



