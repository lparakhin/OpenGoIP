/* FUNCTION sim_activing @ 0804c973 */

void sim_activing(int param_1,uint param_2)

{
  int iVar1;
  int local_10;
  
  for (local_10 = datalist_first(*(undefined4 *)(param_1 + 0x1c)); local_10 != 0;
      local_10 = datalist_next(local_10)) {
    iVar1 = datalist_itdata(local_10);
    if (*(ushort *)(iVar1 + 0x20) == param_2) {
      *(undefined4 *)(iVar1 + 0x5c) = 0;
      stop_timer(*(undefined4 *)(iVar1 + 0x18));
      send_sys_state(*(undefined4 *)(param_1 + 0x2c),*(undefined2 *)(iVar1 + 0x20),
                     *(undefined4 *)(iVar1 + 0x1c),0,"SIM sleep 0");
    }
  }
  return;
}



