/* FUNCTION scheduler_init @ 080533bb */

void scheduler_init(scheduler *schd)

{
  schd->timer = (timer *)0x0;
  schd->entries = (scheduler_entry *)0x0;
  return;
}



