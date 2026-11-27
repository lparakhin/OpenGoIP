/* 0001faa4 FUN_0001faa4 */

int FUN_0001faa4(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  timeval local_24;
  
  gettimeofday(&local_24,(__timezone_ptr_t)0x0);
  piVar3 = DAT_0001fc2c;
  piVar2 = DAT_0001fc28;
  puVar1 = DAT_0001fc24;
  if (1000000 < (uint)local_24.tv_usec) {
    local_24.tv_usec = 0;
  }
  *DAT_0001fc24 = 1;
  while ((iVar4 = *piVar2, iVar4 != 0 &&
         (iVar4 = FUN_0001f824(local_24.tv_sec,local_24.tv_usec,*(undefined4 *)(iVar4 + 4),
                               *(undefined4 *)(iVar4 + 8)), -1 < iVar4))) {
    if (0 < iVar4) {
      if (*DAT_0001fc30 == 0) {
        *DAT_0001fc30 = iVar4;
      }
      else {
        *DAT_0001fc30 = *DAT_0001fc30 + iVar4 >> 1;
      }
    }
    piVar5 = (int *)*piVar2;
    iVar4 = piVar5[3] + -1;
    bVar7 = iVar4 == 0;
    piVar5[3] = iVar4;
    *piVar2 = piVar5[4];
    if (bVar7) {
      iVar4 = *piVar3;
    }
    iVar6 = *piVar5;
    if (bVar7) {
      piVar5[4] = iVar4;
      *piVar3 = (int)piVar5;
    }
    else {
      FUN_0001f9e0(piVar5);
    }
    (**(code **)(iVar6 + 8))(*(undefined4 *)(iVar6 + 4));
  }
  piVar3 = DAT_0001fc34;
  iVar4 = *DAT_0001fc34;
  *puVar1 = 0;
  while (iVar4 != 0) {
    iVar6 = *(int *)(iVar4 + 0x10);
    FUN_0001f88c(iVar4);
    iVar4 = iVar6;
  }
  iVar4 = *piVar2;
  *piVar3 = 0;
  if (iVar4 == 0) {
    iVar4 = -1;
  }
  else {
    gettimeofday(&local_24,(__timezone_ptr_t)0x0);
    if (1000000 < (uint)local_24.tv_usec) {
      local_24.tv_usec = 0;
    }
    FUN_0001f850(*(undefined4 *)(*DAT_0001fc28 + 4),*(undefined4 *)(*DAT_0001fc28 + 8),
                 local_24.tv_sec,local_24.tv_usec,&local_24);
    iVar4 = FUN_0002155c(local_24.tv_usec,1000);
    iVar4 = local_24.tv_sec * 1000 + iVar4;
    if (iVar4 < 0) {
      iVar4 = 0;
    }
  }
  return iVar4;
}


