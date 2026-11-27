/* FUNCTION unregister_group @ 0804bc46 */

undefined4 unregister_group(int param_1)

{
  undefined4 local_8;
  
  if (param_1 < 0x400) {
    if (*(int *)(groups + param_1 * 4) == 0) {
      local_8 = 0xffffffff;
    }
    else {
      *(undefined4 *)(groups + param_1 * 4) = 0;
      local_8 = 0;
    }
  }
  else {
    local_8 = 0xffffffff;
  }
  return local_8;
}



