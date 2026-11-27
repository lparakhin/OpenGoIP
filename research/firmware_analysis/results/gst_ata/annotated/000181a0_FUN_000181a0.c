/* 000181a0 FUN_000181a0 */

undefined4 FUN_000181a0(int param_1,undefined4 *param_2)

{
  size_t __n;
  undefined4 uVar1;
  undefined1 *__src;
  void *__dest;
  undefined1 uStack_210;
  char local_20f;
  undefined1 auStack_204 [500];
  
  __dest = (void *)param_2[1];
  __src = &uStack_210;
  __n = FUN_0004e7d0(*(undefined4 *)(*DAT_00018244 + param_1 * 4),
                     *(undefined4 *)(*DAT_00018248 + param_1 * 4),0x200,&uStack_210);
  if ((int)__n < 1) {
    uVar1 = 0xffffffff;
  }
  else {
    if (local_20f == 'n') {
      *param_2 = 3;
      __n = __n - 0xc;
      __src = auStack_204;
    }
    else {
      if (local_20f == -0x38) {
        uVar1 = 1;
      }
      else if (local_20f == -0x37) {
        uVar1 = 2;
      }
      else {
        uVar1 = 0;
      }
      *param_2 = uVar1;
    }
    memcpy(__dest,__src,__n);
    param_2[2] = __n;
    uVar1 = 0;
  }
  return uVar1;
}


