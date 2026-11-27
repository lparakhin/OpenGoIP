/* FUNCTION scheduler_add_task @ 08052d89 */

int scheduler_add_task(scheduler *schd,void *ctxt,void *task,int pior)

{
  scheduler_entry *__s;
  int local_10;
  scheduler_entry *local_c;
  
                    /* Unresolved local var: scheduler_entry * entry@[???]
                       Unresolved local var: scheduler_entry * pe@[???] */
  scheduler_delete_task(schd,ctxt,task);
  __s = malloc(0x60);
  if (__s == (scheduler_entry *)0x0) {
    local_10 = -1;
  }
  else {
    memset(__s,0,0x60);
    __s->ctxt = ctxt;
    __s->task = task;
    __s->pior = pior;
    local_c = schd->entries;
    if ((local_c == (scheduler_entry *)0x0) || (pior < local_c->pior)) {
      __s->next = schd->entries;
      schd->entries = __s;
      if (local_c == (scheduler_entry *)0x0) {
        scheduler_enable(schd);
      }
    }
    else {
      for (; local_c->next != (scheduler_entry *)0x0; local_c = local_c->next) {
        if (local_c->next->pior < pior) {
          __s->next = local_c->next;
          local_c->next = __s;
          return 0;
        }
      }
      local_c->next = __s;
      __s->next = (scheduler_entry *)0x0;
    }
    local_10 = 0;
  }
  return local_10;
}



