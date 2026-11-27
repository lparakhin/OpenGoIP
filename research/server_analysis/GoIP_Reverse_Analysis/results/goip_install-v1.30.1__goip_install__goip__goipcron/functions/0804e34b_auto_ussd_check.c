/* FUNCTION auto_ussd_check @ 0804e34b */

undefined4 auto_ussd_check(void)

{
  char *param3;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char local_248 [512];
  int local_48;
  int local_44;
  int local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  int local_30;
  uint local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  local_2c = time((time_t *)0x0);
  background_cmd_check(local_2c);
  ussd_delay_check(local_2c);
  ussd_timeout_check(local_2c);
  auto_recharge_sms_timeout_check(local_2c);
  remain_count_day_check(local_2c);
  printf("now_time:%u\n",local_2c);
  if (auto_check_time + 0x3e <= local_2c) {
    memcpy(local_248,
           "select id,crontime,prov_id,auto_ussd,type,auto_sms_num,auto_sms_msg,group_id,auto_disconnect_after_bal,auto_ussd_step2_start_r,auto_ussd_step2,recharge_con_type,next_time,fixed_next_time,remain_limit,fixed_time from auto_ussd "
           ,0xe3);
    local_20 = db_query_store_result(local_248);
    iVar4 = db_num_rows(local_20);
    if (iVar4 < 1) {
      auto_check_time = local_2c;
      db_free_result(local_20);
    }
    else {
      while (local_28 = (undefined4 *)db_fetch_row(local_20), local_28 != (undefined4 *)0x0) {
        local_3c = atoi((char *)local_28[0xc]);
        local_38 = atoi((char *)local_28[0xd]);
        local_34 = atoi((char *)local_28[0xb]);
        local_30 = atoi((char *)local_28[0xe]);
        if (((local_3c <= local_2c) || ((local_34 != 0 && (local_34 != 1)))) &&
           ((local_38 <= local_2c || (local_34 != 2)))) {
          local_48 = atoi((char *)local_28[2]);
          local_40 = atoi((char *)local_28[7]);
          local_44 = atoi((char *)local_28[4]);
          dlog("auto_ussd_check","auto_ussd.c",0x465,"G:%d,P:%d, %d, %s, %s",local_40,local_48,
               local_44,local_28[5],local_28[6]);
          param3 = (char *)*local_28;
          iVar4 = atoi((char *)local_28[1]);
          sprintf(local_248,"update auto_ussd set last_time=now(), next_time=\'%u\' where id=%s",
                  iVar4 * 0x3c + local_2c,param3);
          db_query(local_248);
          if (local_40 == 0) {
            sprintf(local_248,
                    "SELECT id,name,host,port,password,remain_time FROM goip where provider=\'%d\' and alive=1 and gsm_status!=\'LOGOUT\'"
                    ,local_48);
          }
          else {
            sprintf(local_248,
                    "SELECT id,name,host,port,password,remain_time FROM goip where provider=\'%d\' and group_id=\'%d\' and alive=1 and gsm_status!=\'LOGOUT\'"
                    ,local_48,local_40);
          }
          local_1c = db_query_store_result(local_248);
LAB_0804ec4b:
          local_24 = (undefined4 *)db_fetch_row(local_1c);
          if (local_24 != (undefined4 *)0x0) {
            iVar4 = local_44;
            dlog("auto_ussd_check","auto_ussd.c",0x46e,&DAT_0805adf3,local_44);
            iVar5 = atoi((char *)local_28[0xb]);
            if (iVar5 == 3) {
              local_18 = auto_recharge_head;
              dlog("auto_ussd_check","auto_ussd.c",0x471,&DAT_0805a103,iVar4);
              for (; local_18 != 0; local_18 = *(int *)(local_18 + 0x42c)) {
                iVar4 = *(int *)(local_18 + 0x72c);
                iVar5 = atoi((char *)*local_28);
                if (((iVar4 == iVar5) && (iVar4 = atoi((char *)local_24[5]), -1 < iVar4)) &&
                   (iVar4 = atoi((char *)local_24[5]), iVar4 < local_30)) {
                  uVar1 = *(undefined4 *)(local_18 + 0x72c);
                  uVar2 = *(undefined4 *)(local_18 + 0x6e8);
                  iVar9 = local_18 + 0x600;
                  iVar4 = local_18 + 0x364;
                  iVar5 = local_18 + 0x324;
                  iVar6 = local_18 + 0x1f1;
                  iVar7 = local_18 + 0x150;
                  uVar3 = *(undefined4 *)(local_18 + 800);
                  iVar8 = atoi((char *)*local_24);
                  do_recharge(*(undefined4 *)(local_18 + 0x31c),iVar8,local_48,uVar3,iVar7,iVar6,
                              iVar5,iVar4,iVar9,uVar2,uVar1);
                  break;
                }
              }
            }
            else {
              iVar5 = atoi((char *)local_28[0xb]);
              if (iVar5 == 2) {
                local_14 = auto_recharge_head;
                dlog("auto_ussd_check","auto_ussd.c",0x47c,&DAT_0805a103,iVar4);
                for (; local_14 != 0; local_14 = *(int *)(local_14 + 0x42c)) {
                  iVar4 = *(int *)(local_14 + 0x72c);
                  iVar5 = atoi((char *)*local_28);
                  if (iVar4 == iVar5) {
                    uVar1 = *(undefined4 *)(local_14 + 0x72c);
                    uVar2 = *(undefined4 *)(local_14 + 0x6e8);
                    iVar9 = local_14 + 0x600;
                    iVar4 = local_14 + 0x364;
                    iVar5 = local_14 + 0x324;
                    iVar6 = local_14 + 0x1f1;
                    iVar7 = local_14 + 0x150;
                    uVar3 = *(undefined4 *)(local_14 + 800);
                    iVar8 = atoi((char *)*local_24);
                    do_recharge(*(undefined4 *)(local_14 + 0x31c),iVar8,local_48,uVar3,iVar7,iVar6,
                                iVar5,iVar4,iVar9,uVar2,uVar1);
                    uVar1 = local_28[0xf];
                    iVar4 = atoi((char *)*local_28);
                    update_next_fixed_time(iVar4,uVar1);
                    break;
                  }
                }
              }
              else if (((local_44 < 2) || (*(char *)local_28[9] == '\0')) ||
                      (*(char *)local_28[10] == '\0')) {
                if ((local_44 == 0) || (1 < local_44)) {
                  dlog("auto_ussd_check","auto_ussd.c",0x48c,"add_ussd\n",iVar4);
                  iVar4 = atoi((char *)*local_28);
                  iVar5 = atoi((char *)local_28[8]);
                  iVar6 = atoi((char *)local_24[3]);
                  uVar1 = local_24[2];
                  iVar7 = atoi((char *)local_28[2]);
                  iVar8 = atoi((char *)*local_24);
                  auto_ussd_calloc(local_28[3],local_24[1],local_24[4],iVar8,iVar7,uVar1,iVar6,1,
                                   &DAT_0805a103,0,&DAT_0805a103,&DAT_0805a103,local_40,iVar5,0,0,0,
                                   0,iVar4);
                }
                else {
                  dlog("auto_ussd_check","auto_ussd.c",0x491,"add_sms\n",iVar4);
                  iVar4 = atoi((char *)*local_24);
                  add_sms(local_28[6],local_28[5],iVar4,local_48,0);
                }
              }
              else {
                dlog("auto_ussd_check","auto_ussd.c",0x488,"add_ussd2\n",iVar4);
                iVar4 = atoi((char *)*local_28);
                uVar1 = local_28[10];
                uVar2 = local_28[9];
                iVar5 = atoi((char *)local_28[8]);
                iVar6 = atoi((char *)local_24[3]);
                uVar3 = local_24[2];
                iVar7 = atoi((char *)local_28[2]);
                iVar8 = atoi((char *)*local_24);
                auto_ussd_calloc(local_28[3],local_24[1],local_24[4],iVar8,iVar7,uVar3,iVar6,1,
                                 &DAT_0805a103,0,&DAT_0805a103,&DAT_0805a103,local_40,iVar5,uVar2,
                                 uVar1,0,0,iVar4);
              }
            }
            goto LAB_0804ec4b;
          }
          db_free_result(local_1c);
        }
      }
      db_free_result(local_20);
      auto_check_time = local_2c;
    }
  }
  return 0x3e;
}



