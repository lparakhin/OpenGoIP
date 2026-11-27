/* 0001b350 FUN_0001b350 */

uint FUN_0001b350(int param_1,undefined4 *param_2,size_t param_3,undefined4 param_4)

{
  void *__dest;
  int iVar1;
  byte *pbVar2;
  uint __size;
  
  __size = param_3 + 7 & 0xfffffff8;
  if (*(int *)(param_1 + 8) < (int)__size) {
    __dest = realloc(*(void **)(param_1 + 4),__size);
    if (__dest == (void *)0x0) {
      return 0xffffffff;
    }
    *(void **)(param_1 + 4) = __dest;
    *(uint *)(param_1 + 8) = __size;
  }
  else {
    __dest = *(void **)(param_1 + 4);
  }
  memcpy(__dest,(void *)*param_2,param_3);
  pbVar2 = *(byte **)(param_1 + 4);
  *pbVar2 = (char)__size - (char)param_3 & 0xfU | *pbVar2 & 0xf0;
  iVar1 = FUN_0001b2f8(*(undefined4 *)(param_1 + 4),__size,*(undefined4 *)(param_1 + 4),pbVar2,
                       param_4);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  *param_2 = *(undefined4 *)(param_1 + 4);
  return __size;
}


