/* FUNCTION remove_timer @ 08053f29 */

int __regparm3 remove_timer(timer *timer)

{
  timer_entry *ptVar1;
  timer_entry *ptVar2;
  timer_entry *ptVar3;
  
                    /* Unresolved local var: timer_entry * entry@[???]
                       Unresolved local var: timer_entry * pp@[???] */
  ptVar2 = (timer_entry *)0x0;
  ptVar3 = timer_list;
  do {
    if (ptVar3 == (timer_entry *)0x0) {
      ptVar2 = (timer_entry *)0x0;
      ptVar3 = pending_list;
      while( true ) {
        if (ptVar3 == (timer_entry *)0x0) {
          return -1;
        }
        if (ptVar3->timer == timer) break;
        ptVar2 = ptVar3;
        ptVar3 = ptVar3->next;
      }
      ptVar1 = ptVar3->next;
      if (ptVar2 == (timer_entry *)0x0) {
        pending_list = ptVar1;
      }
      else {
LAB_08053f6d:
        ptVar2->next = ptVar1;
      }
LAB_08053f70:
      ptVar3->next = free_entries;
      free_entries = ptVar3;
      return 0;
    }
    if (ptVar3->timer == timer) {
      ptVar1 = ptVar3->next;
      if (ptVar2 != (timer_entry *)0x0) goto LAB_08053f6d;
      timer_list = ptVar1;
      goto LAB_08053f70;
    }
    ptVar2 = ptVar3;
    ptVar3 = ptVar3->next;
  } while( true );
}



