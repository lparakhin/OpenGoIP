/* FUNCTION scheduler_delete_all @ 08053108 */

void scheduler_delete_all(scheduler *schd,void *ctxt)

{
  scheduler_entry *__ptr;
  scheduler_entry *__ptr_00;
  
                    /* Unresolved local var: scheduler_entry * pe@[???] */
  while( true ) {
    __ptr_00 = schd->entries;
    if (__ptr_00 == (scheduler_entry *)0x0) {
      return;
    }
    if (__ptr_00->ctxt != ctxt) break;
    schd->entries = __ptr_00->next;
    free(__ptr_00);
  }
  while (__ptr = __ptr_00->next, __ptr != (scheduler_entry *)0x0) {
    if (__ptr->ctxt == ctxt) {
                    /* Unresolved local var: scheduler_entry * tmp@[???] */
      __ptr_00->next = __ptr->next;
      free(__ptr);
      __ptr = __ptr_00;
    }
    __ptr_00 = __ptr;
  }
  return;
}



