/* FUNCTION auto_ussd_check @ 004114f6 */

undefined8 auto_ussd_check(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  char *pcVar17;
  char *pcVar18;
  byte bVar19;
  ulong in_stack_fffffffffffffd08;
  char local_298 [520];
  undefined8 *local_90;
  undefined8 local_88;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  uint local_68;
  uint local_64;
  undefined8 *local_60;
  undefined8 local_58;
  uint local_4c;
  long local_48;
  long local_40;
  
  bVar19 = 0;
  uVar14 = time((time_t *)0x0);
  local_4c = (uint)uVar14;
  background_cmd_check(uVar14 & 0xffffffff);
  ussd_delay_check(local_4c);
  ussd_timeout_check(local_4c);
  auto_recharge_sms_timeout_check(local_4c);
  remain_count_day_check(local_4c);
  printf("now_time:%u\n",local_4c);
  if (auto_check_time + 0x3e <= local_4c) {
    pcVar17 = 
    "select id,crontime,prov_id,auto_ussd,type,auto_sms_num,auto_sms_msg,group_id,auto_disconnect_after_bal,auto_ussd_step2_start_r,auto_ussd_step2,recharge_con_type,next_time,fixed_next_time,remain_limit,fixed_time from auto_ussd "
    ;
    pcVar18 = local_298;
    for (lVar16 = 0x1c; lVar16 != 0; lVar16 = lVar16 + -1) {
      *(undefined8 *)pcVar18 = *(undefined8 *)pcVar17;
      pcVar17 = pcVar17 + ((ulong)bVar19 * -2 + 1) * 8;
      pcVar18 = pcVar18 + ((ulong)bVar19 * -2 + 1) * 8;
    }
    *(undefined2 *)pcVar18 = *(undefined2 *)pcVar17;
    pcVar18[2] = pcVar17[2];
    local_58 = db_query_store_result(local_298,pcVar17,pcVar18 + 3);
    iVar9 = db_num_rows(local_58);
    if (iVar9 < 1) {
      auto_check_time = local_4c;
      db_free_result(local_58);
    }
    else {
      while (local_60 = (undefined8 *)db_fetch_row(local_58), local_60 != (undefined8 *)0x0) {
        local_64 = atoi((char *)local_60[0xc]);
        local_68 = atoi((char *)local_60[0xd]);
        local_6c = atoi((char *)local_60[0xb]);
        local_70 = atoi((char *)local_60[0xe]);
        if (((local_64 <= local_4c) || ((local_6c != 0 && (local_6c != 1)))) &&
           ((local_68 <= local_4c || (local_6c != 2)))) {
          local_74 = atoi((char *)local_60[2]);
          local_78 = atoi((char *)local_60[7]);
          local_7c = atoi((char *)local_60[4]);
          dlog("auto_ussd_check","auto_ussd.c",0x43e,"G:%d,P:%d, %d, %s, %s",local_78,local_74,
               local_7c,local_60[5],local_60[6]);
          pcVar17 = (char *)*local_60;
          iVar9 = atoi((char *)local_60[1]);
          sprintf(local_298,"update auto_ussd set last_time=now(), next_time=\'%u\' where id=%s",
                  iVar9 * 0x3c + local_4c,pcVar17);
          db_query(local_298);
          if (local_78 == 0) {
            sprintf(local_298,
                    "SELECT id,name,host,port,password,remain_time FROM goip where provider=\'%d\' and alive=1 and gsm_status!=\'LOGOUT\'"
                    ,local_74);
          }
          else {
            sprintf(local_298,
                    "SELECT id,name,host,port,password,remain_time FROM goip where provider=\'%d\' and group_id=\'%d\' and alive=1 and gsm_status!=\'LOGOUT\'"
                    ,local_74,local_78);
          }
          local_88 = db_query_store_result(local_298);
LAB_00411dfb:
          local_90 = (undefined8 *)db_fetch_row(local_88);
          if (local_90 != (undefined8 *)0x0) {
            dlog("auto_ussd_check","auto_ussd.c",0x447,&DAT_004163ab,local_7c);
            iVar9 = atoi((char *)local_60[0xb]);
            if (iVar9 == 3) {
              local_40 = auto_recharge_head;
              dlog("auto_ussd_check","auto_ussd.c",0x44a,&DAT_0041578f);
              for (; local_40 != 0; local_40 = *(long *)(local_40 + 0x430)) {
                iVar9 = *(int *)(local_40 + 0x734);
                iVar10 = atoi((char *)*local_60);
                if (((iVar9 == iVar10) && (iVar9 = atoi((char *)local_90[5]), -1 < iVar9)) &&
                   (iVar9 = atoi((char *)local_90[5]), iVar9 < local_70)) {
                  uVar4 = *(undefined4 *)(local_40 + 0x6f0);
                  lVar16 = local_40 + 0x608;
                  lVar1 = local_40 + 0x364;
                  lVar2 = local_40 + 0x324;
                  lVar15 = local_40 + 0x1f1;
                  lVar3 = local_40 + 0x150;
                  uVar5 = *(undefined4 *)(local_40 + 800);
                  iVar9 = atoi((char *)*local_90);
                  in_stack_fffffffffffffd08 = in_stack_fffffffffffffd08 & 0xffffffff00000000;
                  do_recharge(*(undefined4 *)(local_40 + 0x31c),iVar9,local_74,uVar5,lVar3,lVar15,
                              lVar2,lVar1,lVar16,uVar4,in_stack_fffffffffffffd08);
                  break;
                }
              }
            }
            else {
              iVar9 = atoi((char *)local_60[0xb]);
              if (iVar9 == 2) {
                local_48 = auto_recharge_head;
                dlog("auto_ussd_check","auto_ussd.c",0x455,&DAT_0041578f);
                for (; local_48 != 0; local_48 = *(long *)(local_48 + 0x430)) {
                  iVar9 = *(int *)(local_48 + 0x734);
                  iVar10 = atoi((char *)*local_60);
                  if (iVar9 == iVar10) {
                    uVar4 = *(undefined4 *)(local_48 + 0x6f0);
                    lVar16 = local_48 + 0x608;
                    lVar1 = local_48 + 0x364;
                    lVar2 = local_48 + 0x324;
                    lVar15 = local_48 + 0x1f1;
                    lVar3 = local_48 + 0x150;
                    uVar5 = *(undefined4 *)(local_48 + 800);
                    iVar9 = atoi((char *)*local_90);
                    in_stack_fffffffffffffd08 = in_stack_fffffffffffffd08 & 0xffffffff00000000;
                    do_recharge(*(undefined4 *)(local_48 + 0x31c),iVar9,local_74,uVar5,lVar3,lVar15,
                                lVar2,lVar1,lVar16,uVar4,in_stack_fffffffffffffd08);
                    uVar6 = local_60[0xf];
                    iVar9 = atoi((char *)*local_60);
                    update_next_fixed_time(iVar9,uVar6);
                    break;
                  }
                }
              }
              else if (((local_7c < 2) || (*(char *)local_60[9] == '\0')) ||
                      (*(char *)local_60[10] == '\0')) {
                if ((local_7c == 0) || (1 < local_7c)) {
                  dlog("auto_ussd_check","auto_ussd.c",0x465,"add_ussd\n");
                  iVar9 = atoi((char *)*local_60);
                  iVar10 = atoi((char *)local_60[8]);
                  iVar11 = atoi((char *)local_90[3]);
                  uVar6 = local_90[2];
                  iVar12 = atoi((char *)local_60[2]);
                  iVar13 = atoi((char *)*local_90);
                  in_stack_fffffffffffffd08 = 0;
                  auto_ussd_calloc(local_60[3],local_90[1],local_90[4],iVar13,iVar12,uVar6,iVar11,1,
                                   &DAT_0041578f,0,&DAT_0041578f,&DAT_0041578f,local_78,iVar10,0,0,0
                                   ,0,iVar9);
                }
                else {
                  dlog("auto_ussd_check","auto_ussd.c",0x46a,"add_sms\n");
                  iVar9 = atoi((char *)*local_90);
                  add_sms(local_60[6],local_60[5],iVar9,local_74,0);
                }
              }
              else {
                dlog("auto_ussd_check","auto_ussd.c",0x461,"add_ussd2\n");
                iVar9 = atoi((char *)*local_60);
                uVar6 = local_60[10];
                uVar7 = local_60[9];
                iVar10 = atoi((char *)local_60[8]);
                iVar11 = atoi((char *)local_90[3]);
                uVar8 = local_90[2];
                iVar12 = atoi((char *)local_60[2]);
                iVar13 = atoi((char *)*local_90);
                in_stack_fffffffffffffd08 = 0;
                auto_ussd_calloc(local_60[3],local_90[1],local_90[4],iVar13,iVar12,uVar8,iVar11,1,
                                 &DAT_0041578f,0,&DAT_0041578f,&DAT_0041578f,local_78,iVar10,uVar7,
                                 uVar6,0,0,iVar9);
              }
            }
            goto LAB_00411dfb;
          }
          db_free_result(local_88);
        }
      }
      db_free_result(local_58);
      auto_check_time = local_4c;
    }
  }
  return 0x3e;
}



