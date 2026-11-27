/* FUNCTION remove_timer @ 0806396a */

undefined4 remove_timer(int param_1)

{
  int *local_c;
  int *local_8;
  
  local_c = (int *)0x0;
  local_8 = timer_list;
  while( true ) {
    if (local_8 == (int *)0x0) {
      return 0xffffffff;
    }
    if (*local_8 == param_1) break;
    local_c = local_8;
    local_8 = (int *)local_8[4];
  }
  if (local_c == (int *)0x0) {
    timer_list = (int *)local_8[4];
  }
  else {
    local_c[4] = local_8[4];
  }
  free(local_8);
  return 0;
}



