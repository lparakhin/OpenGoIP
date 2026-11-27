/* 0001c7b4 timer_check_timeout */

int timer_check_timeout(void)

{
  int iVar1;
  int *__ptr;
  int iVar2;
  int local_2c;
  timeval local_1c;
  
  gettimeofday(&local_1c,(__timezone_ptr_t)0x0);
  if ((1000000 < local_1c.tv_usec) || (local_1c.tv_usec < 0)) {
    local_1c.tv_usec = 0;
  }
  while ((*DAT_0001c934 != 0 &&
         (iVar1 = tvcmp(local_1c.tv_sec,local_1c.tv_usec,*(undefined4 *)(*DAT_0001c934 + 4),
                        *(undefined4 *)(*DAT_0001c934 + 8)), -1 < iVar1))) {
    __ptr = (int *)*DAT_0001c934;
    *DAT_0001c934 = __ptr[4];
    iVar1 = *__ptr;
    iVar2 = __ptr[3];
    __ptr[3] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      free(__ptr);
    }
    else {
      add_timer(__ptr);
    }
    (**(code **)(iVar1 + 8))(*(undefined4 *)(iVar1 + 4));
  }
  if (*DAT_0001c934 == 0) {
    local_2c = -1;
  }
  else {
    tvsub(*(undefined4 *)(*DAT_0001c934 + 4),*(undefined4 *)(*DAT_0001c934 + 8),local_1c.tv_sec,
          local_1c.tv_usec,&local_1c);
    local_2c = __divsi3(local_1c.tv_usec,1000);
    local_2c = local_1c.tv_sec * 1000 + local_2c;
  }
  return local_2c;
}


