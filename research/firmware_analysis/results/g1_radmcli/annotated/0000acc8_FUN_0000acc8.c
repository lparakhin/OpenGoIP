/* 0000acc8 FUN_0000acc8 */

void FUN_0000acc8(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  void *__ptr;
  int iVar8;
  int iVar9;
  int iVar10;
  
  piVar3 = DAT_0000ad54;
  iVar10 = 0;
  if (0 < *DAT_0000ad54) {
    iVar8 = 0;
    do {
      piVar4 = DAT_0000ad5c;
      piVar2 = (int *)(iVar8 + *DAT_0000ad58);
      iVar1 = iVar10 * 8;
      iVar9 = *piVar3;
      iVar10 = iVar10 + 1;
      iVar8 = iVar8 + 0xc;
      if (param_1 == *piVar2) {
        iVar7 = *DAT_0000ad5c;
        iVar5 = iVar1 + *DAT_0000ad60;
        *(undefined4 *)(iVar1 + *DAT_0000ad60) = 0xffffffff;
        *(undefined1 *)(iVar5 + 5) = 0;
        *piVar4 = iVar7 + 1;
        *(undefined1 *)(iVar5 + 4) = 0;
      }
    } while (iVar10 < iVar9);
  }
  iVar10 = DAT_0000ad64;
  pvVar6 = *(void **)(DAT_0000ad64 + 4);
  if (pvVar6 != (void *)0x0) {
    iVar8 = *(int *)((int)pvVar6 + 4);
    while (iVar8 == param_1) {
      *(undefined4 *)(iVar10 + 4) = *(undefined4 *)((int)pvVar6 + 0xc);
      free(pvVar6);
      pvVar6 = *(void **)(iVar10 + 4);
      if (pvVar6 == (void *)0x0) break;
      iVar8 = *(int *)((int)pvVar6 + 4);
    }
  }
  pvVar6 = *(void **)(iVar10 + 4);
  if (pvVar6 == (void *)0x0) {
    return;
  }
  if (*(int *)((int)pvVar6 + 0xc) != 0) {
    do {
      __ptr = *(void **)((int)pvVar6 + 0xc);
      if (*(int *)((int)__ptr + 4) == param_1) {
        *(undefined4 *)((int)pvVar6 + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
        free(__ptr);
        __ptr = pvVar6;
      }
      pvVar6 = __ptr;
    } while (*(int *)((int)pvVar6 + 0xc) != 0);
    return;
  }
  return;
}


