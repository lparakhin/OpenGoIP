/* 0001cfe4 memblk_alloc */

undefined4 * memblk_alloc(undefined4 *param_1,int param_2)

{
  uint uVar1;
  size_t __size;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    uVar5 = param_2 + 3U & 0xfffffffc;
    puVar4 = (undefined4 *)*param_1;
    if (DAT_0001d08c < uVar5) {
      dlog(0,DAT_0001d094 /* memblk_alloc */,DAT_0001d098 /* utils.c */,0x6d,DAT_0001d090 /* requested block size exceeds the maximun limit(%d): %d */,DAT_0001d08c,uVar5);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    for (; (puVar4 != (undefined4 *)0x0 && ((uint)puVar4[2] < uVar5));
        puVar4 = (undefined4 *)*puVar4) {
    }
    if (puVar4 == (undefined4 *)0x0) {
      uVar3 = 0xc;
      for (uVar1 = uVar5 + 8 >> 0xc; uVar1 != 0; uVar1 = uVar1 >> 1) {
        uVar3 = uVar3 + 1;
      }
      __size = 1 << (uVar3 & 0xff);
      puVar4 = (undefined4 *)malloc(__size);
      puVar2 = (undefined4 *)0x0;
      if (puVar4 != (undefined4 *)0x0) {
        memset(puVar4,0,__size);
        *puVar4 = *param_1;
        *param_1 = puVar4;
        puVar4[1] = __size - 8;
        puVar2 = puVar4 + 3;
        puVar4[2] = (__size - 8) - uVar5;
      }
    }
    else {
      puVar2 = (undefined4 *)((int)puVar4 + (puVar4[1] - puVar4[2]) + 0xc);
      puVar4[2] = puVar4[2] - uVar5;
    }
  }
  return puVar2;
}


