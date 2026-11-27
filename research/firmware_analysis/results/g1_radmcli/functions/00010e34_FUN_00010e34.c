/* 00010e34 FUN_00010e34 */

int FUN_00010e34(void)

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
  if (DAT_00010f20 < (uint)local_28.tv_usec) {
    local_28.tv_usec = 0;
  }
  while( true ) {
    _Var3 = local_28.tv_usec;
    _Var2 = local_28.tv_sec;
    piVar1 = DAT_00010f24;
    __ptr = (int *)*DAT_00010f24;
    if (__ptr == (int *)0x0) {
      return -1;
    }
    iVar5 = __ptr[1];
    iVar6 = __ptr[2];
    iVar4 = FUN_00010c3c(local_28.tv_sec,local_28.tv_usec,iVar5,iVar6);
    if (iVar4 < 0) break;
    iVar4 = __ptr[3];
    iVar5 = *__ptr;
    *piVar1 = __ptr[4];
    __ptr[3] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      free(__ptr);
    }
    else {
      FUN_00010d94(__ptr);
    }
    (**(code **)(iVar5 + 8))(*(undefined4 *)(iVar5 + 4));
  }
  FUN_00010c6c(iVar5,iVar6,_Var2,_Var3,&local_28);
  iVar4 = FUN_0001206c(local_28.tv_usec,1000);
  return local_28.tv_sec * 1000 + iVar4;
}


