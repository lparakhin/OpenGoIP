/* 0001d154 memblk_alloc */

undefined4 * memblk_alloc(undefined4 *param_1,int param_2)

{
  size_t __size;
  uint uVar1;
  undefined4 *local_28;
  undefined4 *local_20;
  undefined4 *local_1c;
  
  if (param_1 == (undefined4 *)0x0) {
    local_28 = (undefined4 *)0x0;
  }
  else {
    local_1c = (undefined4 *)*param_1;
    uVar1 = param_2 + 3U & 0xfffffffc;
    if (0xfff8 < uVar1) {
      dlog(0,DAT_0001d32c /* memblk_alloc */,DAT_0001d330 /* utils.c */,0x6d,DAT_0001d328 /* requested block size exceeds the maximun limit(%d): %d */,0xfff8,uVar1);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    for (; (local_1c != (undefined4 *)0x0 && ((uint)local_1c[2] < uVar1));
        local_1c = (undefined4 *)*local_1c) {
    }
    if (local_1c == (undefined4 *)0x0) {
      __size = FUN_0001d480(uVar1 + 8);
      local_20 = (undefined4 *)malloc(__size);
      if (local_20 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      memset(local_20,0,__size);
      *local_20 = *param_1;
      *param_1 = local_20;
      local_20[1] = __size - 8;
      local_20[2] = local_20[1] - uVar1;
    }
    else {
      local_20 = (undefined4 *)((local_1c[1] - local_1c[2]) + (int)local_1c);
      local_1c[2] = local_1c[2] - uVar1;
    }
    local_20 = local_20 + 3;
    local_28 = local_20;
  }
  return local_28;
}


