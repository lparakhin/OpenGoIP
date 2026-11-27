/* FUNCTION scheduler_release @ 08053211 */

void scheduler_release(scheduler *schd)

{
  scheduler_entry *psVar1;
  scheduler_entry *__ptr;
  
                    /* Unresolved local var: scheduler_entry * entry@[???] */
  if (schd->timer != (timer *)0x0) {
    stop_timer(schd->timer);
  }
  __ptr = schd->entries;
  while (__ptr != (scheduler_entry *)0x0) {
                    /* Unresolved local var: scheduler_entry * tmp@[???] */
    psVar1 = __ptr->next;
    free(__ptr);
    __ptr = psVar1;
  }
  return;
}



