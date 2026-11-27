/* 0001a6e4 FUN_0001a6e4 */

size_t FUN_0001a6e4(int param_1,int *param_2,size_t param_3)

{
  void *pvVar1;
  size_t sVar2;
  int iVar3;
  
  iVar3 = *param_2;
  if (*(int *)(param_1 + 0x28) < (int)param_3) {
    pvVar1 = realloc(*(void **)(param_1 + 0x24),param_3);
    if (pvVar1 == (void *)0x0) {
      return 0xffffffff;
    }
    *(void **)(param_1 + 0x24) = pvVar1;
    *(size_t *)(param_1 + 0x28) = param_3;
  }
  else {
    pvVar1 = *(void **)(param_1 + 0x24);
  }
  if (0 < (int)param_3) {
    sVar2 = 0;
    do {
      *(byte *)((int)pvVar1 + sVar2) = *(byte *)(iVar3 + sVar2) >> 4 | *(byte *)(iVar3 + sVar2) << 4
      ;
      sVar2 = sVar2 + 1;
    } while (sVar2 != param_3);
    sVar2 = 0;
    do {
      *(byte *)((int)pvVar1 + sVar2) =
           *(byte *)(param_1 + (int)sVar2 % 0x20 + 4) ^ *(byte *)((int)pvVar1 + sVar2);
      sVar2 = sVar2 + 1;
    } while (sVar2 != param_3);
    pvVar1 = *(void **)(param_1 + 0x24);
  }
  *param_2 = (int)pvVar1;
  return param_3;
}


