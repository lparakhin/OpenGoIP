/* 0000c7d0 FUN_0000c7d0 */

size_t FUN_0000c7d0(undefined4 param_1,int param_2,byte *param_3,int param_4)

{
  byte bVar1;
  void *__dest;
  uint uVar2;
  size_t __n;
  size_t sVar3;
  
  if (param_3 == (byte *)0x0 || param_4 == 0) {
    sVar3 = *(size_t *)(param_2 + 0x3c);
    memset(*(void **)(param_2 + 0x38),0x7f,sVar3);
    __n = *(size_t *)(param_2 + 0x3c);
    *(size_t *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + sVar3;
  }
  else {
    __n = 0;
    bVar1 = param_3[1];
    uVar2 = (uint)param_3[5] << 0x10 | (uint)param_3[4] << 0x18 | (uint)param_3[7] |
            (uint)param_3[6] << 8;
    *(uint *)(param_2 + 0x44) = uVar2;
    if ((bVar1 & 0x7f) == 0) {
      sVar3 = param_4 + ((*param_3 & 0xf) + 3) * -4;
      if ((int)*(size_t *)(param_2 + 0x3c) < (int)sVar3) {
        __dest = realloc(*(void **)(param_2 + 0x38),sVar3);
        *(size_t *)(param_2 + 0x3c) = sVar3;
        *(void **)(param_2 + 0x38) = __dest;
        uVar2 = *(uint *)(param_2 + 0x44);
        __n = sVar3;
      }
      else {
        __dest = *(void **)(param_2 + 0x38);
        __n = *(size_t *)(param_2 + 0x3c);
      }
      *(uint *)(param_2 + 0x44) = uVar2 + sVar3;
      if ((int)sVar3 <= (int)__n) {
        __n = sVar3;
      }
      memcpy(__dest,param_3 + ((*param_3 & 0xf) + 3) * 4,__n);
    }
  }
  return __n;
}


