/* FUNCTION add_timer @ 08068d3a */

void add_timer(undefined4 *param_1)

{
  timeval local_14;
  uint local_c;
  int local_8;
  
  gettimeofday(&local_14,(__timezone_ptr_t)0x0);
  if ((1000000 < local_14.tv_usec) || (local_14.tv_usec < 0)) {
    local_14.tv_usec = 0;
  }
  local_c = *(uint *)*param_1 / 1000;
  local_8 = (*(uint *)*param_1 % 1000) * 1000;
  local_14.tv_usec = local_14.tv_usec + local_8;
  if (1000000 < local_14.tv_usec) {
    local_14.tv_usec = local_14.tv_usec + -1000000;
    local_c = local_c + 1;
  }
  local_14.tv_sec = local_14.tv_sec + local_c;
  param_1[1] = local_14.tv_sec;
  param_1[2] = local_14.tv_usec;
  insert_timer(param_1);
  return;
}



