/* FUNCTION ussd_save @ 0040c4e0 */

void ussd_save(int param_1,int param_2,char *param_3,char *param_4,char *param_5,char *param_6,
              int param_7)

{
  char cVar1;
  char *pcVar2;
  long lVar3;
  char local_418 [512];
  char local_218 [512];
  char *local_18;
  int local_c;
  
  pcVar2 = local_218;
  for (lVar3 = 0x40; lVar3 != 0; lVar3 = lVar3 + -1) {
    pcVar2[0] = '\0';
    pcVar2[1] = '\0';
    pcVar2[2] = '\0';
    pcVar2[3] = '\0';
    pcVar2[4] = '\0';
    pcVar2[5] = '\0';
    pcVar2[6] = '\0';
    pcVar2[7] = '\0';
    pcVar2 = pcVar2 + 8;
  }
  local_c = 0;
  local_18 = param_4;
  while (*local_18 != '\0') {
    if ((*local_18 == '\'') || (*local_18 == '\\')) {
      lVar3 = (long)local_c;
      local_c = local_c + 1;
      local_218[lVar3] = '\\';
    }
    cVar1 = *local_18;
    lVar3 = (long)local_c;
    local_18 = local_18 + 1;
    local_c = local_c + 1;
    local_218[lVar3] = cVar1;
  }
  if (param_1 == 0) {
    pcVar2 = "ERROR_MSG";
  }
  else {
    pcVar2 = "USSD_RETURN";
  }
  snprintf(local_418,0x200,
           "insert into USSD set TERMID=\'%s\', USSD_MSG=\'%s\', %s=\'%s\', type=\'%d\', INSERTTIME=now(), card=\'%s\', recharge_ok=\'%d\'"
           ,param_5,param_3,pcVar2,local_218,param_2,param_6,param_7);
  db_query(local_418);
  return;
}



