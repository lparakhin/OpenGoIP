/* FUNCTION scheduler_callback @ 08052c72 */

void scheduler_callback(scheduler *schd)

{
  scheduler_entry *__ptr;
  code *func;
  void *pvVar1;
  int iVar2;
  
                    /* Unresolved local var: scheduler_entry * pe@[???]
                       Unresolved local var: _func_void_void_ptr * task@[???]
                       Unresolved local var: void * ctxt@[???] */
  if (schd->entries == (scheduler_entry *)0x0) {
    scheduler_disable(schd);
  }
  else {
    __ptr = schd->entries;
    schd->entries = __ptr->next;
    func = __ptr->task;
    pvVar1 = __ptr->ctxt;
    free(__ptr);
    iVar2 = log_function_enter(func);
    if (iVar2 != 0) {
      (*func)(pvVar1);
    }
    log_function_exit(func);
    if (schd->entries == (scheduler_entry *)0x0) {
      scheduler_disable(schd);
    }
  }
  return;
}



