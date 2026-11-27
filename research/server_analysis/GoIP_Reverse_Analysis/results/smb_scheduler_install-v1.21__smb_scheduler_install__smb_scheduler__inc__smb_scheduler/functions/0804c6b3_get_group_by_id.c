/* FUNCTION get_group_by_id @ 0804c6b3 */

undefined4 get_group_by_id(int param_1)

{
  undefined4 local_8;
  
  if (param_1 < 0x400) {
    local_8 = *(undefined4 *)(groups + param_1 * 4);
  }
  else {
    local_8 = 0;
  }
  return local_8;
}



