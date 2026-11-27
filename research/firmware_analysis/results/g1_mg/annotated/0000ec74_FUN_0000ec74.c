/* 0000ec74 FUN_0000ec74 */

uint FUN_0000ec74(int param_1,undefined4 *param_2,size_t param_3)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  uint __size;
  
  __size = param_3 + 7 & 0xfffffff8;
  if (*(int *)(param_1 + 8) < (int)__size) {
    pvVar1 = realloc(*(void **)(param_1 + 4),__size);
    if (pvVar1 == (void *)0x0) {
      return 0xffffffff;
    }
    *(void **)(param_1 + 4) = pvVar1;
    *(uint *)(param_1 + 8) = __size;
  }
  memcpy(*(void **)(param_1 + 4),(void *)*param_2,param_3);
  **(byte **)(param_1 + 4) = **(byte **)(param_1 + 4) & 0xf0 | (char)__size - (char)param_3 & 0xfU;
  iVar2 = FUN_0000ebc4(*(undefined4 *)(param_1 + 4),__size,*(undefined4 *)(param_1 + 4));
  if (-1 < iVar2) {
    *param_2 = *(undefined4 *)(param_1 + 4);
  }
  uVar3 = 0xffffffff;
  if (-1 < iVar2) {
    uVar3 = __size;
  }
  return uVar3;
}


