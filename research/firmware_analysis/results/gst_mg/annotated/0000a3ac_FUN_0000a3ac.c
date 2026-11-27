/* 0000a3ac FUN_0000a3ac */

void FUN_0000a3ac(int param_1)

{
  ssize_t sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  timeval local_18;
  
  iVar5 = *(int *)(param_1 + 0x3c);
  iVar4 = *(int *)(param_1 + 4);
  if (iVar5 == 0) {
    (**(code **)(param_1 + 0x18))
              (*(undefined4 *)(param_1 + 0x14),iVar4,4,*(undefined4 *)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x34) = 0;
    if (*(int *)(param_1 + 0x3c) == 0) {
      **(undefined4 **)(iVar4 + 0x68) = 5;
      FUN_0002c9d4(*(undefined4 *)(iVar4 + 0x68),1);
      return;
    }
    gettimeofday((timeval *)(iVar4 + 0x6c),(__timezone_ptr_t)0x0);
    iVar5 = *(int *)(param_1 + 0x3c);
  }
  sVar1 = write(*(int *)(iVar4 + 100),(void *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x34)),
                iVar5 - *(int *)(param_1 + 0x34));
  iVar5 = DAT_0000a518;
  if (-1 < sVar1) {
    iVar2 = *(int *)(iVar4 + 0x70) + (sVar1 >> 4) * 1000;
    *(int *)(iVar4 + 0x70) = iVar2;
    if (iVar5 < iVar2) {
      *(int *)(iVar4 + 0x6c) = *(int *)(iVar4 + 0x6c) + 1;
      *(int *)(iVar4 + 0x70) = iVar2 + -1000000;
    }
    iVar5 = sVar1 + *(int *)(param_1 + 0x34);
    *(int *)(param_1 + 0x34) = iVar5;
    if (iVar5 == *(int *)(param_1 + 0x3c)) {
      (**(code **)(param_1 + 0x18))
                (*(undefined4 *)(param_1 + 0x14),iVar4,4,*(undefined4 *)(param_1 + 0x44));
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    gettimeofday(&local_18,(__timezone_ptr_t)0x0);
    iVar5 = *(int *)(iVar4 + 0x70) - local_18.tv_usec;
    uVar3 = ((int)((longlong)iVar5 * (longlong)DAT_0000a51c >> 0x26) - (iVar5 >> 0x1f)) +
            (*(int *)(iVar4 + 0x6c) - local_18.tv_sec) * 1000;
    **(uint **)(iVar4 + 0x68) = uVar3 & ~((int)uVar3 >> 0x1f);
    FUN_0002c9d4(*(undefined4 *)(iVar4 + 0x68),1);
  }
  return;
}


