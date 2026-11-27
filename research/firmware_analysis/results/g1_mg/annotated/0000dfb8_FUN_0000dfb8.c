/* 0000dfb8 FUN_0000dfb8 */

size_t FUN_0000dfb8(int param_1,undefined4 *param_2,size_t param_3)

{
  int iVar1;
  void *__dest;
  void *pvVar2;
  
  __dest = (void *)*param_2;
  if (*(int *)(param_1 + 0x28) < (int)param_3) {
    pvVar2 = realloc(*(void **)(param_1 + 0x24),param_3);
    if (pvVar2 == (void *)0x0) {
      return 0xffffffff;
    }
    *(void **)(param_1 + 0x24) = pvVar2;
    *(size_t *)(param_1 + 0x28) = param_3;
  }
  iVar1 = 0;
  pvVar2 = *(void **)(param_1 + 0x24);
  if (0 < (int)param_3) {
    do {
      *(byte *)((int)pvVar2 + iVar1) =
           *(byte *)((int)__dest + iVar1) ^ *(byte *)(iVar1 % 0x20 + param_1 + 4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)param_3);
    iVar1 = 0;
    if (0 < (int)param_3) {
      do {
        *(byte *)((int)pvVar2 + iVar1) =
             *(byte *)((int)pvVar2 + iVar1) >> 4 | *(byte *)((int)pvVar2 + iVar1) << 4;
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)param_3);
    }
  }
  memcpy(__dest,pvVar2,param_3);
  return param_3;
}


