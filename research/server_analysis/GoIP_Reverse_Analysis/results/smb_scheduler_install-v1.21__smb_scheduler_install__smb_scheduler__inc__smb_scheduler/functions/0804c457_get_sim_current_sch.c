/* FUNCTION get_sim_current_sch @ 0804c457 */

int * get_sim_current_sch(int param_1)

{
  time_t local_14;
  int local_10;
  tm *local_c;
  int *local_8;
  
  local_14 = time((time_t *)0x0);
  local_c = localtime(&local_14);
  local_10 = datalist_first(*(undefined4 *)(param_1 + 0x38));
  do {
    if (local_10 == 0) {
      return (int *)0x0;
    }
    local_8 = (int *)datalist_itdata(local_10);
    if ((local_8 != (int *)0x0) && (*local_8 == local_c->tm_wday)) {
      if ((local_8[1] != local_8[2]) &&
         ((local_c->tm_hour == local_8[1] && ((uint)local_8[3] <= (uint)local_c->tm_min)))) {
        return local_8;
      }
      if (((local_8[1] != local_8[2]) && (local_c->tm_hour == local_8[2])) &&
         ((uint)local_c->tm_min < (uint)local_8[4])) {
        return local_8;
      }
      if (((local_8[1] != local_8[2]) && ((uint)local_8[1] < (uint)local_c->tm_hour)) &&
         ((uint)local_c->tm_hour < (uint)local_8[2])) {
        return local_8;
      }
      if (((local_8[1] == local_8[2]) && (local_c->tm_hour == local_8[1])) &&
         (((uint)local_8[3] <= (uint)local_c->tm_min && ((uint)local_c->tm_min < (uint)local_8[4])))
         ) {
        return local_8;
      }
    }
    local_10 = datalist_next(local_10);
  } while( true );
}



