/* FUNCTION send_sms_init @ 0805960a */

undefined4 send_sms_init(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char local_74 [64];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  local_14 = 0;
  pcVar4 = local_74;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\0';
    pcVar4 = pcVar4 + 4;
  }
  dlog("send_sms_init","send_sms.c",0x1ce,"start");
  db_query(
          "update message set `over`=2 where type=100 and `over`=0 and time < (NOW() - interval 24 hour)"
          );
  if (param_1 != 0) {
    sprintf(local_74,"id=\'%d\' and ",param_1);
  }
  local_34 = db_query_store_result
                       ("select id,prov,goipid,total,msg,tel from message where %s type=100 and `over`!=2 order by id limit 10000"
                        ,local_74);
  while( true ) {
    local_2c = (undefined4 *)db_fetch_row(local_34);
    if (local_2c == (undefined4 *)0x0) break;
    iVar3 = atoi((char *)*local_2c);
    local_24 = atoi((char *)local_2c[1]);
    local_20 = atoi((char *)local_2c[2]);
    local_1c = atoi((char *)local_2c[3]);
    local_14 = 0;
    local_18 = rand();
    local_18 = local_18 +
               ((int)((longlong)local_18 * 0x44b82fa1 >> 0x3d) - (local_18 >> 0x1f)) * -2000000000;
    local_10 = msg_list_add(iVar3,local_2c[4],local_14,local_18);
    if (local_10 != 0) {
      local_30 = db_query_store_result
                           ("select id,telnum from sends where messageid=%d and `over`=0 and error_no IS NULL "
                            ,iVar3);
      while( true ) {
        local_28 = (undefined4 *)db_fetch_row(local_30);
        if (local_28 == (undefined4 *)0x0) break;
        local_14 = local_14 + 1;
        uVar1 = local_28[1];
        iVar2 = atoi((char *)*local_28);
        tel_list_add(local_10,iVar2,local_18,uVar1,local_24,local_20,local_1c);
      }
      db_free_result(local_30);
      if (local_14 < 1) {
        msg_list_delete(local_10);
      }
      else {
        db_query("update message set `over`=1 where id=%d",iVar3);
        *(int *)(local_10 + 8) = local_14;
      }
    }
  }
  db_free_result(local_34);
  return 0;
}



