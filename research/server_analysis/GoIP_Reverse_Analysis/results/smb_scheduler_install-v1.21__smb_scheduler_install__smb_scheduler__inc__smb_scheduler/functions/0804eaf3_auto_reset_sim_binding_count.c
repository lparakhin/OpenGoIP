/* FUNCTION auto_reset_sim_binding_count @ 0804eaf3 */

void auto_reset_sim_binding_count(int param_1,short param_2)

{
  int iVar1;
  int local_14;
  uint local_10;
  uint local_c;
  
  local_10 = 0;
  local_c = 0xffffffff;
  for (local_14 = datalist_first(*(undefined4 *)(param_1 + 4)); local_14 != 0;
      local_14 = datalist_next(local_14)) {
    iVar1 = datalist_itdata(local_14);
    if ((iVar1 != 0) && (*(short *)(iVar1 + 0x2c) == param_2)) {
      if (local_10 <= *(uint *)(iVar1 + 0xa0)) {
        local_10 = *(uint *)(iVar1 + 0xa0);
      }
      if (local_c == 0xffffffff) {
        local_c = *(uint *)(iVar1 + 0xa0);
      }
      else if (*(uint *)(iVar1 + 0xa0) <= local_c) {
        local_c = *(uint *)(iVar1 + 0xa0);
      }
    }
  }
  if (((int)local_c < (int)local_10) && (5 < (int)(local_10 - local_c))) {
    clear_sim_binding_count(param_1,param_2);
  }
  return;
}



