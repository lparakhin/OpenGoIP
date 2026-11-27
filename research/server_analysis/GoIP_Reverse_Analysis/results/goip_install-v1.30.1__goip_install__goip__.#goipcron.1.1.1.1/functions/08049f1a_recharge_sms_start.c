/* FUNCTION recharge_sms_start @ 08049f1a */

void recharge_sms_start(int param_1)

{
  time_t tVar1;
  time_t *local_8;
  
  for (local_8 = auto_recharge_sms_head; local_8 != (time_t *)0x0; local_8 = (time_t *)local_8[0x1d]
      ) {
    if (local_8[1] == param_1) {
      tVar1 = time((time_t *)0x0);
      *local_8 = tVar1;
    }
  }
  return;
}



