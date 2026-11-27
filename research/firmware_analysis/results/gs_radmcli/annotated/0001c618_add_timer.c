/* 0001c618 add_timer */

undefined4 add_timer(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_20;
  timeval local_1c;
  undefined4 *local_14;
  
  local_14 = param_1;
  gettimeofday(&local_1c,(__timezone_ptr_t)0x0);
  if ((1000000 < local_1c.tv_usec) || (local_1c.tv_usec < 0)) {
    local_1c.tv_usec = 0;
  }
  local_20 = __udivsi3(*(undefined4 *)*local_14,1000);
  iVar1 = __umodsi3(*(undefined4 *)*local_14,1000);
  local_1c.tv_usec = local_1c.tv_usec + iVar1 * 1000;
  if (1000000 < local_1c.tv_usec) {
    local_1c.tv_usec = local_1c.tv_usec + -1000000;
    local_20 = local_20 + 1;
  }
  local_1c.tv_sec = local_1c.tv_sec + local_20;
  local_14[1] = local_1c.tv_sec;
  local_14[2] = local_1c.tv_usec;
  uVar2 = FUN_0001c460(local_14);
  return uVar2;
}


