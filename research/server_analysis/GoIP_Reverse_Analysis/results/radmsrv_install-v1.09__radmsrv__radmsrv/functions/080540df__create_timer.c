/* FUNCTION _create_timer @ 080540df */

timer * _create_timer(uint interval,void *ctxt,void *call_back,char *call_back_name)

{
  timer *ptVar1;
  timer *ptVar2;
  
                    /* Unresolved local var: timer * timer@[DW_OP_reg2(EDX)] */
  ptVar1 = malloc(0x10);
  ptVar2 = (timer *)0x0;
  if (ptVar1 != (timer *)0x0) {
    ptVar1->interval = interval;
    ptVar1->ctxt = ctxt;
    ptVar1->call_back = call_back;
    ptVar1->call_back_name = call_back_name;
    ptVar2 = ptVar1;
  }
  return ptVar2;
}



