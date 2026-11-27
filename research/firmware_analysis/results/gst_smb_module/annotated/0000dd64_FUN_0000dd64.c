/* 0000dd64 FUN_0000dd64 */

void FUN_0000dd64(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  long lVar2;
  int extraout_r1;
  int iVar3;
  timeval local_18;
  undefined4 uStack_10;
  
  local_18.tv_sec = param_1;
  local_18.tv_usec = param_2;
  uStack_10 = param_3;
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  piVar1 = DAT_0000dda4;
  srandom(local_18.tv_usec + local_18.tv_sec);
  iVar3 = *piVar1;
  lVar2 = random();
  FUN_00015538(lVar2,1000);
  *piVar1 = extraout_r1 + iVar3;
  return;
}


