/* 0002c79c FUN_0002c79c */

uint FUN_0002c79c(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  timeval local_20;
  
  gettimeofday(&local_20,(__timezone_ptr_t)0x0);
  piVar1 = DAT_0002c97c;
  iVar5 = *DAT_0002c97c;
  if (DAT_0002c980 < (uint)local_20.tv_usec) {
    local_20.tv_usec = 0;
  }
  DAT_0002c97c[5] = 1;
  iVar6 = DAT_0002c984;
  if (iVar5 != 0) {
    iVar2 = local_20.tv_usec - *(int *)(iVar5 + 8);
    for (iVar5 = ((int)((longlong)DAT_0002c984 * (longlong)iVar2 >> 0x26) - (iVar2 >> 0x1f)) +
                 (local_20.tv_sec - *(int *)(iVar5 + 4)) * 1000; -1 < iVar5;
        iVar5 = ((int)((longlong)iVar6 * (longlong)iVar2 >> 0x26) - (iVar2 >> 0x1f)) +
                (local_20.tv_sec - *(int *)(iVar5 + 4)) * 1000) {
      if (iVar5 != 0) {
        if (piVar1[6] != 0) {
          iVar5 = iVar5 + piVar1[6] >> 1;
        }
        piVar1[6] = iVar5;
      }
      piVar3 = (int *)*piVar1;
      iVar5 = piVar3[3];
      iVar2 = *piVar3;
      piVar3[3] = iVar5 + -1;
      *piVar1 = piVar3[4];
      if (iVar5 + -1 == 0) {
        iVar5 = piVar1[1];
        piVar1[1] = (int)piVar3;
        piVar3[4] = iVar5;
        (**(code **)(iVar2 + 8))(*(undefined4 *)(iVar2 + 4));
        iVar5 = *piVar1;
      }
      else {
        FUN_0002c620();
        (**(code **)(iVar2 + 8))(*(undefined4 *)(iVar2 + 4));
        iVar5 = *piVar1;
      }
      if (iVar5 == 0) break;
      iVar2 = local_20.tv_usec - *(int *)(iVar5 + 8);
    }
  }
  iVar5 = piVar1[2];
  piVar1[5] = 0;
  while (iVar5 != 0) {
    iVar5 = *(int *)(iVar5 + 0x10);
    FUN_0002c474();
  }
  piVar1[2] = 0;
  if (*piVar1 == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    gettimeofday(&local_20,(__timezone_ptr_t)0x0);
    if (DAT_0002c980 < (uint)local_20.tv_usec) {
      local_20.tv_usec = 0;
    }
    iVar5 = *(int *)(*piVar1 + 8) - local_20.tv_usec;
    bVar7 = iVar5 < 0;
    if (bVar7) {
      iVar5 = iVar5 + 0xf4000;
    }
    iVar6 = *(int *)(*piVar1 + 4);
    if (bVar7) {
      iVar5 = iVar5 + 0x240;
    }
    if (bVar7) {
      iVar6 = iVar6 + -1;
    }
    uVar4 = ((int)((longlong)iVar5 * (longlong)DAT_0002c984 >> 0x26) - (iVar5 >> 0x1f)) +
            (iVar6 - local_20.tv_sec) * 1000;
    uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
  }
  return uVar4;
}


