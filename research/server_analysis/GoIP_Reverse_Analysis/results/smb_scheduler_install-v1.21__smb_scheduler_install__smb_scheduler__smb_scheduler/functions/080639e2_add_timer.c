/* FUNCTION add_timer @ 080639e2 */

void add_timer(undefined4 *param_1)

{
  uint local_10;
  timeval local_c;
  
  gettimeofday(&local_c,(__timezone_ptr_t)0x0);
  if ((1000000 < local_c.tv_usec) || (local_c.tv_usec < 0)) {
    local_c.tv_usec = 0;
  }
  local_10 = *(uint *)*param_1 / 1000;
  local_c.tv_usec = local_c.tv_usec + (*(uint *)*param_1 % 1000) * 1000;
  if (1000000 < local_c.tv_usec) {
    local_c.tv_usec = local_c.tv_usec + -1000000;
    local_10 = local_10 + 1;
  }
  local_c.tv_sec = local_c.tv_sec + local_10;
  param_1[1] = local_c.tv_sec;
  param_1[2] = local_c.tv_usec;
  insert_timer(param_1);
  return;
}



