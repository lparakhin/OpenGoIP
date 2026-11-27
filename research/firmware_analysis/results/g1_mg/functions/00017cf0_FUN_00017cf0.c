/* 00017cf0 FUN_00017cf0 */

int FUN_00017cf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t __size;
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  
  iVar5 = FUN_00017b78(param_1,param_3,param_4);
  piVar3 = DAT_00017df4;
  piVar2 = DAT_00017df0;
  uVar1 = (undefined1)((uint)param_2 >> 8);
  if (-1 < iVar5) {
    iVar7 = *DAT_00017df0 + iVar5 * 8;
    *(undefined1 *)(iVar7 + 5) = uVar1;
    *(char *)(iVar7 + 4) = (char)param_2;
    return iVar5;
  }
  piVar9 = DAT_00017dfc;
  if (*DAT_00017df8 < *DAT_00017df4 + 1) {
    iVar5 = *DAT_00017df8 + 0x10;
    __size = iVar5 * 8;
    pvVar6 = realloc((void *)*DAT_00017df0,__size);
    piVar9 = DAT_00017dfc;
    if (pvVar6 != (void *)0x0) {
      *piVar2 = (int)pvVar6;
      pvVar6 = realloc((void *)*piVar9,__size);
      piVar4 = DAT_00017df8;
      if (pvVar6 != (void *)0x0) {
        *piVar9 = (int)pvVar6;
        *piVar4 = iVar5;
        goto LAB_00017d60;
      }
    }
    iVar8 = -1;
  }
  else {
LAB_00017d60:
    iVar8 = *piVar3;
    iVar7 = *piVar9;
    iVar11 = *piVar2;
    iVar5 = iVar8 * 8;
    iVar10 = iVar5 + iVar11;
    iVar8 = iVar8 + 1;
    *(undefined4 *)(iVar5 + iVar11) = param_1;
    *(undefined1 *)(iVar10 + 5) = uVar1;
    *(undefined4 *)(iVar5 + iVar7 + 4) = param_4;
    *piVar3 = iVar8;
    *(char *)(iVar10 + 4) = (char)param_2;
    *(undefined4 *)(iVar5 + iVar7) = param_3;
  }
  return iVar8;
}


