/* 0001019c FUN_0001019c */

undefined4 FUN_0001019c(undefined4 *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  undefined4 uVar4;
  timeval local_18;
  
  local_18.tv_sec = (__time_t)param_1;
  local_18.tv_usec = param_2;
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  if (DAT_0001029c < (uint)local_18.tv_usec) {
    local_18.tv_usec = 0;
  }
  uVar4 = *(undefined4 *)*param_1;
  iVar1 = FUN_00010f78(uVar4,1000);
  FUN_00011164(uVar4,1000);
  local_18.tv_usec = extraout_r1 * 1000 + local_18.tv_usec;
  if ((int)DAT_0001029c < local_18.tv_usec) {
    local_18.tv_usec = local_18.tv_usec + -1000000;
    iVar1 = iVar1 + 1;
  }
  local_18.tv_sec = local_18.tv_sec + iVar1;
  iVar1 = *(int *)(DAT_000102a0 + 8);
  param_1[1] = local_18.tv_sec;
  param_1[2] = local_18.tv_usec;
  if ((iVar1 == 0) ||
     (iVar2 = FUN_0001009c(local_18.tv_sec,local_18.tv_usec,*(undefined4 *)(iVar1 + 4),
                           *(undefined4 *)(iVar1 + 8)), iVar2 < 1)) {
    iVar2 = DAT_000102a0;
    param_1[4] = iVar1;
    *(undefined4 **)(iVar2 + 8) = param_1;
  }
  else {
    do {
      iVar2 = iVar1;
      iVar1 = *(int *)(iVar2 + 0x10);
      if (iVar1 == 0) break;
      iVar3 = FUN_0001009c(param_1[1],param_1[2],*(undefined4 *)(iVar1 + 4),
                           *(undefined4 *)(iVar1 + 8));
    } while (0 < iVar3);
    param_1[4] = iVar1;
    *(undefined4 **)(iVar2 + 0x10) = param_1;
  }
  return 0;
}


