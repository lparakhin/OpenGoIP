/* FUNCTION memblk_alloc @ 0806421e */

undefined4 * memblk_alloc(undefined4 *param_1,int param_2)

{
  uint uVar1;
  size_t __size;
  undefined4 *local_14;
  undefined4 *local_c;
  undefined4 *local_8;
  
  if (param_1 == (undefined4 *)0x0) {
    local_14 = (undefined4 *)0x0;
  }
  else {
    local_8 = (undefined4 *)*param_1;
    uVar1 = param_2 + 3U & 0xfffffffc;
    if (0xfff8 < uVar1) {
      dlog(0,"memblk_alloc","utils.c",0x6d,"requested block size exceeds the maximun limit(%d): %d",
           0xfff8,uVar1);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    for (; (local_8 != (undefined4 *)0x0 && ((uint)local_8[2] < uVar1));
        local_8 = (undefined4 *)*local_8) {
    }
    if (local_8 == (undefined4 *)0x0) {
      __size = calc_blksize(uVar1 + 8);
      local_c = malloc(__size);
      if (local_c == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      bzero(local_c,__size);
      *local_c = *param_1;
      *param_1 = local_c;
      local_c[1] = __size - 8;
      local_c[2] = local_c[1] - uVar1;
    }
    else {
      local_c = (undefined4 *)((local_8[1] - local_8[2]) + (int)local_8);
      local_8[2] = local_8[2] - uVar1;
    }
    local_c = local_c + 3;
    local_14 = local_c;
  }
  return local_14;
}



