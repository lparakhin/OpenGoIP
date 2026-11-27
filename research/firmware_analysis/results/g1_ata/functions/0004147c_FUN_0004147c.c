/* 0004147c FUN_0004147c */

void FUN_0004147c(void)

{
  bool bVar1;
  int *piVar2;
  __time_t _Var3;
  __suseconds_t _Var4;
  int iVar5;
  int *__ptr;
  int iVar6;
  int iVar7;
  timeval local_28;
  
  gettimeofday(&local_28,(__timezone_ptr_t)0x0);
  if (DAT_0004159c < (uint)local_28.tv_usec) {
    local_28.tv_usec = 0;
  }
  while( true ) {
    _Var4 = local_28.tv_usec;
    _Var3 = local_28.tv_sec;
    piVar2 = DAT_000415a4;
    __ptr = (int *)*DAT_000415a4;
    if (__ptr == (int *)0x0) {
      return;
    }
    iVar6 = __ptr[1];
    iVar7 = __ptr[2];
    iVar5 = FUN_00041284(local_28.tv_sec,local_28.tv_usec,iVar6,iVar7);
    if (iVar5 < 0) break;
    bVar1 = false;
    if ((__ptr[1] < local_28.tv_sec) && (bVar1 = false, DAT_000415a0 < local_28.tv_sec - __ptr[1]))
    {
      bVar1 = true;
    }
    iVar5 = *__ptr;
    *piVar2 = __ptr[4];
    if ((bVar1) || (iVar6 = __ptr[3], __ptr[3] = iVar6 + -1, iVar6 + -1 != 0)) {
      FUN_000413dc(__ptr);
    }
    else {
      free(__ptr);
    }
    if (!bVar1) {
      (**(code **)(iVar5 + 8))(*(undefined4 *)(iVar5 + 4));
    }
  }
  FUN_000412b4(iVar6,iVar7,_Var3,_Var4,&local_28);
  FUN_0004456c(local_28.tv_usec,1000);
  return;
}


