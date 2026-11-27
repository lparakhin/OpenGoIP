/* FUNCTION scheduler_disable @ 080531f2 */

int scheduler_disable(scheduler *schd)

{
  if (schd->timer != (timer *)0x0) {
    stop_timer(schd->timer);
  }
  return 0;
}



