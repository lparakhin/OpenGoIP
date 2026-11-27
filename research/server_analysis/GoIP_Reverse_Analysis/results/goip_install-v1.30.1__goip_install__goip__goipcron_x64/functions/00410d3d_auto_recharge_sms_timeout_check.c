/* FUNCTION auto_recharge_sms_timeout_check @ 00410d3d */

void auto_recharge_sms_timeout_check(int param_1)

{
  char local_218 [520];
  int *local_10;
  
  for (local_10 = auto_recharge_sms_head; local_10 != (int *)0x0;
      local_10 = *(int **)(local_10 + 0x1e)) {
    if ((*local_10 != 0) && (*local_10 + 0x3c < param_1)) {
      sprintf(local_218,"update recharge_card set used=\'%d\' where id=%d",0,local_10[1]);
      db_query(local_218);
      del_recharge_sms(local_10[1]);
    }
  }
  return;
}



