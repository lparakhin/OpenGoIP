/* 000171c0 FUN_000171c0 */

uint FUN_000171c0(int param_1,int *param_2,int param_3)

{
  undefined1 *__src;
  uint __n;
  int iVar1;
  
  if ((2 < param_3) && (__n = (uint)*(byte *)(*param_2 + 1), (int)__n <= param_3)) {
    iVar1 = 1;
    __src = (undefined1 *)(*param_2 + 1);
    *__src = 0x80;
    if (1 < __n) {
      do {
        __src[iVar1] = __src[iVar1] ^ *(byte *)(param_1 + 4);
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)__n);
    }
    memmove((void *)*param_2,__src,__n);
    return __n;
  }
  return 0xffffffff;
}


