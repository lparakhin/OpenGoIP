/* FUNCTION timer_check_timeout @ 0805a3bc */

int timer_check_timeout(void)

{
  int *piVar1;
  int *piVar2;
  int *__ptr;
  int iVar3;
  int local_2c;
  timeval local_1c;
  int *local_10;
  int local_c;
  
  gettimeofday(&local_1c,(__timezone_ptr_t)0x0);
  if ((1000000 < local_1c.tv_usec) || (local_1c.tv_usec < 0)) {
    local_1c.tv_usec = 0;
  }
  while (timer_list != (int *)0x0) {
    iVar3 = tvcmp(local_1c.tv_sec,local_1c.tv_usec,timer_list[1],timer_list[2]);
    __ptr = timer_list;
    if (iVar3 < 0) break;
    local_10 = timer_list;
    local_c = *timer_list;
    piVar1 = timer_list + 3;
    piVar2 = timer_list + 3;
    timer_list = (int *)timer_list[4];
    *piVar2 = *piVar1 + -1;
    if (__ptr[3] == 0) {
      free(__ptr);
    }
    else {
      add_timer(__ptr);
    }
    (**(code **)(local_c + 8))(*(undefined4 *)(local_c + 4));
  }
  if (timer_list == (int *)0x0) {
    local_2c = -1;
  }
  else {
    tvsub(timer_list[1],timer_list[2],local_1c.tv_sec,local_1c.tv_usec,&local_1c);
    local_2c = local_1c.tv_sec * 1000 + local_1c.tv_usec / 1000;
  }
  return local_2c;
}



