/* 0001cf6c FUN_0001cf6c */

int FUN_0001cf6c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t __size;
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  void *__ptr;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar5 = FUN_0001ce08(param_1,param_3,param_4);
  piVar3 = DAT_0001d084;
  piVar2 = DAT_0001d080;
  uVar1 = (undefined1)((uint)param_2 >> 8);
  if (-1 < iVar5) {
    iVar8 = *DAT_0001d084 + iVar5 * 8;
    *(undefined1 *)(iVar8 + 5) = uVar1;
    *(char *)(iVar8 + 4) = (char)param_2;
    return iVar5;
  }
  iVar5 = *DAT_0001d088 + 0x10;
  __size = iVar5 * 8;
  if (*DAT_0001d088 < *DAT_0001d080 + 1) {
    pvVar6 = realloc((void *)*DAT_0001d084,__size);
    piVar4 = DAT_0001d08c;
    if (pvVar6 == (void *)0x0) {
      return -1;
    }
    __ptr = (void *)*DAT_0001d08c;
    *piVar3 = (int)pvVar6;
    pvVar6 = realloc(__ptr,__size);
    piVar3 = DAT_0001d088;
    if (pvVar6 == (void *)0x0) {
      return -1;
    }
    *piVar4 = (int)pvVar6;
    *piVar3 = iVar5;
  }
  iVar10 = *DAT_0001d084;
  iVar7 = *piVar2;
  iVar8 = *DAT_0001d08c;
  iVar5 = iVar7 * 8;
  *(undefined4 *)(iVar5 + iVar8) = param_3;
  iVar9 = iVar5 + iVar10;
  iVar7 = iVar7 + 1;
  *(undefined4 *)(iVar5 + iVar10) = param_1;
  *(undefined1 *)(iVar9 + 5) = uVar1;
  *piVar2 = iVar7;
  *(char *)(iVar9 + 4) = (char)param_2;
  *(undefined4 *)(iVar5 + iVar8 + 4) = param_4;
  return iVar7;
}


