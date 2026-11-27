/* 0000cd0c FUN_0000cd0c */

int FUN_0000cd0c(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t __size;
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  
  iVar2 = FUN_0000cbf4(param_1,param_3,param_4);
  iVar1 = DAT_0000cddc;
  if (-1 < iVar2) {
    *(undefined2 *)(*(int *)(DAT_0000cddc + 4) + iVar2 * 8 + 4) = param_2;
    return iVar2;
  }
  if (*(int *)(DAT_0000cddc + 0x14) < *(int *)(DAT_0000cddc + 0xc) + 1) {
    iVar2 = *(int *)(DAT_0000cddc + 0x14) + 0x10;
    __size = iVar2 * 8;
    pvVar3 = realloc(*(void **)(DAT_0000cddc + 4),__size);
    if (pvVar3 == (void *)0x0) {
      return -1;
    }
    *(void **)(iVar1 + 4) = pvVar3;
    pvVar3 = realloc(*(void **)(iVar1 + 8),__size);
    if (pvVar3 == (void *)0x0) {
      return -1;
    }
    *(void **)(iVar1 + 8) = pvVar3;
    *(int *)(iVar1 + 0x14) = iVar2;
  }
  iVar1 = DAT_0000cddc;
  iVar4 = *(int *)(DAT_0000cddc + 4);
  *(undefined4 *)(iVar4 + *(int *)(DAT_0000cddc + 0xc) * 8) = param_1;
  iVar2 = *(int *)(iVar1 + 0xc);
  *(undefined2 *)(iVar4 + iVar2 * 8 + 4) = param_2;
  iVar4 = *(int *)(iVar1 + 8);
  *(undefined4 *)(iVar4 + iVar2 * 8) = param_3;
  iVar2 = *(int *)(iVar1 + 0xc) + 1;
  *(undefined4 *)(iVar4 + *(int *)(iVar1 + 0xc) * 8 + 4) = param_4;
  *(int *)(iVar1 + 0xc) = iVar2;
  return iVar2;
}


