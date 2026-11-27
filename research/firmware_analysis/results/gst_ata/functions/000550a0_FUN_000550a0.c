/* 000550a0 FUN_000550a0 */

int FUN_000550a0(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *__ptr;
  timeval local_20;
  
  local_20.tv_sec = param_1;
  local_20.tv_usec = param_2;
  gettimeofday(&local_20,(__timezone_ptr_t)0x0);
  iVar4 = DAT_000551c8;
  iVar3 = DAT_000551c4;
  if (DAT_000551c0 < (uint)local_20.tv_usec) {
    local_20.tv_usec = 0;
  }
LAB_0005513c:
  __ptr = *(int **)(iVar3 + 8);
  if (__ptr == (int *)0x0) {
    iVar3 = -1;
  }
  else {
    iVar2 = FUN_00054e98(local_20.tv_sec,local_20.tv_usec,__ptr[1],__ptr[2]);
    if (-1 < iVar2) {
      if (__ptr[1] < local_20.tv_sec) {
        if (iVar4 < local_20.tv_sec - __ptr[1]) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
      }
      else {
        bVar1 = false;
      }
      *(int *)(iVar3 + 8) = __ptr[4];
      iVar2 = *__ptr;
      if ((bVar1) || (iVar5 = __ptr[3], __ptr[3] = iVar5 + -1, iVar5 + -1 != 0)) goto LAB_00055118;
      free(__ptr);
      goto LAB_00055134;
    }
    iVar4 = __ptr[1];
    local_20.tv_usec = __ptr[2] - local_20.tv_usec;
    if (local_20.tv_usec < 0) {
      local_20.tv_usec = local_20.tv_usec + 1000000;
      iVar4 = iVar4 + -1;
    }
    iVar4 = iVar4 - local_20.tv_sec;
    iVar3 = FUN_00058548(local_20.tv_usec);
    iVar3 = iVar4 * 1000 + iVar3;
  }
  return iVar3;
LAB_00055118:
  FUN_00054f98(__ptr);
  if (!bVar1) {
LAB_00055134:
    (**(code **)(iVar2 + 8))(*(undefined4 *)(iVar2 + 4));
  }
  goto LAB_0005513c;
}


