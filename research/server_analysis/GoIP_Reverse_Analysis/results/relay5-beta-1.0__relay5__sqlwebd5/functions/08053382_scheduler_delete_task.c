/* FUNCTION scheduler_delete_task @ 08053382 */

int scheduler_delete_task(scheduler *schd,void *ctxt,void *task)

{
  scheduler_entry *__ptr;
  int local_10;
  scheduler_entry *local_8;
  
                    /* Unresolved local var: scheduler_entry * pe@[???] */
  local_8 = schd->entries;
  if (local_8 == (scheduler_entry *)0x0) {
    local_10 = -1;
  }
  else if ((local_8->ctxt == ctxt) && (local_8->task == task)) {
    schd->entries = local_8->next;
    free(local_8);
    local_10 = 0;
  }
  else {
    for (; local_8->next != (scheduler_entry *)0x0; local_8 = local_8->next) {
      if ((local_8->next->ctxt == ctxt) && (local_8->next->task == task)) {
                    /* Unresolved local var: scheduler_entry * tmp@[???] */
        __ptr = local_8->next;
        local_8->next = __ptr->next;
        free(__ptr);
        return 0;
      }
    }
    local_10 = -1;
  }
  return local_10;
}



