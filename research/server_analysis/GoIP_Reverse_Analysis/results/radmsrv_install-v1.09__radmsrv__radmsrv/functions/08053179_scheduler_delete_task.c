/* FUNCTION scheduler_delete_task @ 08053179 */

int scheduler_delete_task(scheduler *schd,void *ctxt,void *task)

{
  scheduler_entry *psVar1;
  scheduler_entry *__ptr;
  
                    /* Unresolved local var: scheduler_entry * pe@[???] */
  __ptr = schd->entries;
  if (__ptr != (scheduler_entry *)0x0) {
    psVar1 = __ptr;
    if ((__ptr->ctxt == ctxt) && (__ptr->task == task)) {
      schd->entries = __ptr->next;
LAB_080531b0:
      free(__ptr);
      return 0;
    }
    while (__ptr = psVar1->next, __ptr != (scheduler_entry *)0x0) {
      if ((__ptr->ctxt == ctxt) && (__ptr->task == task)) {
                    /* Unresolved local var: scheduler_entry * tmp@[???] */
        psVar1->next = __ptr->next;
        goto LAB_080531b0;
      }
      psVar1 = __ptr;
    }
  }
  return -1;
}



