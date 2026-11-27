/* 0001c55c remove_timer */

undefined4 remove_timer(int param_1)

{
  int *local_1c;
  int *local_18;
  
  local_1c = (int *)0x0;
  local_18 = (int *)*DAT_0001c614;
  while( true ) {
    if (local_18 == (int *)0x0) {
      return 0xffffffff;
    }
    if (*local_18 == param_1) break;
    local_1c = local_18;
    local_18 = (int *)local_18[4];
  }
  if (local_1c == (int *)0x0) {
    *DAT_0001c614 = local_18[4];
  }
  else {
    local_1c[4] = local_18[4];
  }
  free(local_18);
  return 0;
}


