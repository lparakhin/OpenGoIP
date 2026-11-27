/* 0000b2b0 FUN_0000b2b0 */

int FUN_0000b2b0(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar2 = FUN_0000b190(param_1,param_3,param_4,param_4,param_4);
  iVar1 = DAT_0000b398;
  if (-1 < iVar2) {
    *(undefined2 *)(*(int *)(DAT_0000b398 + 4) + iVar2 * 8 + 4) = param_2;
    return iVar2;
  }
  if (*(int *)(DAT_0000b398 + 0x14) < *(int *)(DAT_0000b398 + 0xc) + 1) {
    iVar2 = *(int *)(DAT_0000b398 + 0x14) + 0x10;
    pvVar3 = realloc(*(void **)(DAT_0000b398 + 4),iVar2 * 8);
    if (pvVar3 == (void *)0x0) {
      return -1;
    }
    *(void **)(iVar1 + 4) = pvVar3;
    pvVar3 = realloc(*(void **)(iVar1 + 8),iVar2 * 0xc);
    if (pvVar3 == (void *)0x0) {
      return -1;
    }
    *(void **)(iVar1 + 8) = pvVar3;
    *(int *)(iVar1 + 0x14) = iVar2;
  }
  iVar1 = DAT_0000b398;
  iVar5 = *(int *)(DAT_0000b398 + 4);
  *(undefined4 *)(iVar5 + *(int *)(DAT_0000b398 + 0xc) * 8) = param_1;
  iVar2 = *(int *)(iVar1 + 0xc);
  *(undefined2 *)(iVar5 + iVar2 * 8 + 4) = param_2;
  iVar5 = *(int *)(iVar1 + 8);
  *(undefined4 *)(iVar5 + iVar2 * 0xc) = param_3;
  iVar5 = *(int *)(iVar1 + 0xc) * 0xc + iVar5;
  *(undefined4 *)(iVar5 + 4) = param_4;
  uVar4 = FUN_0000c3c0(param_4);
  *(undefined4 *)(iVar5 + 8) = uVar4;
  iVar2 = *(int *)(iVar1 + 0xc) + 1;
  *(int *)(iVar1 + 0xc) = iVar2;
  return iVar2;
}


