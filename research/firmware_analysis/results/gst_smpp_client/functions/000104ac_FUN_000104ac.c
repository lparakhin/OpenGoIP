/* 000104ac FUN_000104ac */

int FUN_000104ac(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *__ptr;
  int iVar3;
  timeval local_18;
  
  local_18.tv_sec = param_1;
  local_18.tv_usec = param_2;
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  iVar2 = DAT_0001059c;
  if (DAT_00010598 < (uint)local_18.tv_usec) {
    local_18.tv_usec = 0;
  }
  while( true ) {
    __ptr = *(int **)(iVar2 + 8);
    if (__ptr == (int *)0x0) {
      return -1;
    }
    iVar1 = FUN_000102a4(local_18.tv_sec,local_18.tv_usec,__ptr[1],__ptr[2]);
    if (iVar1 < 0) break;
    *(int *)(iVar2 + 8) = __ptr[4];
    iVar1 = __ptr[3];
    iVar3 = *__ptr;
    __ptr[3] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      free(__ptr);
    }
    else {
      FUN_000103a4(__ptr);
    }
    (**(code **)(iVar3 + 8))(*(undefined4 *)(iVar3 + 4));
  }
  iVar2 = __ptr[1];
  local_18.tv_usec = __ptr[2] - local_18.tv_usec;
  if (local_18.tv_usec < 0) {
    local_18.tv_usec = local_18.tv_usec + 1000000;
    iVar2 = iVar2 + -1;
  }
  iVar2 = iVar2 - local_18.tv_sec;
  iVar1 = FUN_00011578(local_18.tv_usec);
  return iVar2 * 1000 + iVar1;
}


