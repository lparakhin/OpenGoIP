/* 0000ec20 FUN_0000ec20 */

void FUN_0000ec20(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  void *__ptr;
  int iVar6;
  int iVar7;
  int iVar8;
  
  piVar1 = DAT_0000eca4;
  iVar8 = 0;
  if (0 < *DAT_0000eca4) {
    do {
      piVar2 = DAT_0000ecac;
      iVar6 = iVar8 * 8;
      iVar7 = *piVar1;
      iVar8 = iVar8 + 1;
      if (param_1 == *(int *)(iVar6 + *DAT_0000eca8)) {
        iVar5 = *DAT_0000ecac;
        iVar3 = iVar6 + *DAT_0000ecb0;
        *(undefined4 *)(iVar6 + *DAT_0000ecb0) = 0xffffffff;
        *(undefined1 *)(iVar3 + 5) = 0;
        *piVar2 = iVar5 + 1;
        *(undefined1 *)(iVar3 + 4) = 0;
      }
    } while (iVar8 < iVar7);
  }
  iVar8 = DAT_0000ecb4;
  pvVar4 = *(void **)(DAT_0000ecb4 + 4);
  if (pvVar4 != (void *)0x0) {
    iVar6 = *(int *)((int)pvVar4 + 4);
    while (iVar6 == param_1) {
      *(undefined4 *)(iVar8 + 4) = *(undefined4 *)((int)pvVar4 + 0xc);
      free(pvVar4);
      pvVar4 = *(void **)(iVar8 + 4);
      if (pvVar4 == (void *)0x0) break;
      iVar6 = *(int *)((int)pvVar4 + 4);
    }
  }
  pvVar4 = *(void **)(iVar8 + 4);
  if (pvVar4 == (void *)0x0) {
    return;
  }
  if (*(int *)((int)pvVar4 + 0xc) != 0) {
    do {
      __ptr = *(void **)((int)pvVar4 + 0xc);
      if (*(int *)((int)__ptr + 4) == param_1) {
        *(undefined4 *)((int)pvVar4 + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
        free(__ptr);
        __ptr = pvVar4;
      }
      pvVar4 = __ptr;
    } while (*(int *)((int)pvVar4 + 0xc) != 0);
    return;
  }
  return;
}


