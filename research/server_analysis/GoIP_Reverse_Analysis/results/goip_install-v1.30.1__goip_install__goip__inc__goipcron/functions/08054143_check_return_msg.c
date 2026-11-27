/* FUNCTION check_return_msg @ 08054143 */

undefined4
check_return_msg(char *param_1,int param_2,int param_3,int param_4,char *param_5,int param_6,
                undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  undefined8 uVar8;
  int iVar9;
  undefined4 local_36c;
  int local_368;
  int local_364;
  char local_34d [161];
  char local_2ac [128];
  char local_22c [512];
  char *local_2c;
  char *local_28;
  int *local_24;
  char *local_20;
  char *local_1c;
  int *local_18;
  char *local_14;
  
  local_2c = param_1;
  local_24 = auto_recharge_head;
  do {
    if (local_24 == (int *)0x0) {
      dlog("check_return_msg","auto_ussd.c",0x191,"not find!\n");
      return 0xffffffff;
    }
    iVar2 = local_24[0xa6];
    iVar9 = param_6;
    dlog("check_return_msg","auto_ussd.c",0x151,
         "%s %s, type=%d type=%d now->group_id:%d group_id:%d",param_1,local_24 + 1,param_2,
         *local_24,iVar2,param_6);
    if (((*local_24 == param_2) && (local_24[0xa5] == param_4)) &&
       ((local_24[0xa6] == 0 || (local_24[0xa6] == param_6)))) {
      local_2c = param_1;
      iVar1 = (int)local_24 + 0xa5;
      if ((*param_1 < '0') || ('9' < *param_1)) {
LAB_08054276:
        local_36c = 0;
      }
      else {
        bVar6 = (int *)0xfffffffb < local_24;
        bVar7 = (byte *)(local_24 + 1) == (byte *)0x0;
        iVar3 = 2;
        pbVar4 = (byte *)(local_24 + 1);
        pbVar5 = &DAT_0805d8e2;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar6 = *pbVar4 < *pbVar5;
          bVar7 = *pbVar4 == *pbVar5;
          pbVar4 = pbVar4 + 1;
          pbVar5 = pbVar5 + 1;
        } while (bVar7);
        if ((!bVar6 && !bVar7) != bVar6) goto LAB_08054276;
        local_36c = 1;
      }
      uVar8 = CONCAT44(local_24 + 1,param_1);
      dlog("check_return_msg","auto_ussd.c",0x155,"%s %s %d %s",param_1,local_24 + 1,local_36c,iVar1
           ,iVar2,iVar9);
      if ((*(char *)((int)local_24 + 0xa5) != '\0') &&
         (local_28 = strstr(local_2c,(char *)((int)local_24 + 0xa5)), local_28 != (char *)0x0)) {
        memset(local_2ac,0,0x80);
        local_20 = local_2ac;
        dlog("check_return_msg","auto_ussd.c",0x159,"Balance is 0",uVar8,local_36c,iVar1,iVar2,iVar9
            );
        sprintf(local_22c,"update goip set bal=\'0\', bal_time=now() where id=%d",param_3);
        db_query(local_22c);
        sprintf(local_34d,"ID:%s, balance of SIM is %d, less than the limit %f.(From SMS Server)",
                param_5,0,(double)(float)local_24[0x53]);
        strncpy(local_2ac,(char *)(local_24 + 0xa7),0x80);
        while (local_1c = strchr(local_20,0x2c), local_1c != (char *)0x0) {
          *local_1c = '\0';
          if (local_20 != local_1c) {
            if (local_24[0x17f] == 0) {
              local_368 = param_3;
            }
            else {
              local_368 = local_24[0x17f];
            }
            add_sms(local_34d,local_20,local_368,param_4,0);
          }
          local_20 = local_1c + 1;
        }
        if (*local_20 != '\0') {
          if (local_24[0x17f] == 0) {
            local_364 = param_3;
          }
          else {
            local_364 = local_24[0x17f];
          }
          add_sms(local_34d,local_20,local_364,param_4,0);
        }
        send_mail(local_24 + 0x15f,"Low Balance",local_34d);
        if (local_24[0x109] != 0) {
          background_cmd_calloc(param_3,"disable_sim",0,10);
          return 0;
        }
        local_24[0x1b9] = 2;
        do_recharge(local_24[199],param_3,param_4,local_24[200],local_24 + 0x54,
                    (int)local_24 + 0x1f1,local_24 + 0xc9,local_24 + 0xd9,local_24 + 0x180,
                    local_24[0x1ba],0);
        if (local_24[0x10c] != 0) {
          background_cmd_calloc(param_3,"callout_ctl",&DAT_0805d9aa,10);
        }
        return 0;
      }
      local_18 = local_24 + 1;
      local_14 = local_34d;
      while ((char)*local_18 != '\0') {
        for (; ((char)*local_18 != '|' && ((char)*local_18 != '\0'));
            local_18 = (int *)((int)local_18 + 1)) {
          *local_14 = (char)*local_18;
          local_14 = local_14 + 1;
        }
        *local_14 = '\0';
        if (local_34d == local_14) {
          local_18 = (int *)((int)local_18 + 1);
        }
        else {
          iVar2 = check_bal_and_recharge
                            (local_24,local_34d,local_2c,param_3,param_5,param_4,param_7);
          if (iVar2 == 0) {
            return 0;
          }
          if (local_18 == (int *)0x0) break;
          local_18 = (int *)((int)local_18 + 1);
          local_14 = local_34d;
        }
      }
    }
    local_24 = (int *)local_24[0x10b];
  } while( true );
}



