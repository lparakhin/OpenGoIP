/* FUNCTION memblk_alloc @ 0805ab43 */

undefined4 * memblk_alloc(undefined4 *param_1,int param_2)

{
  uint uVar1;
  size_t __size;
  size_t sVar2;
  undefined4 *puVar3;
  undefined4 *local_20;
  undefined4 *local_18;
  undefined4 *local_14;
  
  if (param_1 == (undefined4 *)0x0) {
    local_20 = (undefined4 *)0x0;
  }
  else {
    local_18 = (undefined4 *)*param_1;
    uVar1 = param_2 + 3U & 0xfffffffc;
    if (0xfff8 < uVar1) {
      dlog(0,"memblk_alloc","utils.c",0x6d,"requested block size exceeds the maximun limit(%d): %d",
           0xfff8,uVar1);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    for (; (local_18 != (undefined4 *)0x0 && ((uint)local_18[2] < uVar1));
        local_18 = (undefined4 *)*local_18) {
    }
    if (local_18 == (undefined4 *)0x0) {
      __size = calc_blksize(uVar1 + 8);
      local_14 = malloc(__size);
      if (local_14 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      puVar3 = local_14;
      for (sVar2 = __size; sVar2 != 0; sVar2 = sVar2 - 1) {
        *(undefined1 *)puVar3 = 0;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
      }
      *local_14 = *param_1;
      *param_1 = local_14;
      local_14[1] = __size - 8;
      local_14[2] = local_14[1] - uVar1;
      local_14 = local_14 + 3;
    }
    else {
      local_14 = (undefined4 *)((int)local_18 + (local_18[1] - local_18[2]) + 0xc);
      local_18[2] = local_18[2] - uVar1;
    }
    local_20 = local_14;
  }
  return local_20;
}



