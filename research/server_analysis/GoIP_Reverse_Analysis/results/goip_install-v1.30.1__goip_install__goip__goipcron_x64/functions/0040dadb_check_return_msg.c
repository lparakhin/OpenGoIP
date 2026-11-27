/* FUNCTION check_return_msg @ 0040dadb */

undefined8
check_return_msg(char *param_1,int param_2,int param_3,int param_4,char *param_5,int param_6,
                undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  byte bVar6;
  ulong uVar7;
  char local_388 [128];
  char local_308 [176];
  char local_258 [512];
  char *local_58;
  char *local_50;
  char *local_48;
  char *local_40;
  int *local_38;
  long local_30;
  char *local_28;
  int *local_20;
  
  bVar6 = 0;
  local_20 = auto_recharge_head;
  local_48 = param_1;
  do {
    if (local_20 == (int *)0x0) {
      dlog("check_return_msg","auto_ussd.c",0x19b,"not find!\n");
      return 0xffffffff;
    }
    uVar7 = (ulong)(uint)local_20[0xa6];
    iVar3 = param_6;
    dlog("check_return_msg","auto_ussd.c",0x155,
         "%s %s, type=%d type=%d now->group_id:%d group_id:%d",param_1,local_20 + 1,param_2,
         *local_20,uVar7,param_6);
    if (((*local_20 == param_2) && (local_20[0xa5] == param_4)) &&
       ((local_20[0xa6] == 0 || (local_20[0xa6] == param_6)))) {
      lVar5 = (long)local_20 + 0xa5;
      local_48 = param_1;
      if (((*param_1 < '0') || ('9' < *param_1)) ||
         (iVar1 = strcmp((char *)(local_20 + 1),"%"), iVar1 != 0)) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
      dlog("check_return_msg","auto_ussd.c",0x159,"%s %s %d %s",local_48,local_20 + 1,uVar2,lVar5,
           uVar7,iVar3);
      if ((*(char *)((long)local_20 + 0xa5) != '\0') &&
         (local_50 = strstr(local_48,(char *)((long)local_20 + 0xa5)), local_50 != (char *)0x0)) {
        pcVar4 = local_388;
        for (lVar5 = 0x10; lVar5 != 0; lVar5 = lVar5 + -1) {
          pcVar4[0] = '\0';
          pcVar4[1] = '\0';
          pcVar4[2] = '\0';
          pcVar4[3] = '\0';
          pcVar4[4] = '\0';
          pcVar4[5] = '\0';
          pcVar4[6] = '\0';
          pcVar4[7] = '\0';
          pcVar4 = pcVar4 + ((ulong)bVar6 * -2 + 1) * 8;
        }
        local_28 = local_388;
        for (local_30 = kahead; (local_30 != 0 && (*(int *)(local_30 + 8) != param_3));
            local_30 = *(long *)(local_30 + 0x138)) {
        }
        dlog("check_return_msg","auto_ussd.c",0x163,"Balance is 0");
        sprintf(local_258,"update goip set bal=\'0\', bal_time=now() where id=%d",param_3);
        db_query(local_258);
        if (local_30 == 0) {
          pcVar4 = "";
        }
        else {
          pcVar4 = (char *)(local_30 + 0xf8);
        }
        sprintf(local_308,
                "ID:%s, balance of SIM(%s) is %d, less than the limit %f.(From SMS Server)",param_5,
                pcVar4,0,(double)(float)local_20[0x53]);
        strncpy(local_388,(char *)(local_20 + 0xa7),0x80);
        while (local_58 = strchr(local_28,0x2c), local_58 != (char *)0x0) {
          *local_58 = '\0';
          if (local_28 != local_58) {
            if (local_20[0x181] == 0) {
              iVar3 = param_3;
            }
            else {
              iVar3 = local_20[0x181];
            }
            add_sms(local_308,local_28,iVar3,param_4,0);
          }
          local_28 = local_58 + 1;
        }
        if (*local_28 != '\0') {
          if (local_20[0x181] == 0) {
            iVar3 = param_3;
          }
          else {
            iVar3 = local_20[0x181];
          }
          add_sms(local_308,local_28,iVar3,param_4,0);
        }
        send_mail(local_20 + 0x161,"Low Balance",local_308);
        if (local_20[0x109] != 0) {
          background_cmd_calloc(param_3,"disable_sim",0,10);
          return 0;
        }
        local_20[0x1bb] = 2;
        do_recharge(local_20[199],param_3,param_4,local_20[200],local_20 + 0x54,
                    (long)local_20 + 0x1f1,local_20 + 0xc9,local_20 + 0xd9,local_20 + 0x182,
                    local_20[0x1bc],0);
        if (local_20[0x10e] != 0) {
          background_cmd_calloc(param_3,"callout_ctl",&DAT_00415952,10);
        }
        return 0;
      }
      local_38 = local_20 + 1;
      local_40 = local_308;
      while ((char)*local_38 != '\0') {
        while (((char)*local_38 != '|' && ((char)*local_38 != '\0'))) {
          iVar3 = *local_38;
          pcVar4 = local_40 + 1;
          local_38 = (int *)((long)local_38 + 1);
          *local_40 = (char)iVar3;
          local_40 = pcVar4;
        }
        *local_40 = '\0';
        if (local_40 == local_308) {
          local_38 = (int *)((long)local_38 + 1);
        }
        else {
          iVar3 = check_bal_and_recharge
                            (local_20,local_308,local_48,param_3,param_5,param_4,param_7);
          if (iVar3 == 0) {
            return 0;
          }
          if (local_38 == (int *)0x0) break;
          local_38 = (int *)((long)local_38 + 1);
          local_40 = local_308;
        }
      }
    }
    local_20 = *(int **)(local_20 + 0x10c);
  } while( true );
}



