/* 0001a7a8 FUN_0001a7a8 */

size_t FUN_0001a7a8(int param_1,undefined4 *param_2,size_t param_3)

{
  byte *__src;
  size_t sVar1;
  byte *pbVar2;
  byte *pbVar3;
  void *__dest;
  
  __dest = (void *)*param_2;
  if (*(int *)(param_1 + 0x28) < (int)param_3) {
    __src = (byte *)realloc(*(void **)(param_1 + 0x24),param_3);
    if (__src == (byte *)0x0) {
      return 0xffffffff;
    }
    *(byte **)(param_1 + 0x24) = __src;
    *(size_t *)(param_1 + 0x28) = param_3;
  }
  else {
    __src = *(byte **)(param_1 + 0x24);
  }
  if (0 < (int)param_3) {
    sVar1 = 0;
    do {
      __src[sVar1] = *(byte *)(param_1 + (int)sVar1 % 0x20 + 4) ^ *(byte *)((int)__dest + sVar1);
      sVar1 = sVar1 + 1;
    } while (sVar1 != param_3);
    pbVar2 = __src;
    do {
      pbVar3 = pbVar2 + 1;
      *pbVar2 = *pbVar2 >> 4 | *pbVar2 << 4;
      pbVar2 = pbVar3;
    } while (pbVar3 != __src + param_3);
  }
  memcpy(__dest,__src,param_3);
  return param_3;
}


