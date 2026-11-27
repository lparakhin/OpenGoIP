/* 00025414 FUN_00025414 */

int FUN_00025414(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t __size;
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = FUN_000252d4(param_1,param_3,param_4);
  iVar1 = DAT_000254e8;
  if (-1 < iVar2) {
    *(undefined2 *)(*(int *)(DAT_000254e8 + 8) + iVar2 * 8 + 4) = param_2;
    return iVar2;
  }
  iVar2 = *(int *)(DAT_000254e8 + 4);
  if (*(int *)(DAT_000254e8 + 0x1c) < iVar2 + 1) {
    iVar4 = *(int *)(DAT_000254e8 + 0x1c) + 0x10;
    __size = iVar4 * 8;
    pvVar3 = realloc(*(void **)(DAT_000254e8 + 8),__size);
    if (pvVar3 == (void *)0x0) {
      return -1;
    }
    *(void **)(iVar1 + 8) = pvVar3;
    pvVar3 = realloc(*(void **)(iVar1 + 0xc),__size);
    if (pvVar3 == (void *)0x0) {
      return -1;
    }
    iVar2 = *(int *)(iVar1 + 4);
    *(void **)(iVar1 + 0xc) = pvVar3;
    *(int *)(iVar1 + 0x1c) = iVar4;
  }
  iVar4 = *(int *)(iVar1 + 8);
  iVar5 = *(int *)(iVar1 + 0xc);
  *(undefined4 *)(iVar4 + iVar2 * 8) = param_1;
  iVar2 = *(int *)(iVar1 + 4);
  *(undefined2 *)(iVar4 + iVar2 * 8 + 4) = param_2;
  *(undefined4 *)(iVar5 + iVar2 * 8) = param_3;
  iVar2 = *(int *)(iVar1 + 4) + 1;
  *(undefined4 *)(iVar5 + *(int *)(iVar1 + 4) * 8 + 4) = param_4;
  *(int *)(iVar1 + 4) = iVar2;
  return iVar2;
}


