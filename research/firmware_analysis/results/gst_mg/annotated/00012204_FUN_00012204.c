/* 00012204 FUN_00012204 */

undefined4 FUN_00012204(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  void *__ptr;
  undefined4 local_14;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x10))) &&
     (__ptr = *(void **)(*(int *)(param_1 + 0x14) + param_2 * 4), __ptr != (void *)0x0)) {
    if (*(int *)((int)__ptr + 0x34) != 0) {
      FUN_00019c08();
      free(*(void **)((int)__ptr + 0x34));
    }
    iVar1 = *(int *)((int)__ptr + 4);
    if (__ptr == *(void **)(iVar1 + 0x10)) {
      *(undefined4 *)(iVar1 + 0x10) = 0;
      iVar1 = *(int *)((int)__ptr + 4);
      if (((__ptr != *(void **)(iVar1 + 0x430)) && (*(int *)((int)__ptr + 0x28) != 0)) &&
         (pcVar2 = *(code **)(*(int *)((int)__ptr + 0x28) + 0x20), pcVar2 != (code *)0x0)) {
        (*pcVar2)(__ptr);
        iVar1 = *(int *)((int)__ptr + 4);
      }
      if ((*(int *)(iVar1 + 0x10) == 0) && (*(int *)(iVar1 + 0x430) == 0)) {
        local_14 = 0xff0000;
        *(undefined4 *)(iVar1 + 4) = 0xff0000;
        ioctl(**(int **)((int)__ptr + 4),DAT_00012428);
        iVar1 = *(int *)((int)__ptr + 4);
      }
    }
    if (__ptr == *(void **)(iVar1 + 0x430)) {
      *(undefined4 *)(iVar1 + 0x430) = 0;
      *(undefined4 *)(*(int *)((int)__ptr + 4) + 0x444) = 0;
      *(undefined4 *)(*(int *)((int)__ptr + 4) + 0x440) = 0;
      *(undefined4 *)(*(int *)((int)__ptr + 4) + 0x458) = 0xffffffff;
      iVar1 = *(int *)((int)__ptr + 4);
      if (((__ptr != *(void **)(iVar1 + 0x10)) && (*(int *)((int)__ptr + 0x28) != 0)) &&
         (pcVar2 = *(code **)(*(int *)((int)__ptr + 0x28) + 0x20), pcVar2 != (code *)0x0)) {
        (*pcVar2)(__ptr);
        iVar1 = *(int *)((int)__ptr + 4);
      }
      if ((*(int *)(iVar1 + 0x10) == 0) && (*(int *)(iVar1 + 0x430) == 0)) {
        local_14 = 0xff0000;
        *(undefined4 *)(iVar1 + 4) = 0xff0000;
        ioctl(**(int **)((int)__ptr + 4),DAT_00012428);
        iVar1 = *(int *)((int)__ptr + 4);
      }
    }
    if (*(int *)(iVar1 + 0x450) != 0) {
      if (*(int *)(iVar1 + 0x450) < *DAT_00012424) {
        local_14 = 0;
        thunk_FUN_0002c524(*(undefined4 *)(iVar1 + 0x454));
        ioctl(**(int **)((int)__ptr + 4),DAT_0001242c,&local_14);
        iVar1 = *(int *)((int)__ptr + 4);
      }
      *(undefined4 *)(iVar1 + 0x450) = 0;
    }
    if (*(int *)((int)__ptr + 0x3c) != 0) {
      FUN_00011f64(param_1,param_2,0);
    }
    *(undefined4 *)(*(int *)(param_1 + 0x14) + param_2 * 4) = 0;
    free(__ptr);
    return 0;
  }
  return 0xffffffff;
}


