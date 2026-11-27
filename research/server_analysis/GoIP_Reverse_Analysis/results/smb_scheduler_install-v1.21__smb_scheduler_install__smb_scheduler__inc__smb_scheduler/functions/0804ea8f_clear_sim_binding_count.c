/* FUNCTION clear_sim_binding_count @ 0804ea8f */

void clear_sim_binding_count(int param_1,short param_2)

{
  int iVar1;
  int local_c;
  
  for (local_c = datalist_first(*(undefined4 *)(param_1 + 4)); local_c != 0;
      local_c = datalist_next(local_c)) {
    iVar1 = datalist_itdata(local_c);
    if ((iVar1 != 0) && (*(short *)(iVar1 + 0x2c) == param_2)) {
      *(undefined4 *)(iVar1 + 0xa0) = 0;
    }
  }
  return;
}



