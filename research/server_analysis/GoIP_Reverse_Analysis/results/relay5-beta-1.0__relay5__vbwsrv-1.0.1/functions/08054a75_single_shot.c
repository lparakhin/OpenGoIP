/* FUNCTION single_shot @ 08054a75 */

void single_shot(uint delay,void *ctxt,void *call_back)

{
  undefined4 *puVar1;
  timer_conflict *timer;
  
                    /* Unresolved local var: void * * d@[???]
                       Unresolved local var: timer.conflict * t@[???] */
  puVar1 = malloc(0xc);
  timer = _create_timer(delay,ctxt,call_back,"call_back");
  *puVar1 = ctxt;
  puVar1[1] = call_back;
  puVar1[2] = timer;
  start_timer(timer,1);
  return;
}



