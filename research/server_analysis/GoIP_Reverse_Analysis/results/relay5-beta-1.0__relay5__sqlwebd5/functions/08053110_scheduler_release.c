/* FUNCTION scheduler_release @ 08053110 */

void scheduler_release(scheduler *schd)

{
  scheduler_entry *psVar1;
  scheduler_entry *local_8;
  
                    /* Unresolved local var: scheduler_entry * entry@[???] */
  if (schd->timer != (timer *)0x0) {
    stop_timer(schd->timer);
  }
  local_8 = schd->entries;
  while (local_8 != (scheduler_entry *)0x0) {
                    /* Unresolved local var: scheduler_entry * tmp@[???] */
    psVar1 = local_8->next;
    free(local_8);
    local_8 = psVar1;
  }
  return;
}



