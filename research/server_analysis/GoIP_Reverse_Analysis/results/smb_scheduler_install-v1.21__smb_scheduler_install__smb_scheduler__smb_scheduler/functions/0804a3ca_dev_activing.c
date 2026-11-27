/* FUNCTION dev_activing @ 0804a3ca */

void dev_activing(int param_1,int param_2,char param_3)

{
  int *piVar1;
  undefined4 local_20;
  int local_14;
  
  if (param_3 == '\x01') {
    local_20 = *(undefined4 *)(param_1 + 0x1c);
  }
  else {
    local_20 = *(undefined4 *)(param_1 + 0x20);
  }
  local_14 = datalist_first(local_20);
  while( true ) {
    if (local_14 == 0) {
      return;
    }
    piVar1 = (int *)datalist_itdata(local_14);
    if (piVar1[7] == param_2) break;
    local_14 = datalist_next(local_14);
  }
  piVar1[0x17] = 0;
  piVar1[0x16] = 0;
  *(undefined2 *)(piVar1 + 0x22) = 0;
  stop_timer(piVar1[6]);
  sim_sch_set(piVar1,0);
  if (param_3 == '\x01') {
    send_sys_state(*(undefined4 *)(*piVar1 + 0x2c),(short)piVar1[8],piVar1[7],0,"SIM sleep 0");
  }
  if (piVar1[10] == 0) {
    scheduler(param_1);
    return;
  }
  scheduler_fixed2(param_1);
  return;
}



