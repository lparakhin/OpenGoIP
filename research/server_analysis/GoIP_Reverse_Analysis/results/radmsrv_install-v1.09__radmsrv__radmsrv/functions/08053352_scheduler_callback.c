/* FUNCTION scheduler_callback @ 08053352 */

void scheduler_callback(scheduler *schd)

{
  scheduler_entry *__ptr;
  code *func;
  void *pvVar1;
  int iVar2;
  
                    /* Unresolved local var: scheduler_entry * pe@[???]
                       Unresolved local var: _func_void_void_ptr * task@[???]
                       Unresolved local var: void * ctxt@[???] */
  __ptr = schd->entries;
  if (__ptr != (scheduler_entry *)0x0) {
    func = __ptr->task;
    pvVar1 = __ptr->ctxt;
    schd->entries = __ptr->next;
    free(__ptr);
    iVar2 = log_function_enter(func);
    if (iVar2 != 0) {
      (*func)(pvVar1);
    }
    log_function_exit(func);
    if (schd->entries != (scheduler_entry *)0x0) {
      return;
    }
  }
  scheduler_disable(schd);
  return;
}



