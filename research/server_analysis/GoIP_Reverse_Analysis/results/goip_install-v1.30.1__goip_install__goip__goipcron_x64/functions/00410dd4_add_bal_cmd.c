/* FUNCTION add_bal_cmd @ 00410dd4 */

void add_bal_cmd(int param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char local_268 [516];
  int local_64;
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 *local_50;
  undefined8 local_48;
  long local_40;
  
  sprintf(local_268,
          "SELECT id,name,host,port,password FROM goip where provider=\'%d\' and id=\'%d\' and alive=1 and gsm_status!=\'LOGOUT\'"
          ,param_1,param_2);
  local_48 = db_query_store_result(local_268);
  local_50 = (undefined8 *)db_fetch_row(local_48);
  if (local_50 != (undefined8 *)0x0) {
    sprintf(local_268,
            "select id,crontime,prov_id,auto_ussd,type,auto_sms_num,auto_sms_msg,group_id,auto_disconnect_after_bal,auto_ussd_step2_start_r,auto_ussd_step2,bal_delay from auto_ussd where prov_id=\'%d\'"
            ,param_1);
    local_58 = db_query_store_result(local_268);
    local_60 = (undefined8 *)db_fetch_row(local_58);
    if (local_60 != (undefined8 *)0x0) {
      local_64 = atoi((char *)local_60[4]);
      dlog("add_bal_cmd","auto_ussd.c",0x3e4,&DAT_004163ab,local_64);
      if (((local_64 < 2) || (*(char *)local_60[9] == '\0')) || (*(char *)local_60[10] == '\0')) {
        if ((local_64 == 0) || (1 < local_64)) {
          iVar4 = atoi((char *)local_60[0xb]);
          dlog("add_bal_cmd","auto_ussd.c",0x3eb,"add_ussd, bal delay:%d\n",iVar4);
          iVar4 = atoi((char *)*local_60);
          iVar5 = atoi((char *)local_60[0xb]);
          iVar6 = atoi((char *)local_60[8]);
          iVar7 = atoi((char *)local_60[7]);
          iVar8 = atoi((char *)local_50[3]);
          uVar1 = local_50[2];
          iVar9 = atoi((char *)local_60[2]);
          iVar10 = atoi((char *)*local_50);
          auto_ussd_calloc(local_60[3],local_50[1],local_50[4],iVar10,iVar9,uVar1,iVar8,6,
                           &DAT_0041578f,0,&DAT_0041578f,&DAT_0041578f,iVar7,iVar6,0,0,iVar5,0,iVar4
                          );
        }
        else {
          dlog("add_bal_cmd","auto_ussd.c",0x3ef,"add_sms\n");
          iVar4 = atoi((char *)local_60[0xb]);
          iVar5 = atoi((char *)*local_50);
          add_sms(local_60[6],local_60[5],iVar5,param_1,iVar4);
          for (local_40 = kahead; (local_40 != 0 && (*(int *)(local_40 + 8) != param_2));
              local_40 = *(long *)(local_40 + 0x138)) {
          }
          if (local_40 != 0) {
            *(undefined4 *)(local_40 + 0x140) = 1;
          }
        }
      }
      else {
        iVar4 = atoi((char *)local_60[0xb]);
        dlog("add_bal_cmd","auto_ussd.c",0x3e6,"add_ussd, bal delay:%d\n",iVar4);
        iVar4 = atoi((char *)*local_60);
        iVar5 = atoi((char *)local_60[0xb]);
        uVar1 = local_60[10];
        uVar2 = local_60[9];
        iVar6 = atoi((char *)local_60[8]);
        iVar7 = atoi((char *)local_60[7]);
        iVar8 = atoi((char *)local_50[3]);
        uVar3 = local_50[2];
        iVar9 = atoi((char *)local_60[2]);
        iVar10 = atoi((char *)*local_50);
        auto_ussd_calloc(local_60[3],local_50[1],local_50[4],iVar10,iVar9,uVar3,iVar8,6,
                         &DAT_0041578f,0,&DAT_0041578f,&DAT_0041578f,iVar7,iVar6,uVar2,uVar1,iVar5,0
                         ,iVar4);
      }
    }
  }
  db_free_result(local_48);
  return;
}



