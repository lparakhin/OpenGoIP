/* FUNCTION auto_recharge_sms_timeout_check @ 0805735e */

void auto_recharge_sms_timeout_check(int param_1)

{
  char local_208 [512];
  int *local_8;
  
  for (local_8 = auto_recharge_sms_head; local_8 != (int *)0x0; local_8 = (int *)local_8[0x1d]) {
    if ((*local_8 != 0) && (*local_8 + 0x3c < param_1)) {
      sprintf(local_208,"update recharge_card set used=\'%d\' where id=%d",0,local_8[1]);
      db_query(local_208);
      del_recharge_sms(local_8[1]);
    }
  }
  return;
}



