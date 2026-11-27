/* 000153ac register_sock */

int register_sock(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t __size;
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  
  iVar5 = find_registered_sock(param_1,param_3,param_4);
  piVar3 = DAT_00015460;
  piVar2 = DAT_0001545c;
  uVar1 = (undefined1)((uint)param_2 >> 8);
  if (-1 < iVar5) {
    iVar8 = *DAT_0001545c + iVar5 * 8;
    *(char *)(iVar8 + 4) = (char)param_2;
    *(undefined1 *)(iVar8 + 5) = uVar1;
    return iVar5;
  }
  if (*DAT_00015464 < *DAT_00015460 + 1) {
    iVar5 = *DAT_00015464 + 0x10;
    __size = iVar5 * 8;
    pvVar6 = realloc((void *)*DAT_0001545c,__size);
    if (pvVar6 != (void *)0x0) {
      *piVar2 = (int)pvVar6;
      puVar4 = DAT_00015468;
      pvVar6 = realloc((void *)*DAT_00015468,__size);
      if (pvVar6 != (void *)0x0) {
        *puVar4 = pvVar6;
        *DAT_000154cc = iVar5;
        goto LAB_00015478;
      }
    }
    iVar8 = -1;
  }
  else {
LAB_00015478:
    iVar8 = *piVar3;
    iVar5 = *DAT_000154d0;
    *(undefined4 *)(iVar8 * 8 + iVar5) = param_1;
    iVar5 = iVar8 * 8 + iVar5;
    *(char *)(iVar5 + 4) = (char)param_2;
    *(undefined1 *)(iVar5 + 5) = uVar1;
    iVar8 = *piVar3;
    iVar7 = *DAT_000154d4;
    iVar5 = iVar8 * 8;
    *(undefined4 *)(iVar5 + iVar7) = param_3;
    *(undefined4 *)(iVar5 + iVar7 + 4) = param_4;
    iVar8 = iVar8 + 1;
    *piVar3 = iVar8;
  }
  return iVar8;
}


