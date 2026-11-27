/* FUNCTION clear_sim_binding_count @ 0804e036 */

void clear_sim_binding_count(int param_1,short param_2)

{
  int iVar1;
  int local_c;
  
  for (local_c = datalist_first(*(undefined4 *)(param_1 + 0x1c)); local_c != 0;
      local_c = datalist_next(local_c)) {
    iVar1 = datalist_itdata(local_c);
    if (*(short *)(iVar1 + 0x20) == param_2) {
      *(undefined4 *)(iVar1 + 0x8c) = 0;
    }
  }
  return;
}



