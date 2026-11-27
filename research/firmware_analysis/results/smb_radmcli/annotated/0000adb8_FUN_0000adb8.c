/* 0000adb8 FUN_0000adb8 */

int FUN_0000adb8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  void *__ptr;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar5 = FUN_0000ac3c(param_1,param_3,param_4);
  piVar3 = DAT_0000aed8;
  piVar2 = DAT_0000aed4;
  uVar1 = (undefined1)((uint)param_2 >> 8);
  if (-1 < iVar5) {
    iVar9 = *DAT_0000aed8 + iVar5 * 8;
    *(undefined1 *)(iVar9 + 5) = uVar1;
    *(char *)(iVar9 + 4) = (char)param_2;
    return iVar5;
  }
  iVar5 = *DAT_0000aedc + 0x10;
  if (*DAT_0000aedc < *DAT_0000aed4 + 1) {
    pvVar6 = realloc((void *)*DAT_0000aed8,iVar5 * 8);
    piVar4 = DAT_0000aee0;
    if (pvVar6 == (void *)0x0) {
      return -1;
    }
    __ptr = (void *)*DAT_0000aee0;
    *piVar3 = (int)pvVar6;
    pvVar6 = realloc(__ptr,iVar5 * 0xc);
    piVar3 = DAT_0000aedc;
    if (pvVar6 == (void *)0x0) {
      return -1;
    }
    *piVar4 = (int)pvVar6;
    *piVar3 = iVar5;
  }
  iVar11 = *DAT_0000aee0;
  iVar5 = *piVar2 * 0xc;
  iVar9 = *piVar2 * 8;
  iVar8 = iVar9 + *DAT_0000aed8;
  iVar10 = iVar5 + iVar11;
  *(undefined4 *)(iVar9 + *DAT_0000aed8) = param_1;
  *(undefined4 *)(iVar5 + iVar11) = param_3;
  *(undefined1 *)(iVar8 + 5) = uVar1;
  *(char *)(iVar8 + 4) = (char)param_2;
  *(undefined4 *)(iVar10 + 4) = param_4;
  uVar7 = FUN_0000c9ec(param_4);
  iVar5 = *piVar2;
  *(undefined4 *)(iVar10 + 8) = uVar7;
  *piVar2 = iVar5 + 1;
  return iVar5 + 1;
}


