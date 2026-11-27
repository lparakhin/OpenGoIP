/* 00014988 FUN_00014988 */

undefined4 * FUN_00014988(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  size_t __size;
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    uVar4 = param_2 + 3U & 0xfffffffc;
    puVar2 = (undefined4 *)*param_1;
    if (DAT_00014a84 < uVar4) {
      FUN_000105b8(0,DAT_00014a8c /* "memblk_alloc" */,DAT_00014a90 /* "utils.c" */,0x6d,DAT_00014a88 /* "requested block size exceeds the maximun limit(%d): %d" */,DAT_00014a84,uVar4,param_4);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    for (; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
      uVar1 = puVar2[2];
      if (uVar4 <= uVar1) {
        puVar2[2] = uVar1 - uVar4;
        return (undefined4 *)((int)puVar2 + (puVar2[1] - uVar1) + 0xc);
      }
    }
    uVar3 = 0xc;
    for (uVar1 = uVar4 + 8 >> 0xc; uVar1 != 0; uVar1 = uVar1 >> 1) {
      uVar3 = uVar3 + 1;
    }
    __size = 1 << (uVar3 & 0xff);
    puVar2 = (undefined4 *)malloc(__size);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      memset(puVar2,0,__size);
      *puVar2 = *param_1;
      *param_1 = puVar2;
      puVar2[1] = __size - 8;
      puVar2[2] = (__size - 8) - uVar4;
      puVar2 = puVar2 + 3;
    }
  }
  return puVar2;
}


