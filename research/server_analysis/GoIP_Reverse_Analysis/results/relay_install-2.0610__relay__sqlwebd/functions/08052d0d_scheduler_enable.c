/* FUNCTION scheduler_enable @ 08052d0d */

int scheduler_enable(scheduler *schd)

{
  timer *ptVar1;
  int iVar2;
  
  if (schd->timer == (timer *)0x0) {
    ptVar1 = _create_timer(0,schd,scheduler_callback,"scheduler_callback");
    schd->timer = ptVar1;
    if (schd->timer == (timer *)0x0) {
      return -1;
    }
  }
  iVar2 = start_timer(schd->timer,-1);
  return iVar2;
}



