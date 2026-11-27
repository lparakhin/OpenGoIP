/* FUNCTION get_num @ 00411e6f */

void get_num(undefined4 param_1,int param_2,char *param_3)

{
  size_t sVar1;
  long lVar2;
  char *pcVar3;
  char local_268 [64];
  char local_228 [512];
  undefined8 *local_28;
  undefined8 local_20;
  char *local_18;
  char *local_10;
  
  pcVar3 = local_268;
  for (lVar2 = 8; lVar2 != 0; lVar2 = lVar2 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3[4] = '\0';
    pcVar3[5] = '\0';
    pcVar3[6] = '\0';
    pcVar3[7] = '\0';
    pcVar3 = pcVar3 + 8;
  }
  local_18 = param_3;
  sprintf(local_228,"select num_prefix,num_postfix from prov where id=\'%d\'",param_2);
  local_20 = db_query_store_result(local_228);
  local_28 = (undefined8 *)db_fetch_row(local_20);
  if (local_28 != (undefined8 *)0x0) {
    if (*(char *)*local_28 != '\0') {
      local_10 = strstr(param_3,(char *)*local_28);
      if (local_10 == (char *)0x0) {
        return;
      }
      sVar1 = strlen((char *)*local_28);
      local_18 = local_10 + sVar1;
    }
    if ((*(char *)local_28[1] == '\0') ||
       (local_10 = strstr(local_18 + 1,(char *)local_28[1]), local_10 == (char *)0x0)) {
      sVar1 = strlen(local_18);
      local_10 = local_18 + sVar1;
    }
    strncpy(local_268,local_18,(long)local_10 - (long)local_18);
    background_cmd_calloc(param_1,"set_num",local_268,0);
  }
  db_free_result(local_20);
  return;
}



