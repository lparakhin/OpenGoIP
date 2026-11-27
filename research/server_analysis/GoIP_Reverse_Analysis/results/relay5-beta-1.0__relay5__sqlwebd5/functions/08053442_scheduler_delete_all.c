/* FUNCTION scheduler_delete_all @ 08053442 */

void scheduler_delete_all(scheduler *schd,void *ctxt)

{
  scheduler_entry *psVar1;
  scheduler_entry *local_8;
  
  while ((schd->entries != (scheduler_entry *)0x0 && (schd->entries->ctxt == ctxt))) {
    psVar1 = schd->entries;
    schd->entries = psVar1->next;
    free(psVar1);
  }
  local_8 = schd->entries;
  if (local_8 != (scheduler_entry *)0x0) {
    while (local_8->next != (scheduler_entry *)0x0) {
      if (local_8->next->ctxt == ctxt) {
                    /* Unresolved local var: scheduler_entry * tmp@[???] */
        psVar1 = local_8->next;
        local_8->next = psVar1->next;
        free(psVar1);
      }
      else {
        local_8 = local_8->next;
      }
    }
  }
  return;
}



