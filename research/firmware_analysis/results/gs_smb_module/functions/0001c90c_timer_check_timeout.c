/* 0001c90c timer_check_timeout */

int timer_check_timeout(void)

{
  int *piVar1;
  int *__ptr;
  int iVar2;
  int iVar3;
  timeval local_20;
  
  gettimeofday(&local_20,(__timezone_ptr_t)0x0);
  if (DAT_0001c9ec < (uint)local_20.tv_usec) {
    local_20.tv_usec = 0;
  }
  while ((piVar1 = DAT_0001c9f0, iVar2 = *DAT_0001c9f0, iVar2 != 0 &&
         (iVar2 = tvcmp(local_20.tv_sec,local_20.tv_usec,*(undefined4 *)(iVar2 + 4),
                        *(undefined4 *)(iVar2 + 8)), -1 < iVar2))) {
    __ptr = (int *)*piVar1;
    *piVar1 = __ptr[4];
    iVar2 = __ptr[3];
    iVar3 = *__ptr;
    __ptr[3] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      free(__ptr);
    }
    else {
      add_timer();
    }
    (**(code **)(iVar3 + 8))(*(undefined4 *)(iVar3 + 4));
  }
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    iVar2 = -1;
  }
  else {
    tvsub(*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),local_20.tv_sec,local_20.tv_usec,
          &local_20);
    iVar2 = __divsi3(local_20.tv_usec,1000);
    iVar2 = local_20.tv_sec * 1000 + iVar2;
  }
  return iVar2;
}


