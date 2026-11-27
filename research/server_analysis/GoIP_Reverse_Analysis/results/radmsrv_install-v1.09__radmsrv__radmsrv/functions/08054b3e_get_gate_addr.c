/* FUNCTION get_gate_addr @ 08054b3e */

int get_gate_addr(in_addr ast_dest_addr,int ai_metric,long al_timeout,in_addr *apst_gate_addr)

{
  int iVar1;
  int ai_metric_00;
  timeval local_1c;
  in_addr local_14;
  
                    /* Unresolved local var: timeval lst_timeout@[???]
                       Unresolved local var: in_addr lst_outside_addr@[???]
                       Unresolved local var: int li_result@[???]
                       Unresolved local var: int i@[???] */
  gt_pid = getpid();
  iVar1 = 0x14;
  ai_metric_00 = ai_metric;
  do {
    if (8 < ai_metric_00) {
      return iVar1;
    }
    local_1c.tv_sec = al_timeout / 1000;
    local_1c.tv_usec = (al_timeout % 1000) * 1000;
    iVar1 = get_outside_addr(ast_dest_addr,ai_metric_00,&local_1c,&local_14);
    ai_metric_00 = ai_metric_00 + 1;
  } while (iVar1 == 0x14);
  if (iVar1 == 0) {
    iVar1 = get_gate_addr_ex(local_14,ai_metric,&local_1c,apst_gate_addr);
  }
  return iVar1;
}



