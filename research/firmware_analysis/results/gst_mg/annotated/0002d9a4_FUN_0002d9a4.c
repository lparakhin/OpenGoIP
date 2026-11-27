/* 0002d9a4 FUN_0002d9a4 */

undefined4 * FUN_0002d9a4(undefined4 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  size_t __size;
  
  if (param_1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar4 = param_2 + 3U & 0xfffffffc;
  puVar3 = (undefined4 *)*param_1;
  if (DAT_0002da78 < uVar4) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  for (; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
    uVar1 = puVar3[2];
    if (uVar4 <= uVar1) {
      puVar3[2] = uVar1 - uVar4;
      return (undefined4 *)((int)puVar3 + (puVar3[1] - uVar1) + 0xc);
    }
  }
  uVar1 = uVar4 + 8 >> 0xc;
  if (uVar1 == 0) {
    __size = 0x1000;
  }
  else {
    uVar2 = 0xc;
    do {
      uVar1 = uVar1 >> 1;
      uVar2 = uVar2 + 1;
    } while (uVar1 != 0);
    __size = 1 << (uVar2 & 0xff);
  }
  puVar3 = (undefined4 *)malloc(__size);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  memset(puVar3,0,__size);
  *puVar3 = *param_1;
  *param_1 = puVar3;
  puVar3[1] = __size - 8;
  puVar3[2] = (__size - 8) - uVar4;
  return puVar3 + 3;
}


