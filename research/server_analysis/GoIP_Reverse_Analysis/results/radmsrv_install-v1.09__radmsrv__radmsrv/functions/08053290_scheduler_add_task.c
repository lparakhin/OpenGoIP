/* FUNCTION scheduler_add_task @ 08053290 */

int scheduler_add_task(scheduler *schd,void *ctxt,void *task,int pior)

{
  scheduler_entry *psVar1;
  scheduler_entry *__s;
  int iVar2;
  scheduler_entry *psVar3;
  
                    /* Unresolved local var: scheduler_entry * entry@[???]
                       Unresolved local var: scheduler_entry * pe@[???] */
  scheduler_delete_task(schd,ctxt,task);
  __s = malloc(0x60);
  iVar2 = -1;
  if (__s != (scheduler_entry *)0x0) {
    memset(__s,0,0x60);
    psVar3 = schd->entries;
    __s->pior = pior;
    __s->ctxt = ctxt;
    __s->task = task;
    if (psVar3 == (scheduler_entry *)0x0) {
      __s->next = (scheduler_entry *)0x0;
      schd->entries = __s;
      scheduler_enable(schd);
      iVar2 = 0;
    }
    else if (pior < psVar3->pior) {
      __s->next = psVar3;
      schd->entries = __s;
LAB_0805332d:
      iVar2 = 0;
    }
    else {
      while (psVar1 = psVar3->next, psVar1 != (scheduler_entry *)0x0) {
        if (psVar1->pior < pior) {
          __s->next = psVar1;
          psVar3->next = __s;
          goto LAB_0805332d;
        }
        psVar3 = psVar1;
      }
      psVar3->next = __s;
      __s->next = (scheduler_entry *)0x0;
      iVar2 = 0;
    }
  }
  return iVar2;
}



