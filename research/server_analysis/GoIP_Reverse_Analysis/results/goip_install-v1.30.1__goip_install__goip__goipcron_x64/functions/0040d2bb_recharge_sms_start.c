/* FUNCTION recharge_sms_start @ 0040d2bb */

void recharge_sms_start(int param_1)

{
  time_t tVar1;
  undefined4 *local_10;
  
  for (local_10 = auto_recharge_sms_head; local_10 != (undefined4 *)0x0;
      local_10 = *(undefined4 **)(local_10 + 0x1e)) {
    if (local_10[1] == param_1) {
      tVar1 = time((time_t *)0x0);
      *local_10 = (int)tVar1;
    }
  }
  return;
}



