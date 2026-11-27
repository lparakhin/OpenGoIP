/* FUNCTION create_datalist @ 0805e0b0 */

undefined4 * create_datalist(void)

{
  undefined4 *local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  local_c = 0;
  local_8 = (undefined4 *)memblk_alloc(&local_c,0x18);
  if (local_8 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    bzero(local_8,0x18);
    *local_8 = local_c;
    local_10 = local_8;
  }
  return local_10;
}



