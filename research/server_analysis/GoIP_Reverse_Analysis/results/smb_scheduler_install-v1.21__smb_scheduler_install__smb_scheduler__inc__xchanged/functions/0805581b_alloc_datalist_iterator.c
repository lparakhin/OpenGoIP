/* FUNCTION alloc_datalist_iterator @ 0805581b */

undefined4 * alloc_datalist_iterator(int param_1)

{
  undefined4 *local_8;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    local_8 = (undefined4 *)memblk_alloc(param_1,0xc);
    *local_8 = 0;
    local_8[1] = 0;
    local_8[2] = 0;
  }
  else {
    local_8 = *(undefined4 **)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = local_8[2];
    local_8[2] = 0;
  }
  return local_8;
}



