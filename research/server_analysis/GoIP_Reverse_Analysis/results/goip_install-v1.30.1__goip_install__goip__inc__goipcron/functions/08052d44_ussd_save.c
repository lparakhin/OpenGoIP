/* FUNCTION ussd_save @ 08052d44 */

void ussd_save(int param_1,int param_2,char *param_3,char *param_4,char *param_5,char *param_6,
              int param_7)

{
  char *local_418;
  char local_40c [512];
  char local_20c [512];
  int local_c;
  char *local_8;
  
  memset(local_20c,0,0x200);
  local_c = 0;
  for (local_8 = param_4; *local_8 != '\0'; local_8 = local_8 + 1) {
    if ((*local_8 == '\'') || (*local_8 == '\\')) {
      local_20c[local_c] = '\\';
      local_c = local_c + 1;
    }
    local_20c[local_c] = *local_8;
    local_c = local_c + 1;
  }
  if (param_1 == 0) {
    local_418 = "ERROR_MSG";
  }
  else {
    local_418 = "USSD_RETURN";
  }
  snprintf(local_40c,0x200,
           "insert into USSD set TERMID=\'%s\', USSD_MSG=\'%s\', %s=\'%s\', type=\'%d\', INSERTTIME=now(), card=\'%s\', recharge_ok=\'%d\'"
           ,param_5,param_3,local_418,local_20c,param_2,param_6,param_7);
  db_query(local_40c);
  return;
}



