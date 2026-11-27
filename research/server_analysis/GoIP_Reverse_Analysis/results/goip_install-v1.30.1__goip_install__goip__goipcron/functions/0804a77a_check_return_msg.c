/* FUNCTION check_return_msg @ 0804a77a */

undefined4
check_return_msg(char *param_1,int param_2,int param_3,int param_4,char *param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  char *pcVar8;
  undefined8 uVar9;
  int iVar10;
  undefined4 local_390;
  char *local_384;
  int local_380;
  int local_37c;
  char local_355 [161];
  char local_2b4 [128];
  char local_234 [512];
  char *local_34;
  char *local_30;
  int *local_2c;
  char *local_28;
  char *local_24;
  int local_20;
  int *local_1c;
  char *local_18;
  
  local_34 = param_1;
  local_2c = auto_recharge_head;
  do {
    if (local_2c == (int *)0x0) {
      dlog("check_return_msg","auto_ussd.c",0x19e,"not find!\n");
      return 0xffffffff;
    }
    iVar2 = local_2c[0xa6];
    iVar10 = param_6;
    dlog("check_return_msg","auto_ussd.c",0x158,
         "%s %s, type=%d type=%d now->group_id:%d group_id:%d",param_1,local_2c + 1,param_2,
         *local_2c,iVar2,param_6);
    if (((*local_2c == param_2) && (local_2c[0xa5] == param_4)) &&
       ((local_2c[0xa6] == 0 || (local_2c[0xa6] == param_6)))) {
      local_34 = param_1;
      iVar1 = (int)local_2c + 0xa5;
      if ((*param_1 < '0') || ('9' < *param_1)) {
LAB_0804a8ad:
        local_390 = 0;
      }
      else {
        bVar6 = (int *)0xfffffffb < local_2c;
        bVar7 = (byte *)(local_2c + 1) == (byte *)0x0;
        iVar3 = 2;
        pbVar4 = (byte *)(local_2c + 1);
        pbVar5 = &DAT_0805a206;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar6 = *pbVar4 < *pbVar5;
          bVar7 = *pbVar4 == *pbVar5;
          pbVar4 = pbVar4 + 1;
          pbVar5 = pbVar5 + 1;
        } while (bVar7);
        if ((!bVar6 && !bVar7) != bVar6) goto LAB_0804a8ad;
        local_390 = 1;
      }
      uVar9 = CONCAT44(local_390,local_2c + 1);
      pcVar8 = param_1;
      dlog("check_return_msg","auto_ussd.c",0x15c,"%s %s %d %s",param_1,local_2c + 1,local_390,iVar1
           ,iVar2,iVar10);
      if ((*(char *)((int)local_2c + 0xa5) != '\0') &&
         (local_30 = strstr(local_34,(char *)((int)local_2c + 0xa5)), local_30 != (char *)0x0)) {
        memset(local_2b4,0,0x80);
        local_28 = local_2b4;
        for (local_20 = kahead; (local_20 != 0 && (*(int *)(local_20 + 4) != param_3));
            local_20 = *(int *)(local_20 + 0x120)) {
        }
        dlog("check_return_msg","auto_ussd.c",0x166,"Balance is 0",pcVar8,uVar9,iVar1,iVar2,iVar10);
        sprintf(local_234,"update goip set bal=\'0\', bal_time=now() where id=%d",param_3);
        db_query(local_234);
        if (local_20 == 0) {
          local_384 = "";
        }
        else {
          local_384 = (char *)(local_20 + 0xe0);
        }
        sprintf(local_355,
                "ID:%s, balance of SIM(%s) is %d, less than the limit %f.(From SMS Server)",param_5,
                local_384,0,(double)(float)local_2c[0x53]);
        strncpy(local_2b4,(char *)(local_2c + 0xa7),0x80);
        while (local_24 = strchr(local_28,0x2c), local_24 != (char *)0x0) {
          *local_24 = '\0';
          if (local_28 != local_24) {
            if (local_2c[0x17f] == 0) {
              local_380 = param_3;
            }
            else {
              local_380 = local_2c[0x17f];
            }
            add_sms(local_355,local_28,local_380,param_4,0);
          }
          local_28 = local_24 + 1;
        }
        if (*local_28 != '\0') {
          if (local_2c[0x17f] == 0) {
            local_37c = param_3;
          }
          else {
            local_37c = local_2c[0x17f];
          }
          add_sms(local_355,local_28,local_37c,param_4,0);
        }
        send_mail(local_2c + 0x15f,"Low Balance",local_355);
        if (local_2c[0x109] != 0) {
          background_cmd_calloc(param_3,"disable_sim",0,10);
          return 0;
        }
        local_2c[0x1b9] = 2;
        do_recharge(local_2c[199],param_3,param_4,local_2c[200],local_2c + 0x54,
                    (int)local_2c + 0x1f1,local_2c + 0xc9,local_2c + 0xd9,local_2c + 0x180,
                    local_2c[0x1ba],local_2c[0x1cb]);
        if (local_2c[0x10c] != 0) {
          background_cmd_calloc(param_3,"callout_ctl",&DAT_0805a2d2,10);
        }
        return 0;
      }
      local_1c = local_2c + 1;
      local_18 = local_355;
      while ((char)*local_1c != '\0') {
        for (; ((char)*local_1c != '|' && ((char)*local_1c != '\0'));
            local_1c = (int *)((int)local_1c + 1)) {
          *local_18 = (char)*local_1c;
          local_18 = local_18 + 1;
        }
        *local_18 = '\0';
        if (local_355 == local_18) {
          local_1c = (int *)((int)local_1c + 1);
        }
        else {
          iVar2 = check_bal_and_recharge(local_2c,local_355,local_34,param_3,param_5);
          if (iVar2 == 0) {
            return 0;
          }
          if (local_1c == (int *)0x0) break;
          local_1c = (int *)((int)local_1c + 1);
          local_18 = local_355;
        }
      }
    }
    local_2c = (int *)local_2c[0x10b];
  } while( true );
}



