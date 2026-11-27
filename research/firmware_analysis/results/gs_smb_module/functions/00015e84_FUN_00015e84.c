/* 00015e84 FUN_00015e84 */

undefined4 FUN_00015e84(int param_1,byte *param_2,size_t param_3)

{
  int iVar1;
  uint uVar2;
  uint *__ptr;
  uint uVar3;
  char *local_40;
  char acStack_3c [20];
  
  __ptr = *(uint **)(param_1 + 0x10);
  if (__ptr == (uint *)0x0) {
    __ptr = (uint *)malloc(0x10);
    if (__ptr == (uint *)0x0) {
      return 0xffffffff;
    }
    uVar3 = 0;
  }
  else {
    uVar3 = *__ptr;
    if ((uVar3 & 3) != 0) goto LAB_00015ef8;
    __ptr = (uint *)realloc(__ptr,(uVar3 + 4) * 4);
    if (__ptr == (uint *)0x0) {
      return 0xffffffff;
    }
  }
  *(uint **)(param_1 + 0x10) = __ptr;
LAB_00015ef8:
  while (iVar1 = isspace((uint)*param_2), iVar1 != 0) {
    param_2 = param_2 + 1;
  }
  if ((int)param_3 < 1) {
    param_3 = strlen((char *)param_2);
  }
  while (iVar1 = isspace((uint)param_2[param_3 - 1]), iVar1 != 0) {
    param_3 = param_3 - 1;
  }
  if (param_3 != 0 && (int)param_3 < 0x14) {
    memcpy(acStack_3c,param_2,param_3);
    acStack_3c[param_3] = '\0';
    uVar2 = strtol(acStack_3c,&local_40,0);
    __ptr[uVar3 + 1] = uVar2;
    if ((local_40 != acStack_3c) && (*local_40 == '\0')) {
      *__ptr = uVar3 + 1;
      return 0;
    }
  }
  return 0xffffffff;
}


