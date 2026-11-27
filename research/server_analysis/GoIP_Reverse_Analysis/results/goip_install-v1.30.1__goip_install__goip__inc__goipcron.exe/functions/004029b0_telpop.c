/* FUNCTION telpop @ 004029b0 */

/* telpop */

undefined4 __cdecl telpop(int param_1)

{
  undefined4 local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  
  if (*(int *)(*(int *)(param_1 + 0xb8) * 4 + _telhead) == 0) {
    local_18 = 0xffffffff;
  }
  else {
    local_10 = *(undefined4 **)(*(int *)(param_1 + 0xb8) * 4 + _telhead);
    local_14 = (undefined4 *)0x0;
    for (; local_10 != (undefined4 *)0x0; local_10 = (undefined4 *)*local_10) {
      for (local_c = (undefined4 *)local_10[1];
          (local_c != (undefined4 *)0x0 && (local_c[1] != param_1));
          local_c = (undefined4 *)*local_c) {
      }
      if (local_c == (undefined4 *)0x0) break;
      local_14 = local_10;
    }
    if (local_10 == (undefined4 *)0x0) {
      local_18 = 0xffffffff;
    }
    else {
      *(undefined4 *)(param_1 + 0xa0) = local_10[2];
      *(undefined4 **)(param_1 + 0xa4) = local_10;
      if (local_14 == (undefined4 *)0x0) {
        *(undefined4 *)(*(int *)(param_1 + 0xb8) * 4 + _telhead) =
             **(undefined4 **)(*(int *)(param_1 + 0xb8) * 4 + _telhead);
      }
      else {
        *local_14 = *local_10;
      }
      *(undefined4 *)(param_1 + 0xa8) = local_10[3];
      local_18 = 0;
    }
  }
  return local_18;
}



