/* FUNCTION dev_activing @ 0804a536 */

void dev_activing(int param_1,int param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 local_20;
  int local_18;
  
  if (param_3 == '\x01') {
    local_20 = *(undefined4 *)(param_1 + 4);
  }
  else {
    local_20 = *(undefined4 *)(param_1 + 8);
  }
  local_18 = datalist_first(local_20);
  while( true ) {
    if (local_18 == 0) {
      return;
    }
    piVar1 = (int *)datalist_itdata(local_18);
    if ((param_3 == '\x01') && (iVar2 = get_dev(param_1,param_2,1), iVar2 != 0)) {
      dev_sch_set(iVar2,0);
    }
    if ((piVar1 != (int *)0x0) && (piVar1[10] == param_2)) break;
    local_18 = datalist_next(local_18);
  }
  piVar1[0x1a] = 0;
  piVar1[0x19] = 0;
  *(undefined2 *)(piVar1 + 0x27) = 0;
  stop_timer(piVar1[6]);
  if (param_3 == '\x01') {
    sim_sch_set(piVar1,0);
    send_sys_state(*(undefined4 *)(*piVar1 + 0x14),(short)piVar1[0xb],piVar1[10],0,"SIM sleep 0");
  }
  if (piVar1[0xd] == 0) {
    scheduler(param_1);
    return;
  }
  scheduler_fixed2(param_1);
  return;
}



