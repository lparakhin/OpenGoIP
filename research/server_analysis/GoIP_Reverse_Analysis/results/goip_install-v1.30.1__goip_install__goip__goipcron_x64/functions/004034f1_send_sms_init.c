/* FUNCTION send_sms_init @ 004034f1 */

undefined8 send_sms_init(int param_1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  char local_98 [64];
  undefined8 *local_58;
  undefined8 local_50;
  long local_48;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined8 *local_30;
  undefined8 local_28;
  int local_1c;
  
  local_1c = 0;
  pcVar5 = local_98;
  for (lVar4 = 8; lVar4 != 0; lVar4 = lVar4 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\0';
    pcVar5 = pcVar5 + 8;
  }
  dlog("send_sms_init","send_sms.c",0x1ce,"start");
  db_query(
          "update message set `over`=2 where type=100 and `over`=0 and time < (NOW() - interval 24 hour)"
          );
  if (param_1 != 0) {
    sprintf(local_98,"id=\'%d\' and ",param_1);
  }
  local_28 = db_query_store_result
                       ("select id,prov,goipid,total,msg,tel from message where %s type=100 and `over`!=2 order by id limit 10000"
                        ,local_98);
  while (local_30 = (undefined8 *)db_fetch_row(local_28), local_30 != (undefined8 *)0x0) {
    iVar2 = atoi((char *)*local_30);
    local_34 = atoi((char *)local_30[1]);
    local_38 = atoi((char *)local_30[2]);
    local_3c = atoi((char *)local_30[3]);
    local_1c = 0;
    local_40 = rand();
    local_40 = local_40 +
               ((int)((long)local_40 * 0x44b82fa1 >> 0x3d) - (local_40 >> 0x1f)) * -2000000000;
    local_48 = msg_list_add(iVar2,local_30[4],local_1c,local_40);
    if (local_48 != 0) {
      local_50 = db_query_store_result
                           ("select id,telnum from sends where messageid=%d and `over`=0 and error_no IS NULL "
                            ,iVar2);
      while (local_58 = (undefined8 *)db_fetch_row(local_50), local_58 != (undefined8 *)0x0) {
        local_1c = local_1c + 1;
        uVar1 = local_58[1];
        iVar3 = atoi((char *)*local_58);
        tel_list_add(local_48,iVar3,local_40,uVar1,local_34,local_38,local_3c);
      }
      db_free_result(local_50);
      if (local_1c < 1) {
        msg_list_delete(local_48);
      }
      else {
        db_query("update message set `over`=1 where id=%d",iVar2);
        *(int *)(local_48 + 8) = local_1c;
      }
    }
  }
  db_free_result(local_28);
  return 0;
}



