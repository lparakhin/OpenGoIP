/* FUNCTION telpop @ 0040733e */

undefined8 telpop(long param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  
  *(undefined4 *)(param_1 + 0xbc) = param_2;
  iVar1 = check_sms_remain_count(param_1);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else if (*(long *)((long)*(int *)(param_1 + 0xd8) * 8 + telhead) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    local_18 = *(undefined8 **)((long)*(int *)(param_1 + 0xd8) * 8 + telhead);
    local_20 = (undefined8 *)0x0;
    for (; local_18 != (undefined8 *)0x0; local_18 = (undefined8 *)*local_18) {
      for (local_10 = (undefined8 *)local_18[1];
          (local_10 != (undefined8 *)0x0 && (local_10[1] != param_1));
          local_10 = (undefined8 *)*local_10) {
      }
      if (local_10 == (undefined8 *)0x0) break;
      local_20 = local_18;
    }
    if (local_18 == (undefined8 *)0x0) {
      uVar2 = 0xffffffff;
    }
    else {
      *(undefined8 *)(param_1 + 0xa8) = local_18[2];
      *(undefined8 **)(param_1 + 0xb0) = local_18;
      if (local_20 == (undefined8 *)0x0) {
        *(undefined8 *)(telhead + (long)*(int *)(param_1 + 0xd8) * 8) =
             **(undefined8 **)((long)*(int *)(param_1 + 0xd8) * 8 + telhead);
      }
      else {
        *local_20 = *local_18;
      }
      *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(local_18 + 3);
      uVar2 = 0;
    }
  }
  return uVar2;
}



