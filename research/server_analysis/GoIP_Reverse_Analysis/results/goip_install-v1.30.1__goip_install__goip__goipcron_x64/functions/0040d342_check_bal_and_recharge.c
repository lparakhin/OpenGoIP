/* FUNCTION check_bal_and_recharge @ 0040d342 */

undefined8
check_bal_and_recharge
          (long param_1,char *param_2,char *param_3,int param_4,char *param_5,undefined4 param_6,
          int param_7)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  undefined8 uVar4;
  long lVar5;
  byte bVar6;
  undefined8 in_stack_fffffffffffffbe8;
  undefined4 uVar7;
  undefined8 in_stack_fffffffffffffbf0;
  undefined4 uVar8;
  undefined8 in_stack_fffffffffffffc08;
  uint uVar9;
  char local_378 [128];
  char local_2f8 [172];
  float local_24c;
  char local_248 [520];
  char *local_40;
  char *local_38;
  long local_30;
  float local_24;
  char *local_20;
  
  uVar7 = (undefined4)((ulong)in_stack_fffffffffffffbe8 >> 0x20);
  uVar8 = (undefined4)((ulong)in_stack_fffffffffffffbf0 >> 0x20);
  bVar6 = 0;
  local_24c = DAT_004168f0;
  for (local_30 = kahead; (local_30 != 0 && (*(int *)(local_30 + 8) != param_4));
      local_30 = *(long *)(local_30 + 0x138)) {
  }
  dlog("check_bal_and_recharge","auto_ussd.c",0x117,"need:%d",param_7);
  if (param_7 == 0) {
    local_24 = *(float *)(param_1 + 0x14c);
  }
  else {
    local_24 = (float)*(int *)(param_1 + 0x580);
  }
  if (((((*param_3 < '0') || ('9' < *param_3)) || (iVar1 = strcmp(param_2,"%"), iVar1 != 0)) &&
      (local_20 = strstr(param_3,param_2), local_20 == (char *)0x0)) &&
     (((*param_2 != '%' || (param_2[1] == '\0')) ||
      (local_20 = strstr(param_3,param_2 + 1), local_20 == (char *)0x0)))) {
    uVar4 = 0xffffffff;
  }
  else {
    dlog("check_bal_and_recharge","auto_ussd.c",0x11b,"bal_msg:%s",param_2);
    if (((*param_3 < '0') || ('9' < *param_3)) || (iVar1 = strcmp(param_2,"%"), iVar1 != 0)) {
      local_20 = strstr(param_3,param_2);
      if (local_20 == (char *)0x0) {
        local_20 = strstr(param_3,param_2 + 1);
        do {
          local_20 = local_20 + -1;
        } while (*param_3 == ' ');
        for (; (('/' < *local_20 && (*local_20 < ':')) || (*local_20 == '.'));
            local_20 = local_20 + -1) {
        }
        local_20 = local_20 + 1;
        if (param_3 < local_20) {
          local_24c = (float)get_bal(local_20);
        }
      }
      else {
        sVar2 = strlen(param_2);
        for (local_20 = local_20 + sVar2; *local_20 == ' '; local_20 = local_20 + 1) {
        }
        local_24c = (float)get_bal(local_20);
      }
    }
    else {
      __isoc99_sscanf(param_3,&DAT_00415874,&local_24c);
    }
    sprintf(local_248,"update goip set bal=\'%f\', bal_time=now() where id=%d",(double)local_24c,
            param_4);
    db_query(local_248);
    dlog((double)local_24c,(double)local_24,"check_bal_and_recharge","auto_ussd.c",300,
         "Balance of SIM is %f, the limit %d");
    if (local_24 < local_24c) {
      if (((param_7 == 0) || (param_1 == -0x43c)) ||
         (((*(char *)(param_1 + 0x43c) == '\0' ||
           ((local_30 == 0 || (*(char *)(local_30 + 0x74) == '\0')))) ||
          (*(int *)(local_30 + 0xb4) == 0)))) {
        if (*(int *)(param_1 + 0x438) != 0) {
          background_cmd_calloc(param_4,"callout_ctl",&DAT_00415960,0);
        }
      }
      else {
        auto_ussd_calloc(param_1 + 0x43c,param_5,*(undefined8 *)(local_30 + 0x18),param_4,
                         *(undefined4 *)(param_1 + 0x294),local_30 + 0x74,
                         CONCAT44(uVar7,*(undefined4 *)(local_30 + 0xb4)),CONCAT44(uVar8,4),
                         &DAT_0041578f,0,&DAT_0041578f,&DAT_0041578f,
                         *(undefined4 *)(param_1 + 0x298),0,0,0,0,0,0);
      }
      uVar4 = 0;
    }
    else {
      pcVar3 = local_378;
      for (lVar5 = 0x10; lVar5 != 0; lVar5 = lVar5 + -1) {
        pcVar3[0] = '\0';
        pcVar3[1] = '\0';
        pcVar3[2] = '\0';
        pcVar3[3] = '\0';
        pcVar3[4] = '\0';
        pcVar3[5] = '\0';
        pcVar3[6] = '\0';
        pcVar3[7] = '\0';
        pcVar3 = pcVar3 + ((ulong)bVar6 * -2 + 1) * 8;
      }
      local_38 = local_378;
      if (local_30 == 0) {
        pcVar3 = "";
      }
      else {
        pcVar3 = (char *)(local_30 + 0xf8);
      }
      sprintf(local_2f8,"ID:%s, balance of SIM(%s) is %f, less than the limit %f.(From SMS Server)",
              param_5,pcVar3,(double)local_24c,(double)local_24);
      strncpy(local_378,(char *)(param_1 + 0x29c),0x80);
      while( true ) {
        local_40 = strchr(local_38,0x2c);
        uVar9 = (uint)((ulong)in_stack_fffffffffffffc08 >> 0x20);
        if (local_40 == (char *)0x0) break;
        *local_40 = '\0';
        if (local_38 != local_40) {
          if (*(int *)(param_1 + 0x604) == 0) {
            iVar1 = param_4;
          }
          else {
            iVar1 = *(int *)(param_1 + 0x604);
          }
          add_sms(local_2f8,local_38,iVar1,param_6,0);
        }
        local_38 = local_40 + 1;
      }
      if (*local_38 != '\0') {
        if (*(int *)(param_1 + 0x604) == 0) {
          iVar1 = param_4;
        }
        else {
          iVar1 = *(int *)(param_1 + 0x604);
        }
        add_sms(local_2f8,local_38,iVar1,param_6,0);
      }
      send_mail(param_1 + 0x584,"Low Balance",local_2f8);
      if (*(int *)(param_1 + 0x424) == 0) {
        *(undefined4 *)(param_1 + 0x6ec) = 2;
        iVar1 = do_recharge(*(undefined4 *)(param_1 + 0x31c),param_4,param_6,
                            *(undefined4 *)(param_1 + 800),param_1 + 0x150,param_1 + 0x1f1,
                            param_1 + 0x324,param_1 + 0x364,param_1 + 0x608,
                            *(undefined4 *)(param_1 + 0x6f0),(ulong)uVar9 << 0x20);
        if ((iVar1 == 0) && (*(int *)(param_1 + 0x438) != 0)) {
          background_cmd_calloc(param_4,"callout_ctl",&DAT_00415952,10);
        }
        uVar4 = 0;
      }
      else {
        background_cmd_calloc(param_4,"disable_sim",0,10);
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}



