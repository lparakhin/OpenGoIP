/* FUNCTION _create_timer @ 08054a20 */

timer * _create_timer(uint interval,void *ctxt,void *call_back,char *call_back_name)

{
  timer *local_c;
  
                    /* Unresolved local var: timer * timer@[???] */
  local_c = malloc(0x10);
  if (local_c == (timer *)0x0) {
    local_c = (timer *)0x0;
  }
  else {
    local_c->interval = interval;
    local_c->ctxt = ctxt;
    local_c->call_back = call_back;
    local_c->call_back_name = call_back_name;
  }
  return local_c;
}



