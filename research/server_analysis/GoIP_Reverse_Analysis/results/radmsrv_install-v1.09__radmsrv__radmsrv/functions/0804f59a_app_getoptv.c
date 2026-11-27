/* FUNCTION app_getoptv @ 0804f59a */

void * app_getoptv(char *optname)

{
  app_optent *paVar1;
  void *pvVar2;
  
                    /* Unresolved local var: app_optent * ent@[???] */
  paVar1 = find_optent(optname);
  pvVar2 = (void *)0x0;
  if (paVar1 != (app_optent *)0x0) {
    pvVar2 = paVar1->vector;
  }
  return pvVar2;
}



