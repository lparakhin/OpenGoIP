/* 0000a520 FUN_0000a520 */

void FUN_0000a520(int param_1)

{
  ssize_t sVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  timeval local_18;
  
  pvVar4 = *(void **)(param_1 + 0x24);
  iVar7 = *(int *)(param_1 + 4);
  if (pvVar4 == (void *)0x0) {
    pvVar4 = malloc(*(size_t *)(param_1 + 0x28));
    *(void **)(param_1 + 0x24) = pvVar4;
  }
  sVar1 = read(*(int *)(iVar7 + 0x50),(void *)((int)pvVar4 + *(int *)(param_1 + 0x20)),
               *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20));
  iVar2 = DAT_0000a68c;
  if (sVar1 < 0) {
    piVar3 = __errno_location();
    if (*piVar3 != 0xb && *piVar3 != 4) {
      return;
    }
    **(undefined4 **)(iVar7 + 0x54) = 1;
    FUN_0002c9d4(*(undefined4 *)(iVar7 + 0x54));
    return;
  }
  iVar5 = *(int *)(iVar7 + 0x5c) + (sVar1 >> 4) * 1000;
  *(int *)(iVar7 + 0x5c) = iVar5;
  if (iVar2 < iVar5) {
    *(int *)(iVar7 + 0x58) = *(int *)(iVar7 + 0x58) + 1;
    *(int *)(iVar7 + 0x5c) = iVar5 + -1000000;
    iVar2 = sVar1 + *(int *)(param_1 + 0x20);
    *(int *)(param_1 + 0x20) = iVar2;
    if (iVar2 != *(int *)(param_1 + 0x28)) goto LAB_0000a598;
  }
  else {
    iVar2 = sVar1 + *(int *)(param_1 + 0x20);
    *(int *)(param_1 + 0x20) = iVar2;
    if (iVar2 != *(int *)(param_1 + 0x28)) goto LAB_0000a598;
  }
  (**(code **)(param_1 + 0x10))
            (*(undefined4 *)(param_1 + 0xc),iVar7,1,*(undefined4 *)(param_1 + 0x30));
  *(undefined4 *)(param_1 + 0x20) = 0;
LAB_0000a598:
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  iVar2 = *(int *)(iVar7 + 0x5c) - local_18.tv_usec;
  uVar6 = ((int)((longlong)iVar2 * (longlong)DAT_0000a690 >> 0x26) - (iVar2 >> 0x1f)) +
          (*(int *)(iVar7 + 0x58) - local_18.tv_sec) * 1000;
  **(uint **)(iVar7 + 0x54) = uVar6 & ~((int)uVar6 >> 0x1f);
  FUN_0002c9d4(*(undefined4 *)(iVar7 + 0x54),1);
  return;
}


