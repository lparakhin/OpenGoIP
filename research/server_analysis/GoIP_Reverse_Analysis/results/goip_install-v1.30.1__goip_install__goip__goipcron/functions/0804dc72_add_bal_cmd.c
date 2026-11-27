/* FUNCTION add_bal_cmd @ 0804dc72 */

void add_bal_cmd(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char local_228 [512];
  undefined4 *local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  sprintf(local_228,
          "SELECT id,name,host,port,password FROM goip where provider=\'%d\' and id=\'%d\' and alive=1 and gsm_status!=\'LOGOUT\'"
          ,param_1,param_2);
  local_1c = db_query_store_result(local_228);
  local_24 = (undefined4 *)db_fetch_row(local_1c);
  if (local_24 != (undefined4 *)0x0) {
    sprintf(local_228,
            "select id,crontime,prov_id,auto_ussd,type,auto_sms_num,auto_sms_msg,group_id,auto_disconnect_after_bal,auto_ussd_step2_start_r,auto_ussd_step2,bal_delay from auto_ussd where prov_id=\'%d\'"
            ,param_1);
    local_20 = db_query_store_result(local_228);
    local_28 = (undefined4 *)db_fetch_row(local_20);
    if (local_28 != (undefined4 *)0x0) {
      iVar4 = atoi((char *)local_28[4]);
      local_18 = iVar4;
      dlog("add_bal_cmd","auto_ussd.c",0x40a,&DAT_0805adf3,iVar4);
      if (((local_18 < 2) || (*(char *)local_28[9] == '\0')) || (*(char *)local_28[10] == '\0')) {
        if ((local_18 == 0) || (1 < local_18)) {
          iVar4 = atoi((char *)local_28[0xb]);
          dlog("add_bal_cmd","auto_ussd.c",0x411,"add_ussd, bal delay:%d\n",iVar4);
          iVar4 = atoi((char *)*local_28);
          iVar5 = atoi((char *)local_28[0xb]);
          iVar6 = atoi((char *)local_28[8]);
          iVar7 = atoi((char *)local_28[7]);
          iVar8 = atoi((char *)local_24[3]);
          uVar1 = local_24[2];
          iVar9 = atoi((char *)local_28[2]);
          iVar10 = atoi((char *)*local_24);
          auto_ussd_calloc(local_28[3],local_24[1],local_24[4],iVar10,iVar9,uVar1,iVar8,6,
                           &DAT_0805a103,0,&DAT_0805a103,&DAT_0805a103,iVar7,iVar6,0,0,iVar5,0,iVar4
                          );
        }
        else {
          dlog("add_bal_cmd","auto_ussd.c",0x415,"add_sms\n",iVar4);
          iVar4 = atoi((char *)local_28[0xb]);
          iVar5 = atoi((char *)*local_24);
          add_sms(local_28[6],local_28[5],iVar5,param_1,iVar4);
          for (local_14 = kahead; (local_14 != 0 && (*(int *)(local_14 + 4) != param_2));
              local_14 = *(int *)(local_14 + 0x120)) {
          }
          if (local_14 != 0) {
            *(undefined4 *)(local_14 + 0x124) = 1;
          }
        }
      }
      else {
        iVar4 = atoi((char *)local_28[0xb]);
        dlog("add_bal_cmd","auto_ussd.c",0x40c,"add_ussd, bal delay:%d\n",iVar4);
        iVar4 = atoi((char *)*local_28);
        iVar5 = atoi((char *)local_28[0xb]);
        uVar1 = local_28[10];
        uVar2 = local_28[9];
        iVar6 = atoi((char *)local_28[8]);
        iVar7 = atoi((char *)local_28[7]);
        iVar8 = atoi((char *)local_24[3]);
        uVar3 = local_24[2];
        iVar9 = atoi((char *)local_28[2]);
        iVar10 = atoi((char *)*local_24);
        auto_ussd_calloc(local_28[3],local_24[1],local_24[4],iVar10,iVar9,uVar3,iVar8,6,
                         &DAT_0805a103,0,&DAT_0805a103,&DAT_0805a103,iVar7,iVar6,uVar2,uVar1,iVar5,0
                         ,iVar4);
      }
    }
    db_free_result(local_20);
  }
  db_free_result(local_1c);
  return;
}



