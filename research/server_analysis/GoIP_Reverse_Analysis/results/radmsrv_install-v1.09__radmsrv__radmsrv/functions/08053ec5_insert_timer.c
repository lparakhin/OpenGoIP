/* FUNCTION insert_timer @ 08053ec5 */

void __regparm3 insert_timer(timer_entry *entry)

{
  timer_entry *ptVar1;
  int iVar2;
  timer_entry *ptVar3;
  
                    /* Unresolved local var: timer_entry * ep@[???] */
  ptVar3 = timer_list;
  if ((timer_list == (timer_entry *)0x0) ||
     (iVar2 = tvcmp(entry->timeout,timer_list->timeout), iVar2 < 0)) {
    entry->next = ptVar3;
    timer_list = entry;
    return;
  }
  while ((ptVar1 = ptVar3->next, ptVar1 != (timer_entry *)0x0 &&
         (iVar2 = tvcmp(entry->timeout,ptVar1->timeout), -1 < iVar2))) {
    ptVar3 = ptVar1;
  }
  entry->next = ptVar1;
  ptVar3->next = entry;
  return;
}



