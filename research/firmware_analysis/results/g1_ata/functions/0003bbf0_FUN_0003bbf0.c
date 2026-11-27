/* 0003bbf0 FUN_0003bbf0 */

int FUN_0003bbf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  
  iVar5 = FUN_0003ba74(param_1,param_3,param_4);
  piVar3 = DAT_0003bd10;
  piVar2 = DAT_0003bd0c;
  uVar1 = (undefined1)((uint)param_2 >> 8);
  if (-1 < iVar5) {
    iVar9 = *DAT_0003bd10 + iVar5 * 8;
    *(undefined1 *)(iVar9 + 5) = uVar1;
    *(char *)(iVar9 + 4) = (char)param_2;
    return iVar5;
  }
  iVar5 = *DAT_0003bd14 + 0x10;
  if (*DAT_0003bd14 < *DAT_0003bd0c + 1) {
    pvVar6 = realloc((void *)*DAT_0003bd10,iVar5 * 8);
    piVar4 = DAT_0003bd18;
    if (pvVar6 == (void *)0x0) {
      return -1;
    }
    __ptr = (void *)*DAT_0003bd18;
    *piVar3 = (int)pvVar6;
    pvVar6 = realloc(__ptr,iVar5 * 0xc);
    piVar3 = DAT_0003bd14;
    if (pvVar6 == (void *)0x0) {
      return -1;
    }
    *piVar4 = (int)pvVar6;
    *piVar3 = iVar5;
  }
  iVar11 = *DAT_0003bd18;
  iVar5 = *piVar2 * 0xc;
  iVar9 = *piVar2 * 8;
  iVar8 = iVar9 + *DAT_0003bd10;
  iVar10 = iVar5 + iVar11;
  *(undefined4 *)(iVar9 + *DAT_0003bd10) = param_1;
  *(undefined4 *)(iVar5 + iVar11) = param_3;
  *(undefined1 *)(iVar8 + 5) = uVar1;
  *(char *)(iVar8 + 4) = (char)param_2;
  *(undefined4 *)(iVar10 + 4) = param_4;
  uVar7 = FUN_0003d824(param_4);
  iVar5 = *piVar2;
  *(undefined4 *)(iVar10 + 8) = uVar7;
  *piVar2 = iVar5 + 1;
  return iVar5 + 1;
}


