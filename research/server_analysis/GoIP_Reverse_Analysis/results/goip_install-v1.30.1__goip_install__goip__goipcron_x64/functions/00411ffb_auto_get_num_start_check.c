/* FUNCTION auto_get_num_start_check @ 00411ffb */

undefined8 auto_get_num_start_check(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  char local_238 [512];
  undefined8 *local_38;
  undefined8 local_30;
  
  sprintf(local_238,
          "SELECT goip.id,name,host,port,password,provider,auto_num_ussd,auto_num_c FROM goip left join prov on goip.provider=prov.id where name=\'%s\' and alive=1 and gsm_status!=\'LOGOUT\' and num=\'\' and auto_num_ussd!=\'\'"
          ,param_1);
  local_30 = db_query_store_result(local_238);
  local_38 = (undefined8 *)db_fetch_row(local_30);
  if (local_38 == (undefined8 *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    iVar1 = atoi((char *)local_38[7]);
    if (iVar1 < 5) {
      iVar1 = atoi((char *)local_38[3]);
      uVar4 = local_38[2];
      iVar2 = atoi((char *)local_38[5]);
      iVar3 = atoi((char *)*local_38);
      auto_ussd_calloc(local_38[6],param_1,local_38[4],iVar3,iVar2,uVar4,iVar1,8,&DAT_0041578f,0,
                       &DAT_0041578f,&DAT_0041578f,0,0,0,0,0,0,0);
      db_query("update goip set auto_num_c=auto_num_c+1 where name=\'%s\'",param_1);
    }
    db_free_result(local_30);
    uVar4 = 0;
  }
  return uVar4;
}



