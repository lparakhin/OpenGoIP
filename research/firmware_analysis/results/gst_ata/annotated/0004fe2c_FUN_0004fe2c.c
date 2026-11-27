/* 0004fe2c FUN_0004fe2c */

undefined4 * FUN_0004fe2c(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
    if (DAT_0004ff28 < uVar4) {
      FUN_000520dc(0,DAT_0004ff30 /* "memblk_alloc" */,DAT_0004ff34 /* "utils.c" */,0x6d,DAT_0004ff2c /* "requested block size exceeds the maximun limit(%d): %d" */,DAT_0004ff28,uVar4,param_4);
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


