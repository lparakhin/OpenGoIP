/* 0000def8 FUN_0000def8 */

size_t FUN_0000def8(int param_1,int *param_2,size_t param_3)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *param_2;
  if (*(int *)(param_1 + 0x28) < (int)param_3) {
    pvVar2 = realloc(*(void **)(param_1 + 0x24),param_3);
    if (pvVar2 == (void *)0x0) {
      return 0xffffffff;
    }
    *(void **)(param_1 + 0x24) = pvVar2;
    *(size_t *)(param_1 + 0x28) = param_3;
  }
  iVar1 = 0;
  iVar4 = *(int *)(param_1 + 0x24);
  if (0 < (int)param_3) {
    do {
      *(byte *)(iVar4 + iVar1) = *(byte *)(iVar3 + iVar1) >> 4 | *(byte *)(iVar3 + iVar1) << 4;
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)param_3);
    iVar3 = 0;
    if (0 < (int)param_3) {
      do {
        *(byte *)(iVar4 + iVar3) = *(byte *)(iVar4 + iVar3) ^ *(byte *)(iVar3 % 0x20 + param_1 + 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)param_3);
    }
  }
  *param_2 = *(int *)(param_1 + 0x24);
  return param_3;
}


