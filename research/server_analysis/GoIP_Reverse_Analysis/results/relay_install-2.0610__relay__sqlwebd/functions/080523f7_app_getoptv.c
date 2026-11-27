/* FUNCTION app_getoptv @ 080523f7 */

void * app_getoptv(char *optname)

{
  app_optent *paVar1;
  void *local_c;
  
                    /* Unresolved local var: app_optent * ent@[???] */
  paVar1 = find_optent(optname);
  if (paVar1 == (app_optent *)0x0) {
    local_c = (void *)0x0;
  }
  else {
    local_c = paVar1->vector;
  }
  return local_c;
}



