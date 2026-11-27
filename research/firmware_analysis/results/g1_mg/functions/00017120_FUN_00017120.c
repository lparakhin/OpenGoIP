/* 00017120 FUN_00017120 */

size_t FUN_00017120(int param_1,int *param_2,int param_3)

{
  void *pvVar1;
  undefined1 *puVar2;
  int iVar3;
  size_t __size;
  
  __size = param_3 + 1;
  if (*(int *)(param_1 + 0xc) < (int)__size) {
    pvVar1 = realloc(*(void **)(param_1 + 8),__size);
    if (pvVar1 == (void *)0x0) {
      return 0xffffffff;
    }
    *(void **)(param_1 + 8) = pvVar1;
    *(size_t *)(param_1 + 0xc) = __size;
  }
  puVar2 = *(undefined1 **)(param_1 + 8);
  iVar3 = 0;
  *puVar2 = 0;
  puVar2 = puVar2 + 2;
  *(char *)(*(int *)(param_1 + 8) + 1) = (char)param_3;
  memcpy(puVar2,(void *)(*param_2 + 1),param_3 - 1);
  if (0 < param_3) {
    do {
      puVar2[iVar3] = puVar2[iVar3] ^ *(byte *)(param_1 + 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_3);
  }
  *param_2 = *(int *)(param_1 + 8);
  return __size;
}


