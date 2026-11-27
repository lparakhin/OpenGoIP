/* 0001c85c add_timer */

void add_timer(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  timeval local_2c;
  
  gettimeofday(&local_2c,(__timezone_ptr_t)0x0);
  uVar1 = DAT_0001c904;
  if (DAT_0001c904 < (uint)local_2c.tv_usec) {
    local_2c.tv_usec = 0;
  }
  uVar4 = *(undefined4 *)*param_1;
  iVar2 = __udivsi3(uVar4,1000);
  iVar3 = __umodsi3(uVar4,1000);
  local_2c.tv_usec = local_2c.tv_usec + iVar3 * 1000;
  if ((int)uVar1 < local_2c.tv_usec) {
    local_2c.tv_usec = local_2c.tv_usec + -1000000;
    iVar2 = iVar2 + 1;
  }
  local_2c.tv_sec = local_2c.tv_sec + iVar2;
  param_1[1] = local_2c.tv_sec;
  param_1[2] = local_2c.tv_usec;
  FUN_0001c764(param_1);
  return;
}


