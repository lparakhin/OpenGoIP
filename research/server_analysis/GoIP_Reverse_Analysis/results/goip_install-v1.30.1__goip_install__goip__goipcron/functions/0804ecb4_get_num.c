/* FUNCTION get_num @ 0804ecb4 */

void get_num(undefined4 param_1,int param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char local_258 [64];
  char local_218 [512];
  char *local_18;
  char *local_14;
  undefined4 *local_10;
  undefined4 local_c;
  
  pcVar4 = local_258;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\0';
    pcVar4 = pcVar4 + 4;
  }
  local_14 = param_3;
  sprintf(local_218,"select num_prefix,num_postfix from prov where id=\'%d\'",param_2);
  local_c = db_query_store_result(local_218);
  local_10 = (undefined4 *)db_fetch_row(local_c);
  if (local_10 != (undefined4 *)0x0) {
    if (*(char *)*local_10 != '\0') {
      local_18 = strstr(param_3,(char *)*local_10);
      if (local_18 == (char *)0x0) {
        db_free_result(local_c);
        return;
      }
      uVar3 = 0xffffffff;
      pcVar4 = (char *)*local_10;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      local_14 = local_18 + (~uVar3 - 1);
    }
    if ((*(char *)local_10[1] == '\0') ||
       (local_18 = strstr(local_14 + 1,(char *)local_10[1]), local_18 == (char *)0x0)) {
      uVar3 = 0xffffffff;
      pcVar4 = local_14;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      local_18 = local_14 + (~uVar3 - 1);
    }
    strncpy(local_258,local_14,(int)local_18 - (int)local_14);
    background_cmd_calloc(param_1,"set_num",local_258,0);
  }
  db_free_result(local_c);
  return;
}



