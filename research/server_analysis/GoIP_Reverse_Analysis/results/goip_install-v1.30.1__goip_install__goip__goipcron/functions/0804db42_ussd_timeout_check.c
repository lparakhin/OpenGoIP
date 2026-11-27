/* FUNCTION ussd_timeout_check @ 0804db42 */

void ussd_timeout_check(int param_1)

{
  char local_20c [512];
  int local_c;
  int local_8;
  
  local_8 = auto_ussd_head;
  while (local_8 != 0) {
    if ((*(int *)(local_8 + 0x344) == 0) || (param_1 <= *(int *)(local_8 + 0x344) + 0x1e)) {
      local_8 = *(int *)(local_8 + 0x454);
    }
    else {
      if (*(int *)(local_8 + 0x2e8) == 2) {
        sprintf(local_20c,"update recharge_card set used=\'%d\' where id=%d",0,
                *(int *)(local_8 + 0x2e4));
        db_query(local_20c);
      }
      local_c = *(int *)(local_8 + 0x454);
      auto_ussd_free(local_8);
      local_8 = local_c;
    }
  }
  return;
}



