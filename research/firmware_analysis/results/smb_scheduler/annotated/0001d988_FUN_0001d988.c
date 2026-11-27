/* 0001d988 FUN_0001d988 */

undefined4 FUN_0001d988(int param_1,byte *param_2,size_t param_3)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  uint *__ptr;
  uint unaff_r10;
  bool bVar4;
  char *local_34;
  char acStack_30 [20];
  
  __ptr = *(uint **)(param_1 + 0x10);
  if (__ptr == (uint *)0x0) {
    __ptr = (uint *)malloc(0x10);
    bVar4 = __ptr == (uint *)0x0;
    if (!bVar4) {
      unaff_r10 = 0;
    }
  }
  else {
    unaff_r10 = *__ptr;
    if ((unaff_r10 & 3) != 0) goto LAB_0001d9f0;
    __ptr = (uint *)realloc(__ptr,unaff_r10 * 4 + 0x10);
    bVar4 = __ptr == (uint *)0x0;
  }
  if (bVar4) {
    return 0xffffffff;
  }
  *(uint **)(param_1 + 0x10) = __ptr;
LAB_0001d9f0:
  piVar2 = DAT_0001dae0;
  bVar1 = *(byte *)(*DAT_0001dae0 + (uint)*param_2 * 2);
  while ((bVar1 & 0x20) != 0) {
    param_2 = param_2 + 1;
    bVar1 = *(byte *)(*DAT_0001dae0 + (uint)*param_2 * 2);
  }
  if ((int)param_3 < 1) {
    param_3 = strlen((char *)param_2);
  }
  bVar1 = *(byte *)(*piVar2 + (uint)param_2[param_3 - 1] * 2);
  while ((bVar1 & 0x20) != 0) {
    bVar1 = *(byte *)(*piVar2 + (uint)param_2[param_3 - 2] * 2);
    param_3 = param_3 - 1;
  }
  if (param_3 != 0 && (int)param_3 < 0x14) {
    memcpy(acStack_30,param_2,param_3);
    acStack_30[param_3] = '\0';
    uVar3 = strtol(acStack_30,&local_34,0);
    __ptr[unaff_r10 + 1] = uVar3;
    if ((local_34 != acStack_30) && (*local_34 == '\0')) {
      *__ptr = unaff_r10 + 1;
      return 0;
    }
  }
  return 0xffffffff;
}


