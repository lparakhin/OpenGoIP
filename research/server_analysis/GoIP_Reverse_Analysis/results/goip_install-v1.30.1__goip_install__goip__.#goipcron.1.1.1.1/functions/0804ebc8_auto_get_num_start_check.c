/* FUNCTION auto_get_num_start_check @ 0804ebc8 */

undefined4 auto_get_num_start_check(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_224;
  char local_218 [512];
  undefined4 *local_18;
  undefined4 local_14;
  
  sprintf(local_218,
          "SELECT goip.id,name,host,port,password,provider,auto_num_ussd,auto_num_c FROM goip left join prov on goip.provider=prov.id where name=\'%s\' and alive=1 and gsm_status!=\'LOGOUT\' and num=\'\' and auto_num_ussd!=\'\'"
          ,param_1);
  local_14 = db_query_store_result(local_218);
  local_18 = (undefined4 *)db_fetch_row(local_14);
  if (local_18 == (undefined4 *)0x0) {
    local_224 = 0xffffffff;
  }
  else {
    iVar2 = atoi((char *)local_18[7]);
    if (iVar2 < 5) {
      iVar2 = atoi((char *)local_18[3]);
      uVar1 = local_18[2];
      iVar3 = atoi((char *)local_18[5]);
      iVar4 = atoi((char *)*local_18);
      auto_ussd_calloc(local_18[6],param_1,local_18[4],iVar4,iVar3,uVar1,iVar2,8,&DAT_08057a53,0,
                       &DAT_08057a53,&DAT_08057a53,0,0,0,0,0,0,0);
      db_query("update goip set auto_num_c=auto_num_c+1 where name=\'%s\'",param_1);
    }
    db_free_result(local_14);
    local_224 = 0;
  }
  return local_224;
}



