/* FUNCTION timer_check_timeout @ 08063aba */

int timer_check_timeout(void)

{
  int *piVar1;
  int *__ptr;
  int iVar2;
  int local_24;
  timeval local_14;
  
  gettimeofday(&local_14,(__timezone_ptr_t)0x0);
  if ((1000000 < local_14.tv_usec) || (local_14.tv_usec < 0)) {
    local_14.tv_usec = 0;
  }
  while ((timer_list != (int *)0x0 &&
         (iVar2 = tvcmp(local_14.tv_sec,local_14.tv_usec,timer_list[1],timer_list[2]),
         __ptr = timer_list, -1 < iVar2))) {
    iVar2 = *timer_list;
    piVar1 = timer_list + 3;
    timer_list = (int *)timer_list[4];
    *piVar1 = *piVar1 + -1;
    if (__ptr[3] == 0) {
      free(__ptr);
    }
    else {
      add_timer(__ptr);
    }
    (**(code **)(iVar2 + 8))(*(undefined4 *)(iVar2 + 4));
  }
  if (timer_list == (int *)0x0) {
    local_24 = -1;
  }
  else {
    tvsub(timer_list[1],timer_list[2],local_14.tv_sec,local_14.tv_usec,&local_14);
    local_24 = local_14.tv_sec * 1000 + local_14.tv_usec / 1000;
  }
  return local_24;
}



