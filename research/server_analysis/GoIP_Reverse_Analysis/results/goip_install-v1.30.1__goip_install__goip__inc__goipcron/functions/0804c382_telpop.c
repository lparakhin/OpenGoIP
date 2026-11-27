/* FUNCTION telpop @ 0804c382 */

undefined4 telpop(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_18;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  *(undefined4 *)(param_1 + 0xac) = param_2;
  iVar1 = check_sms_remain_count(param_1);
  if (iVar1 == 0) {
    local_18 = 0xffffffff;
  }
  else if (*(int *)(*(int *)(param_1 + 0xbc) * 4 + telhead) == 0) {
    local_18 = 0xffffffff;
  }
  else {
    local_c = *(undefined4 **)(*(int *)(param_1 + 0xbc) * 4 + telhead);
    local_8 = (undefined4 *)0x0;
    for (; local_c != (undefined4 *)0x0; local_c = (undefined4 *)*local_c) {
      for (local_10 = (undefined4 *)local_c[1];
          (local_10 != (undefined4 *)0x0 && (local_10[1] != param_1));
          local_10 = (undefined4 *)*local_10) {
      }
      if (local_10 == (undefined4 *)0x0) break;
      local_8 = local_c;
    }
    if (local_c == (undefined4 *)0x0) {
      local_18 = 0xffffffff;
    }
    else {
      *(undefined4 *)(param_1 + 0xa0) = local_c[2];
      *(undefined4 **)(param_1 + 0xa4) = local_c;
      if (local_8 == (undefined4 *)0x0) {
        *(undefined4 *)(*(int *)(param_1 + 0xbc) * 4 + telhead) =
             **(undefined4 **)(*(int *)(param_1 + 0xbc) * 4 + telhead);
      }
      else {
        *local_8 = *local_c;
      }
      *(undefined4 *)(param_1 + 0xa8) = local_c[3];
      local_18 = 0;
    }
  }
  return local_18;
}



