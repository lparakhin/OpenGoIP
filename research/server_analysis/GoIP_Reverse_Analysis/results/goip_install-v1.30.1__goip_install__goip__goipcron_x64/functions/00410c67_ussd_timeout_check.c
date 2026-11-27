/* FUNCTION ussd_timeout_check @ 00410c67 */

void ussd_timeout_check(int param_1)

{
  char local_218 [512];
  long local_18;
  long local_10;
  
  local_10 = auto_ussd_head;
  while (local_10 != 0) {
    if ((*(int *)(local_10 + 0x344) == 0) || (param_1 <= *(int *)(local_10 + 0x344) + 0x1e)) {
      local_10 = *(long *)(local_10 + 0x458);
    }
    else {
      if (*(int *)(local_10 + 0x2e8) == 2) {
        sprintf(local_218,"update recharge_card set used=\'%d\' where id=%d",0,
                *(int *)(local_10 + 0x2e4));
        db_query(local_218);
      }
      local_18 = *(long *)(local_10 + 0x458);
      auto_ussd_free(local_10);
      local_10 = local_18;
    }
  }
  return;
}



