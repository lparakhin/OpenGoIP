/* FUNCTION check_bal_and_recharge @ 08049f8c */

undefined4
check_bal_and_recharge
          (int param_1,byte *param_2,byte *param_3,int param_4,char *param_5,undefined4 param_6,
          int param_7)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  longdouble lVar8;
  char *local_374;
  int local_370;
  int local_36c;
  char local_34c [160];
  char local_2ac [128];
  float local_22c;
  char local_228 [512];
  byte *local_28;
  float local_24;
  int local_20;
  char *local_1c;
  char *local_18;
  
  local_22c = 0.0;
  for (local_20 = kahead; (local_20 != 0 && (*(int *)(local_20 + 4) != param_4));
      local_20 = *(int *)(local_20 + 0x120)) {
  }
  dlog("check_bal_and_recharge","auto_ussd.c",0x117,"need:%d",param_7);
  if (param_7 == 0) {
    local_24 = *(float *)(param_1 + 0x14c);
  }
  else {
    local_24 = (float)*(int *)(param_1 + 0x578);
  }
  if ((char)*param_3 < '0') {
LAB_0804a076:
    local_28 = (byte *)strstr((char *)param_3,(char *)param_2);
    if ((local_28 == (byte *)0x0) &&
       (((*param_2 != 0x25 || (param_2[1] == 0)) ||
        (local_28 = (byte *)strstr((char *)param_3,(char *)(param_2 + 1)), local_28 == (byte *)0x0))
       )) {
      return 0xffffffff;
    }
  }
  else {
    bVar1 = *param_3;
    bVar6 = bVar1 < 0x39;
    bVar7 = bVar1 == 0x39;
    if ('9' < (char)bVar1) goto LAB_0804a076;
    iVar2 = 2;
    pbVar4 = param_2;
    pbVar5 = &DAT_08057b56;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar6 = *pbVar4 < *pbVar5;
      bVar7 = *pbVar4 == *pbVar5;
      pbVar4 = pbVar4 + 1;
      pbVar5 = pbVar5 + 1;
    } while (bVar7);
    if ((!bVar6 && !bVar7) != bVar6) goto LAB_0804a076;
  }
  dlog("check_bal_and_recharge","auto_ussd.c",0x11b,"bal_msg:%s",param_2);
  if ('/' < (char)*param_3) {
    bVar1 = *param_3;
    bVar6 = bVar1 < 0x39;
    bVar7 = bVar1 == 0x39;
    if ((char)bVar1 < ':') {
      iVar2 = 2;
      pbVar4 = param_2;
      pbVar5 = &DAT_08057b56;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar6 = *pbVar4 < *pbVar5;
        bVar7 = *pbVar4 == *pbVar5;
        pbVar4 = pbVar4 + 1;
        pbVar5 = pbVar5 + 1;
      } while (bVar7);
      if ((!bVar6 && !bVar7) == bVar6) {
        sscanf((char *)param_3,"%f",&local_22c);
        goto LAB_0804a249;
      }
    }
  }
  local_28 = (byte *)strstr((char *)param_3,(char *)param_2);
  if (local_28 == (byte *)0x0) {
    local_28 = (byte *)strstr((char *)param_3,(char *)(param_2 + 1));
    do {
      local_28 = local_28 + -1;
    } while (*param_3 == 0x20);
    for (; (('/' < (char)*local_28 && ((char)*local_28 < ':')) || (*local_28 == '.'));
        local_28 = local_28 + -1) {
    }
    local_28 = local_28 + 1;
    if (param_3 < local_28) {
      lVar8 = (longdouble)get_bal(local_28);
      local_22c = (float)lVar8;
    }
  }
  else {
    uVar3 = 0xffffffff;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      bVar1 = *param_2;
      param_2 = param_2 + 1;
    } while (bVar1 != 0);
    for (local_28 = local_28 + (~uVar3 - 1); *local_28 == 0x20; local_28 = local_28 + 1) {
    }
    lVar8 = (longdouble)get_bal(local_28);
    local_22c = (float)lVar8;
  }
LAB_0804a249:
  sprintf(local_228,"update goip set bal=\'%f\', bal_time=now() where id=%d",(double)local_22c,
          param_4);
  db_query(local_228);
  dlog("check_bal_and_recharge","auto_ussd.c",300,"Balance of SIM is %f, the limit %d",
       (double)local_22c,(double)local_24);
  if (local_22c <= local_24) {
    memset(local_2ac,0,0x80);
    local_1c = local_2ac;
    if (local_20 == 0) {
      local_374 = "";
    }
    else {
      local_374 = (char *)(local_20 + 0xe0);
    }
    sprintf(local_34c,"ID:%s, balance of SIM(%s) is %f, less than the limit %f.(From SMS Server)",
            param_5,local_374,(double)local_22c,(double)local_24);
    strncpy(local_2ac,(char *)(param_1 + 0x29c),0x80);
    while (local_18 = strchr(local_1c,0x2c), local_18 != (char *)0x0) {
      *local_18 = '\0';
      if (local_1c != local_18) {
        if (*(int *)(param_1 + 0x5fc) == 0) {
          local_370 = param_4;
        }
        else {
          local_370 = *(int *)(param_1 + 0x5fc);
        }
        add_sms(local_34c,local_1c,local_370,param_6,0);
      }
      local_1c = local_18 + 1;
    }
    if (*local_1c != '\0') {
      if (*(int *)(param_1 + 0x5fc) == 0) {
        local_36c = param_4;
      }
      else {
        local_36c = *(int *)(param_1 + 0x5fc);
      }
      add_sms(local_34c,local_1c,local_36c,param_6,0);
    }
    send_mail(param_1 + 0x57c,"Low Balance",local_34c);
    if (*(int *)(param_1 + 0x424) == 0) {
      *(undefined4 *)(param_1 + 0x6e4) = 2;
      iVar2 = do_recharge(*(undefined4 *)(param_1 + 0x31c),param_4,param_6,
                          *(undefined4 *)(param_1 + 800),param_1 + 0x150,param_1 + 0x1f1,
                          param_1 + 0x324,param_1 + 0x364,param_1 + 0x600,
                          *(undefined4 *)(param_1 + 0x6e8),0);
      if ((iVar2 == 0) && (*(int *)(param_1 + 0x430) != 0)) {
        background_cmd_calloc(param_4,"callout_ctl",&DAT_08057c22,10);
      }
    }
    else {
      background_cmd_calloc(param_4,"disable_sim",0,10);
    }
  }
  else if ((((param_7 == 0) || (*(char *)(param_1 + 0x434) == '\0')) || (local_20 == 0)) ||
          ((*(char *)(local_20 + 0x5c) == '\0' || (*(int *)(local_20 + 0x9c) == 0)))) {
    if (*(int *)(param_1 + 0x430) != 0) {
      background_cmd_calloc(param_4,"callout_ctl",&DAT_08057c30,0);
    }
  }
  else {
    auto_ussd_calloc(param_1 + 0x434,param_5,*(undefined4 *)(local_20 + 0x10),param_4,
                     *(undefined4 *)(param_1 + 0x294),local_20 + 0x5c,
                     *(undefined4 *)(local_20 + 0x9c),4,&DAT_08057a53,0,&DAT_08057a53,&DAT_08057a53,
                     *(undefined4 *)(param_1 + 0x298),0,0,0,0,0,0);
  }
  return 0;
}



