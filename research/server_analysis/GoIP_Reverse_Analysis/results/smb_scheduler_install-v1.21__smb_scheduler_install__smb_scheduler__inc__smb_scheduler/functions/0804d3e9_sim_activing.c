/* FUNCTION sim_activing @ 0804d3e9 */

void sim_activing(int param_1,uint param_2)

{
  int iVar1;
  int local_10;
  
  for (local_10 = datalist_first(*(undefined4 *)(param_1 + 4)); local_10 != 0;
      local_10 = datalist_next(local_10)) {
    iVar1 = datalist_itdata(local_10);
    if ((iVar1 != 0) && (*(ushort *)(iVar1 + 0x2c) == param_2)) {
      *(undefined4 *)(iVar1 + 0x68) = 0;
      stop_timer(*(undefined4 *)(iVar1 + 0x18));
      send_sys_state(*(undefined4 *)(param_1 + 0x14),*(undefined2 *)(iVar1 + 0x2c),
                     *(undefined4 *)(iVar1 + 0x28),0,"SIM sleep 0");
    }
  }
  return;
}



