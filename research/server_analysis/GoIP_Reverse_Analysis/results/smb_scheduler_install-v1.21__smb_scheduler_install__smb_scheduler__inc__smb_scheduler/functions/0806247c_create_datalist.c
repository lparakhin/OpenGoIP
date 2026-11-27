/* FUNCTION create_datalist @ 0806247c */

undefined4 * create_datalist(void)

{
  undefined4 *local_18;
  undefined4 local_c [2];
  
  local_c[0] = 0;
  local_18 = (undefined4 *)memblk_alloc(local_c,0x18);
  if (local_18 == (undefined4 *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    *local_18 = 0;
    local_18[1] = 0;
    local_18[2] = 0;
    local_18[3] = 0;
    local_18[4] = 0;
    local_18[5] = 0;
    *local_18 = local_c[0];
  }
  return local_18;
}



