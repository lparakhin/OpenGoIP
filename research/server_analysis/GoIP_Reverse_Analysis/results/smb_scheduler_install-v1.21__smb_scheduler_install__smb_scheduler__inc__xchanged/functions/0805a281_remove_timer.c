/* FUNCTION remove_timer @ 0805a281 */

undefined4 remove_timer(int param_1)

{
  int *local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  local_c = timer_list;
  while( true ) {
    if (local_c == (int *)0x0) {
      return 0xffffffff;
    }
    if (*local_c == param_1) break;
    local_8 = local_c;
    local_c = (int *)local_c[4];
  }
  if (local_8 == (int *)0x0) {
    timer_list = (int *)local_c[4];
  }
  else {
    local_8[4] = local_c[4];
  }
  free(local_c);
  return 0;
}



