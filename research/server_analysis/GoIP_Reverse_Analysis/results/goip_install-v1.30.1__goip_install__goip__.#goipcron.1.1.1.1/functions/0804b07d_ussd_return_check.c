/* FUNCTION ussd_return_check @ 0804b07d */

void ussd_return_check(char *param_1)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  undefined4 local_3d8;
  char local_38c [512];
  byte local_18c [320];
  int local_4c;
  int local_48;
  int local_44;
  byte *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  int local_34;
  int *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  
  local_48 = 1;
  memset(local_18c,0,0x140);
  local_40 = local_18c;
  local_3c = auto_ussd_head;
  local_38 = (undefined4 *)0x0;
  sscanf(param_1,"%*[^ ] %d %320c",&local_4c,local_18c);
  uVar3 = 0xffffffff;
  pbVar5 = local_40;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    bVar1 = *pbVar5;
    pbVar5 = pbVar5 + 1;
  } while (bVar1 != 0);
  local_40 = local_40 + (~uVar3 - 2);
  while( true ) {
    bVar7 = *local_40 < 0x40;
    bVar9 = *local_40 == 0x40;
    if (!bVar9) break;
    *local_40 = 0;
    local_40 = local_40 + -1;
  }
  iVar4 = 0x11;
  pbVar5 = local_18c;
  pbVar6 = (byte *)"USSD send failed!";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar7 = *pbVar5 < *pbVar6;
    bVar9 = *pbVar5 == *pbVar6;
    pbVar5 = pbVar5 + 1;
    pbVar6 = pbVar6 + 1;
  } while (bVar9);
  bVar8 = false;
  bVar7 = (!bVar7 && !bVar9) == bVar7;
  if (!bVar7) {
    iVar4 = 9;
    pbVar5 = local_18c;
    pbVar6 = (byte *)"USSDERROR";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar8 = *pbVar5 < *pbVar6;
      bVar7 = *pbVar5 == *pbVar6;
      pbVar5 = pbVar5 + 1;
      pbVar6 = pbVar6 + 1;
    } while (bVar7);
    if ((!bVar8 && !bVar7) != bVar8) goto LAB_0804b1c4;
  }
  local_48 = 0;
LAB_0804b1c4:
  dlog("ussd_return_check","auto_ussd.c",0x1f1,"11111111");
  while( true ) {
    if (local_3c == (undefined4 *)0x0) {
      return;
    }
    if (local_3c[0xd0] == local_4c) break;
    local_38 = local_3c;
    local_3c = (undefined4 *)local_3c[0x115];
  }
  local_44 = local_3c[0xb4];
  for (local_34 = kahead; (local_34 != 0 && (*(int *)(local_34 + 4) != local_44));
      local_34 = *(int *)(local_34 + 0x120)) {
  }
  local_30 = auto_recharge_head;
  dlog("ussd_return_check","auto_ussd.c",0x1fb,"22222222222");
  for (; (local_30 != (int *)0x0 &&
         ((local_30[0xa5] != local_3c[0xb6] || (local_30[0xa6] != local_3c[0xb8]))));
      local_30 = (int *)local_30[0x10b]) {
  }
  dlog("ussd_return_check","auto_ussd.c",0x200,"3333333333");
  if (((local_3c[0xba] == 2) || (local_3c[0xba] == 3)) &&
     (((local_48 == 0 ||
       (((char)local_30[0xf9] != '\0' &&
        (pcVar2 = strstr((char *)local_18c,(char *)(local_30 + 0xe9)), pcVar2 == (char *)0x0)))) ||
      (((char)local_30[0xf9] == '\0' &&
       ((pcVar2 = strstr((char *)local_18c,(char *)(local_30 + 0xc9)), pcVar2 == (char *)0x0 &&
        (((char)local_30[0xd9] == '\0' ||
         (pcVar2 = strstr((char *)local_18c,(char *)(local_30 + 0xd9)), pcVar2 == (char *)0x0)))))))
      ))) {
    if (local_3c[0xba] == 2) {
      sprintf(local_38c,"update recharge_card set used=\'%d\' where id=%d",0,local_3c[0xb9]);
      db_query(local_38c);
    }
    ussd_save(local_48,local_3c[0xba],(int)local_3c + 9,local_18c,local_3c + 0xa4,local_3c + 0xbb,0)
    ;
    pcVar2 = strstr((char *)local_18c,(char *)(local_30 + 0xe9));
    dlog("ussd_return_check","auto_ussd.c",0x20a,"%p %d %s %s %p",local_30,local_30[0x1b9],
         local_30 + 0xf9,local_30 + 0xe9,pcVar2);
    if (((local_30 != (int *)0x0) && (local_30[0x1b9] = local_30[0x1b9] + -1, 0 < local_30[0x1b9]))
       && (local_3c[0xba] == 2)) {
      do_recharge(local_30[199],local_44,local_30[0xa5],local_30[200],local_30 + 0x54,
                  (int)local_30 + 0x1f1,local_30 + 0xc9,local_3c + 0xe4,local_30 + 0x180,
                  local_30[0x1ba],0);
    }
  }
  else if (((local_3c[0xba] == 2) || (local_3c[0xba] == 3)) &&
          (((char)local_30[0xf9] != '\0' &&
           (pcVar2 = strstr((char *)local_18c,(char *)(local_30 + 0xe9)), pcVar2 != (char *)0x0))))
  {
    if (((local_34 != 0) && (*(char *)(local_34 + 0x5c) != '\0')) &&
       (*(int *)(local_34 + 0x9c) != 0)) {
      if (local_3c[0xba] == 2) {
        local_3d8 = 9;
      }
      else {
        local_3d8 = 10;
      }
      auto_ussd_calloc(local_30 + 0xf9,local_3c + 0xa4,*(undefined4 *)(local_34 + 0x10),local_44,
                       local_3c[0xb6],local_34 + 0x5c,*(undefined4 *)(local_34 + 0x9c),local_3d8,
                       local_3c + 0xbb,local_3c[0xb9],&DAT_08057a53,&DAT_08057a53,local_3c[0xb8],0,0
                       ,0,0,local_3c[0x1a9],0);
    }
    ussd_save(local_48,local_3c[0xba],(int)local_3c + 9,local_18c,local_3c + 0xa4,local_3c + 0xbb,1)
    ;
    dlog("ussd_return_check","auto_ussd.c",0x213,"recharge step 1 ok, send step 2");
  }
  else if ((local_3c[0xba] == 2) || (local_3c[0xba] == 3)) {
    if (local_3c[0xba] == 2) {
      sprintf(local_38c,"update recharge_card set used=\'%d\' where id=%d",1,local_3c[0xb9]);
      db_query(local_38c);
    }
    ussd_save(local_48,local_3c[0xba],(int)local_3c + 9,local_18c,local_3c + 0xa4,local_3c + 0xbb,1)
    ;
    if (local_3c[0xba] == 2) {
      local_2c = local_3c[0xb4];
      local_28 = local_3c[0xb6];
    }
    else {
      local_2c = local_3c[0xb5];
      local_28 = local_3c[0xb7];
    }
    if ((*local_30 == 1) || (*local_30 == 0)) {
      add_bal_cmd(local_28,local_2c);
    }
    dlog("ussd_return_check","auto_ussd.c",0x21c,"type:%d, reset:%d",*local_30,local_3c[0x1a9]);
    if (local_30[0x1d0] == 0) {
      if (local_3c[0x1a9] != 0) {
        background_cmd_calloc(local_2c,"reset_remain_time",0,0);
      }
    }
    else {
      pcVar2 = local_38c;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        pcVar2[0] = '\0';
        pcVar2[1] = '\0';
        pcVar2[2] = '\0';
        pcVar2[3] = '\0';
        pcVar2 = pcVar2 + 4;
      }
      sprintf(local_38c,"%d",local_30[0x1d0]);
      background_cmd_calloc(local_2c,"set_exp_time",local_38c,0);
      background_cmd_calloc(local_2c,"reset_remain_time",0,0);
    }
  }
  else if ((local_3c[0xba] == 9) || (local_3c[0xba] == 10)) {
    if (local_3c[0xba] == 2) {
      local_24 = local_3c[0xb4];
      local_20 = local_3c[0xb6];
    }
    else {
      local_24 = local_3c[0xb5];
      local_20 = local_3c[0xb7];
    }
    pcVar2 = strstr((char *)local_18c,(char *)(local_30 + 0xc9));
    if ((pcVar2 == (char *)0x0) &&
       (((char)local_30[0xd9] == '\0' ||
        (pcVar2 = strstr((char *)local_18c,(char *)(local_30 + 0xd9)), pcVar2 == (char *)0x0)))) {
      dlog("ussd_return_check","auto_ussd.c",0x25a,"recharge step 2 error");
      sprintf(local_38c,"update recharge_card set used=\'%d\' where id=%d",0,local_3c[0xb9]);
      db_query(local_38c);
      ussd_save(local_48,local_3c[0xba],(int)local_3c + 9,local_18c,local_3c + 0xa4,local_3c + 0xbb,
                0);
    }
    else {
      if (local_3c[0xba] == 9) {
        sprintf(local_38c,"update recharge_card set used=\'%d\' where id=%d",1,local_3c[0xb9]);
        db_query(local_38c);
      }
      ussd_save(local_48,local_3c[0xba],(int)local_3c + 9,local_18c,local_3c + 0xa4,local_3c + 0xbb,
                1);
      if ((*local_30 == 1) || (*local_30 == 0)) {
        add_bal_cmd(local_20,local_24);
      }
      dlog("ussd_return_check","auto_ussd.c",0x24f,"type:%d, reset:%d",*local_30,local_3c[0x1a9]);
      if (local_30[0x1d0] == 0) {
        if (local_3c[0x1a9] != 0) {
          background_cmd_calloc(local_24,"reset_remain_time",0,0);
        }
      }
      else {
        pcVar2 = local_38c;
        for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
          pcVar2[0] = '\0';
          pcVar2[1] = '\0';
          pcVar2[2] = '\0';
          pcVar2[3] = '\0';
          pcVar2 = pcVar2 + 4;
        }
        sprintf(local_38c,"%d",local_30[0x1d0]);
        background_cmd_calloc(local_24,"set_exp_time",local_38c,0);
        background_cmd_calloc(local_24,"reset_remain_time",0,0);
      }
    }
  }
  else if ((local_3c[0xba] == 4) && (local_30 != (int *)0x0)) {
    if (((char)local_30[0x11d] == '\0') ||
       (pcVar2 = strstr((char *)local_18c,(char *)(local_30 + 0x11d)), pcVar2 != (char *)0x0)) {
      if ((local_34 != 0) &&
         ((*(char *)(local_34 + 0x5c) != '\0' && (*(int *)(local_34 + 0x9c) != 0)))) {
        auto_ussd_calloc(local_30 + 0x12d,local_3c + 0xa4,*(undefined4 *)(local_34 + 0x10),local_44,
                         local_3c[0xb6],local_34 + 0x5c,*(undefined4 *)(local_34 + 0x9c),5,
                         &DAT_08057a53,0,&DAT_08057a53,&DAT_08057a53,local_3c[0xb8],0,0,0,0,0,0);
      }
    }
    else {
      snprintf(local_38c,0xa0,"ID:%s, Secondary USSD Undone!",(char *)(local_3c + 0xa4));
      add_sms(local_38c,local_30 + 0x16f,local_44,local_3c[0xb6],0);
      send_mail(local_30 + 0x14d,"Secondary USSD Undone!",local_38c);
      if (local_30[0x15d] != 0) {
        background_cmd_calloc(local_44,"disable_sim",0,0);
      }
    }
    ussd_save(local_48,local_3c[0xba],(int)local_3c + 9,local_18c,local_3c + 0xa4,local_3c + 0xbb,0)
    ;
  }
  else if ((local_3c[0xba] == 5) && (local_30 != (int *)0x0)) {
    if (((char)local_30[0x13d] == '\0') ||
       (pcVar2 = strstr((char *)local_18c,(char *)(local_30 + 0x13d)), pcVar2 != (char *)0x0)) {
      if (local_30[0x10c] != 0) {
        background_cmd_calloc(local_44,"callout_ctl",&DAT_08057c30,0);
      }
    }
    else {
      snprintf(local_38c,0xa0,"ID:%s, Secondary USSD Undone!",(char *)(local_3c + 0xa4));
      add_sms(local_38c,local_30 + 0x16f,local_44,local_3c[0xb6],0);
      send_mail(local_30 + 0x14d,"Secondary USSD Undone!",local_38c);
      if (local_30[0x15d] != 0) {
        background_cmd_calloc(local_44,"disable_sim",0,0);
      }
    }
    ussd_save(local_48,local_3c[0xba],(int)local_3c + 9,local_18c,local_3c + 0xa4,local_3c + 0xbb,0)
    ;
  }
  else if (local_3c[0xba] == 8) {
    if (local_48 == 0) {
      db_query("update goip set imsi=\'\' where id=\'%d\'",local_44);
    }
    else {
      get_num(local_44,local_3c[0xb6],local_18c);
    }
    ussd_save(local_48,local_3c[0xba],(int)local_3c + 9,local_18c,local_3c + 0xa4,local_3c + 0xbb,0)
    ;
  }
  else {
    ussd_save(local_48,local_3c[0xba],(int)local_3c + 9,local_18c,local_3c + 0xa4,local_3c + 0xbb,0)
    ;
  }
  if (((local_3c[0xba] == 1) || (local_3c[0xba] == 6)) ||
     ((local_3c[0xba] == 7 || ((local_3c[0xba] == 0xc || (local_3c[0xba] == 0xd)))))) {
    local_1c = 0;
    local_14 = db_query_store_result
                         ("select type,auto_ussd_step2_start_r,auto_ussd_step2,auto_ussd_step3_start_r,auto_ussd_step3,auto_ussd_step4_start_r,auto_ussd_step4,id from auto_ussd where id=%d"
                          ,*local_3c);
    local_18 = (undefined4 *)db_fetch_row(local_14);
    switch(local_3c[0xba]) {
    case 1:
    case 6:
      if (*(char *)*local_18 < '2') {
        local_1c = 1;
      }
      else if (((*(char *)local_18[1] != '\0') && (*(char *)local_18[2] != '\0')) &&
              (pcVar2 = strstr((char *)local_18c,(char *)local_18[1]), pcVar2 != (char *)0x0)) {
        iVar4 = atoi((char *)local_18[7]);
        auto_ussd_calloc(local_18[2],local_3c + 0xa4,*(undefined4 *)(local_34 + 0x10),local_44,
                         local_3c[0xb6],local_34 + 0x5c,*(undefined4 *)(local_34 + 0x9c),7,
                         &DAT_08057a53,0,&DAT_08057a53,&DAT_08057a53,local_3c[0xb8],local_3c[0x114],
                         0,0,0,0,iVar4);
      }
      break;
    case 7:
      if (*(char *)*local_18 < '3') {
        local_1c = 1;
      }
      else if (((*(char *)local_18[3] != '\0') && (*(char *)local_18[4] != '\0')) &&
              (pcVar2 = strstr((char *)local_18c,(char *)local_18[3]), pcVar2 != (char *)0x0)) {
        iVar4 = atoi((char *)local_18[7]);
        auto_ussd_calloc(local_18[4],local_3c + 0xa4,*(undefined4 *)(local_34 + 0x10),local_44,
                         local_3c[0xb6],local_34 + 0x5c,*(undefined4 *)(local_34 + 0x9c),0xc,
                         &DAT_08057a53,0,&DAT_08057a53,&DAT_08057a53,local_3c[0xb8],local_3c[0x114],
                         0,0,0,0,iVar4);
      }
      break;
    case 0xc:
      if (*(char *)*local_18 < '4') {
        local_1c = 1;
      }
      else if (((*(char *)local_18[5] != '\0') && (*(char *)local_18[6] != '\0')) &&
              (pcVar2 = strstr((char *)local_18c,(char *)local_18[5]), pcVar2 != (char *)0x0)) {
        iVar4 = atoi((char *)local_18[7]);
        auto_ussd_calloc(local_18[6],local_3c + 0xa4,*(undefined4 *)(local_34 + 0x10),local_44,
                         local_3c[0xb6],local_34 + 0x5c,*(undefined4 *)(local_34 + 0x9c),0xd,
                         &DAT_08057a53,0,&DAT_08057a53,&DAT_08057a53,local_3c[0xb8],local_3c[0x114],
                         0,0,0,0,iVar4);
      }
      break;
    case 0xd:
      if (*(char *)*local_18 < '5') {
        local_1c = 1;
      }
    }
    if (local_1c == 1) {
      if ((((local_3c[0x114] != 0) && (local_34 != 0)) && (*(char *)(local_34 + 0x5c) != '\0')) &&
         (*(int *)(local_34 + 0x9c) != 0)) {
        auto_ussd_calloc("USSDEXIT",local_3c + 0xa4,*(undefined4 *)(local_34 + 0x10),local_44,
                         local_3c[0xb6],local_34 + 0x5c,*(undefined4 *)(local_34 + 0x9c),0,
                         &DAT_08057a53,0,&DAT_08057a53,&DAT_08057a53,local_3c[0xb8],0,0,0,0,0,0);
      }
      check_return_msg(local_18c,0,local_44,local_3c[0xb6],local_3c + 0xa4,local_3c[0xb8],
                       local_3c[0xba] == 6);
    }
  }
  auto_ussd_free(local_3c);
  return;
}



