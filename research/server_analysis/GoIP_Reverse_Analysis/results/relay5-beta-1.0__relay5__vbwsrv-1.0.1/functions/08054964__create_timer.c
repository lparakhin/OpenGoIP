/* FUNCTION _create_timer @ 08054964 */

timer_conflict * _create_timer(uint interval,void *ctxt,void *call_back,char *call_back_name)

{
  timer_conflict *local_18;
  
                    /* Unresolved local var: timer.conflict * timer@[???] */
  local_18 = malloc(0x10);
  if (local_18 == (timer_conflict *)0x0) {
    local_18 = (timer_conflict *)0x0;
  }
  else {
    local_18->interval = interval;
    local_18->ctxt = ctxt;
    local_18->call_back = call_back;
    local_18->call_back_name = call_back_name;
  }
  return local_18;
}



