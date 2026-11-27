/* 00015bc0 FUN_00015bc0 */

int FUN_00015bc0(void)

{
  int *piVar1;
  __time_t _Var2;
  __suseconds_t _Var3;
  int iVar4;
  int *__ptr;
  int iVar5;
  int iVar6;
  timeval local_28;
  
  gettimeofday(&local_28,(__timezone_ptr_t)0x0);
  if (DAT_00015cac < (uint)local_28.tv_usec) {
    local_28.tv_usec = 0;
  }
  while( true ) {
    _Var3 = local_28.tv_usec;
    _Var2 = local_28.tv_sec;
    piVar1 = DAT_00015cb0;
    __ptr = (int *)*DAT_00015cb0;
    if (__ptr == (int *)0x0) {
      return -1;
    }
    iVar5 = __ptr[1];
    iVar6 = __ptr[2];
    iVar4 = FUN_000159c8(local_28.tv_sec,local_28.tv_usec,iVar5,iVar6);
    if (iVar4 < 0) break;
    iVar4 = __ptr[3];
    iVar5 = *__ptr;
    *piVar1 = __ptr[4];
    __ptr[3] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      free(__ptr);
    }
    else {
      FUN_00015b20(__ptr);
    }
    (**(code **)(iVar5 + 8))(*(undefined4 *)(iVar5 + 4));
  }
  FUN_000159f8(iVar5,iVar6,_Var2,_Var3,&local_28);
  iVar4 = FUN_0001644c(local_28.tv_usec,1000);
  return local_28.tv_sec * 1000 + iVar4;
}


