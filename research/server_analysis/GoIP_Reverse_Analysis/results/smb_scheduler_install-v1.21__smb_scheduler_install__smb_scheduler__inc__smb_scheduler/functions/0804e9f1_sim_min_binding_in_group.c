/* FUNCTION sim_min_binding_in_group @ 0804e9f1 */

uint sim_min_binding_in_group(int param_1,short param_2)

{
  int iVar1;
  int local_10;
  uint local_c;
  
  local_c = 0xffffffff;
  for (local_10 = datalist_first(*(undefined4 *)(param_1 + 4)); local_10 != 0;
      local_10 = datalist_next(local_10)) {
    iVar1 = datalist_itdata(local_10);
    if ((iVar1 != 0) && (*(short *)(iVar1 + 0x2c) == param_2)) {
      if (local_c == 0xffffffff) {
        local_c = *(uint *)(iVar1 + 0xa0);
      }
      else if (*(uint *)(iVar1 + 0xa0) <= local_c) {
        local_c = *(uint *)(iVar1 + 0xa0);
      }
    }
  }
  if (local_c == 0xffffffff) {
    local_c = 0;
  }
  return local_c;
}



