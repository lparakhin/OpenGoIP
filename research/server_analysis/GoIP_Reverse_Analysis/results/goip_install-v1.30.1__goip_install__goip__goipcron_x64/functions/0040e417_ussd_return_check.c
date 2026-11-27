/* FUNCTION ussd_return_check @ 0040e417 */

void ussd_return_check(undefined8 param_1)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  char *pcVar4;
  long lVar5;
  ulong in_stack_fffffffffffffbb8;
  uint uVar6;
  int *in_stack_fffffffffffffbc0;
  ulong in_stack_fffffffffffffbd8;
  char local_3d8 [512];
  char local_1d8 [332];
  int local_8c;
  undefined8 *local_88;
  undefined8 local_80;
  int local_74;
  undefined4 *local_70;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int *local_50;
  long local_48;
  undefined4 *local_40;
  char *local_38;
  int local_2c;
  
  local_2c = 1;
  pcVar4 = local_1d8;
  for (lVar5 = 0x28; lVar5 != 0; lVar5 = lVar5 + -1) {
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\0';
    pcVar4[4] = '\0';
    pcVar4[5] = '\0';
    pcVar4[6] = '\0';
    pcVar4[7] = '\0';
    pcVar4 = pcVar4 + 8;
  }
  local_38 = local_1d8;
  local_40 = auto_ussd_head;
  local_70 = (undefined4 *)0x0;
  __isoc99_sscanf(param_1,"%*[^ ] %d %320c",&local_8c,local_1d8);
  sVar3 = strlen(local_38);
  local_38 = local_38 + (sVar3 - 1);
  while (*local_38 == '@') {
    pcVar4 = local_38 + -1;
    *local_38 = '\0';
    local_38 = pcVar4;
  }
  iVar1 = strncmp(local_1d8,"USSD send failed!",0x11);
  if ((iVar1 == 0) || (iVar1 = strncmp(local_1d8,"USSDERROR",9), iVar1 == 0)) {
    local_2c = 0;
  }
  dlog("ussd_return_check","auto_ussd.c",0x1f1,"11111111");
  while( true ) {
    if (local_40 == (undefined4 *)0x0) {
      return;
    }
    if (local_40[0xd0] == local_8c) break;
    local_70 = local_40;
    local_40 = *(undefined4 **)(local_40 + 0x116);
  }
  local_74 = local_40[0xb4];
  for (local_48 = kahead; (local_48 != 0 && (*(int *)(local_48 + 8) != local_74));
      local_48 = *(long *)(local_48 + 0x138)) {
  }
  local_50 = auto_recharge_head;
  dlog("ussd_return_check","auto_ussd.c",0x1fb,"22222222222");
  for (; (local_50 != (int *)0x0 &&
         ((local_50[0xa5] != local_40[0xb6] || (local_50[0xa6] != local_40[0xb8]))));
      local_50 = *(int **)(local_50 + 0x10c)) {
  }
  dlog("ussd_return_check","auto_ussd.c",0x200,"3333333333");
  uVar6 = (uint)(in_stack_fffffffffffffbb8 >> 0x20);
  if ((local_40[0xba] == 2) || (local_40[0xba] == 3)) {
    if (local_2c == 0) goto LAB_0040e6da;
    if ((char)local_50[0xf9] != '\0') {
      pcVar4 = strstr(local_1d8,(char *)(local_50 + 0xe9));
      uVar6 = (uint)(in_stack_fffffffffffffbb8 >> 0x20);
      if (pcVar4 == (char *)0x0) goto LAB_0040e6da;
    }
    if ((char)local_50[0xf9] == '\0') {
      pcVar4 = strstr(local_1d8,(char *)(local_50 + 0xc9));
      uVar6 = (uint)(in_stack_fffffffffffffbb8 >> 0x20);
      if (pcVar4 == (char *)0x0) {
        if ((char)local_50[0xd9] != '\0') {
          pcVar4 = strstr(local_1d8,(char *)(local_50 + 0xd9));
          uVar6 = (uint)(in_stack_fffffffffffffbb8 >> 0x20);
          if (pcVar4 != (char *)0x0) goto LAB_0040e8c0;
        }
LAB_0040e6da:
        if (local_40[0xba] == 2) {
          sprintf(local_3d8,"update recharge_card set used=\'%d\' where id=%d",0,local_40[0xb9]);
          db_query(local_3d8);
        }
        ussd_save(local_2c,local_40[0xba],(long)local_40 + 9,local_1d8,local_40 + 0xa4,
                  local_40 + 0xbb,(ulong)uVar6 << 0x20);
        pcVar4 = strstr(local_1d8,(char *)(local_50 + 0xe9));
        in_stack_fffffffffffffbc0 = local_50 + 0xe9;
        dlog("ussd_return_check","auto_ussd.c",0x20a,"%p %d %s %s %p",local_50,local_50[0x1bb],
             local_50 + 0xf9,in_stack_fffffffffffffbc0,pcVar4);
        if (((local_50 != (int *)0x0) &&
            (local_50[0x1bb] = local_50[0x1bb] + -1, 0 < local_50[0x1bb])) && (local_40[0xba] == 2))
        {
          in_stack_fffffffffffffbc0 = local_40 + 0xe4;
          do_recharge(local_50[199],local_74,local_50[0xa5],local_50[200],local_50 + 0x54,
                      (long)local_50 + 0x1f1,local_50 + 0xc9,in_stack_fffffffffffffbc0,
                      local_50 + 0x182,local_50[0x1bc],
                      in_stack_fffffffffffffbd8 & 0xffffffff00000000);
        }
        goto LAB_0040f47d;
      }
    }
  }
LAB_0040e8c0:
  if ((((local_40[0xba] == 2) || (local_40[0xba] == 3)) && ((char)local_50[0xf9] != '\0')) &&
     (pcVar4 = strstr(local_1d8,(char *)(local_50 + 0xe9)), pcVar4 != (char *)0x0)) {
    if (((local_48 != 0) && (*(char *)(local_48 + 0x74) != '\0')) &&
       (*(int *)(local_48 + 0xb4) != 0)) {
      if (local_40[0xba] == 2) {
        uVar2 = 9;
      }
      else {
        uVar2 = 10;
      }
      in_stack_fffffffffffffbc0 =
           (int *)CONCAT44((int)((ulong)in_stack_fffffffffffffbc0 >> 0x20),uVar2);
      auto_ussd_calloc(local_50 + 0xf9,local_40 + 0xa4,*(undefined8 *)(local_48 + 0x18),local_74,
                       local_40[0xb6],local_48 + 0x74,*(undefined4 *)(local_48 + 0xb4),
                       in_stack_fffffffffffffbc0,local_40 + 0xbb,local_40[0xb9],&DAT_0041578f,
                       &DAT_0041578f,local_40[0xb8],0,0,0,0,local_40[0x1ab],0);
    }
    ussd_save(local_2c,local_40[0xba],(long)local_40 + 9,local_1d8,local_40 + 0xa4,local_40 + 0xbb,1
             );
    dlog("ussd_return_check","auto_ussd.c",0x213,"recharge step 1 ok, send step 2");
  }
  else {
    uVar6 = (uint)(in_stack_fffffffffffffbb8 >> 0x20);
    if ((local_40[0xba] == 2) || (local_40[0xba] == 3)) {
      if (local_40[0xba] == 2) {
        sprintf(local_3d8,"update recharge_card set used=\'%d\' where id=%d",1,local_40[0xb9]);
        db_query(local_3d8);
      }
      ussd_save(local_2c,local_40[0xba],(long)local_40 + 9,local_1d8,local_40 + 0xa4,local_40 + 0xbb
                ,CONCAT44(uVar6,1));
      if (local_40[0xba] == 2) {
        local_54 = local_40[0xb4];
        local_58 = local_40[0xb6];
      }
      else {
        local_54 = local_40[0xb5];
        local_58 = local_40[0xb7];
      }
      if ((*local_50 == 1) || (*local_50 == 0)) {
        add_bal_cmd(local_58,local_54);
      }
      dlog("ussd_return_check","auto_ussd.c",0x21c,"type:%d, reset:%d",*local_50,local_40[0x1ab]);
      if (local_50[0x1d2] == 0) {
        if (local_40[0x1ab] != 0) {
          background_cmd_calloc(local_54,"reset_remain_time",0,0);
        }
      }
      else {
        local_3d8[0] = '\0';
        local_3d8[1] = '\0';
        local_3d8[2] = '\0';
        local_3d8[3] = '\0';
        local_3d8[4] = '\0';
        local_3d8[5] = '\0';
        local_3d8[6] = '\0';
        local_3d8[7] = '\0';
        local_3d8[8] = '\0';
        local_3d8[9] = '\0';
        local_3d8[10] = '\0';
        local_3d8[0xb] = '\0';
        local_3d8[0xc] = '\0';
        local_3d8[0xd] = '\0';
        local_3d8[0xe] = '\0';
        local_3d8[0xf] = '\0';
        local_3d8[0x10] = '\0';
        local_3d8[0x11] = '\0';
        local_3d8[0x12] = '\0';
        local_3d8[0x13] = '\0';
        local_3d8[0x14] = '\0';
        local_3d8[0x15] = '\0';
        local_3d8[0x16] = '\0';
        local_3d8[0x17] = '\0';
        local_3d8[0x18] = '\0';
        local_3d8[0x19] = '\0';
        local_3d8[0x1a] = '\0';
        local_3d8[0x1b] = '\0';
        local_3d8[0x1c] = '\0';
        local_3d8[0x1d] = '\0';
        local_3d8[0x1e] = '\0';
        local_3d8[0x1f] = '\0';
        sprintf(local_3d8,"%d",(ulong)(uint)local_50[0x1d2]);
        background_cmd_calloc(local_54,"set_exp_time",local_3d8,0);
        background_cmd_calloc(local_54,"reset_remain_time",0,0);
      }
    }
    else if ((local_40[0xba] == 9) || (local_40[0xba] == 10)) {
      if (local_40[0xba] == 2) {
        local_5c = local_40[0xb4];
        local_60 = local_40[0xb6];
      }
      else {
        local_5c = local_40[0xb5];
        local_60 = local_40[0xb7];
      }
      pcVar4 = strstr(local_1d8,(char *)(local_50 + 0xc9));
      if ((pcVar4 == (char *)0x0) &&
         (((char)local_50[0xd9] == '\0' ||
          (pcVar4 = strstr(local_1d8,(char *)(local_50 + 0xd9)), pcVar4 == (char *)0x0)))) {
        dlog("ussd_return_check","auto_ussd.c",0x25a,"recharge step 2 error");
        sprintf(local_3d8,"update recharge_card set used=\'%d\' where id=%d",0,local_40[0xb9]);
        db_query(local_3d8);
        ussd_save(local_2c,local_40[0xba],(long)local_40 + 9,local_1d8,local_40 + 0xa4,
                  local_40 + 0xbb,(ulong)uVar6 << 0x20);
      }
      else {
        if (local_40[0xba] == 9) {
          sprintf(local_3d8,"update recharge_card set used=\'%d\' where id=%d",1,local_40[0xb9]);
          db_query(local_3d8);
        }
        ussd_save(local_2c,local_40[0xba],(long)local_40 + 9,local_1d8,local_40 + 0xa4,
                  local_40 + 0xbb,CONCAT44(uVar6,1));
        if ((*local_50 == 1) || (*local_50 == 0)) {
          add_bal_cmd(local_60,local_5c);
        }
        dlog("ussd_return_check","auto_ussd.c",0x24f,"type:%d, reset:%d",*local_50,local_40[0x1ab]);
        if (local_50[0x1d2] == 0) {
          if (local_40[0x1ab] != 0) {
            background_cmd_calloc(local_5c,"reset_remain_time",0,0);
          }
        }
        else {
          local_3d8[0] = '\0';
          local_3d8[1] = '\0';
          local_3d8[2] = '\0';
          local_3d8[3] = '\0';
          local_3d8[4] = '\0';
          local_3d8[5] = '\0';
          local_3d8[6] = '\0';
          local_3d8[7] = '\0';
          local_3d8[8] = '\0';
          local_3d8[9] = '\0';
          local_3d8[10] = '\0';
          local_3d8[0xb] = '\0';
          local_3d8[0xc] = '\0';
          local_3d8[0xd] = '\0';
          local_3d8[0xe] = '\0';
          local_3d8[0xf] = '\0';
          local_3d8[0x10] = '\0';
          local_3d8[0x11] = '\0';
          local_3d8[0x12] = '\0';
          local_3d8[0x13] = '\0';
          local_3d8[0x14] = '\0';
          local_3d8[0x15] = '\0';
          local_3d8[0x16] = '\0';
          local_3d8[0x17] = '\0';
          local_3d8[0x18] = '\0';
          local_3d8[0x19] = '\0';
          local_3d8[0x1a] = '\0';
          local_3d8[0x1b] = '\0';
          local_3d8[0x1c] = '\0';
          local_3d8[0x1d] = '\0';
          local_3d8[0x1e] = '\0';
          local_3d8[0x1f] = '\0';
          sprintf(local_3d8,"%d",(ulong)(uint)local_50[0x1d2]);
          background_cmd_calloc(local_5c,"set_exp_time",local_3d8,0);
          background_cmd_calloc(local_5c,"reset_remain_time",0,0);
        }
      }
    }
    else if ((local_40[0xba] == 4) && (local_50 != (int *)0x0)) {
      if (((char)local_50[0x11f] == '\0') ||
         (pcVar4 = strstr(local_1d8,(char *)(local_50 + 0x11f)), pcVar4 != (char *)0x0)) {
        if ((local_48 != 0) &&
           ((*(char *)(local_48 + 0x74) != '\0' && (*(int *)(local_48 + 0xb4) != 0)))) {
          in_stack_fffffffffffffbc0 =
               (int *)CONCAT44((int)((ulong)in_stack_fffffffffffffbc0 >> 0x20),5);
          in_stack_fffffffffffffbb8 =
               CONCAT44((int)(in_stack_fffffffffffffbb8 >> 0x20),*(undefined4 *)(local_48 + 0xb4));
          auto_ussd_calloc(local_50 + 0x12f,local_40 + 0xa4,*(undefined8 *)(local_48 + 0x18),
                           local_74,local_40[0xb6],local_48 + 0x74,in_stack_fffffffffffffbb8,
                           in_stack_fffffffffffffbc0,&DAT_0041578f,0,&DAT_0041578f,&DAT_0041578f,
                           local_40[0xb8],0,0,0,0,0,0);
        }
      }
      else {
        snprintf(local_3d8,0xa0,"ID:%s, Secondary USSD Undone!",(char *)(local_40 + 0xa4));
        add_sms(local_3d8,local_50 + 0x171,local_74,local_40[0xb6],0);
        send_mail(local_50 + 0x14f,"Secondary USSD Undone!",local_3d8);
        if (local_50[0x15f] != 0) {
          background_cmd_calloc(local_74,"disable_sim",0,0);
        }
      }
      ussd_save(local_2c,local_40[0xba],(long)local_40 + 9,local_1d8,local_40 + 0xa4,local_40 + 0xbb
                ,in_stack_fffffffffffffbb8 & 0xffffffff00000000);
    }
    else if ((local_40[0xba] == 5) && (local_50 != (int *)0x0)) {
      if (((char)local_50[0x13f] == '\0') ||
         (pcVar4 = strstr(local_1d8,(char *)(local_50 + 0x13f)), pcVar4 != (char *)0x0)) {
        if (local_50[0x10e] != 0) {
          background_cmd_calloc(local_74,"callout_ctl",&DAT_00415960,0);
        }
      }
      else {
        snprintf(local_3d8,0xa0,"ID:%s, Secondary USSD Undone!",(char *)(local_40 + 0xa4));
        add_sms(local_3d8,local_50 + 0x171,local_74,local_40[0xb6],0);
        send_mail(local_50 + 0x14f,"Secondary USSD Undone!",local_3d8);
        if (local_50[0x15f] != 0) {
          background_cmd_calloc(local_74,"disable_sim",0,0);
        }
      }
      ussd_save(local_2c,local_40[0xba],(long)local_40 + 9,local_1d8,local_40 + 0xa4,local_40 + 0xbb
                ,(ulong)uVar6 << 0x20);
    }
    else if (local_40[0xba] == 8) {
      if (local_2c == 0) {
        db_query("update goip set imsi=\'\' where id=\'%d\'",local_74);
      }
      else {
        get_num(local_74,local_40[0xb6],local_1d8);
      }
      ussd_save(local_2c,local_40[0xba],(long)local_40 + 9,local_1d8,local_40 + 0xa4,local_40 + 0xbb
                ,(ulong)uVar6 << 0x20);
    }
    else {
      ussd_save(local_2c,local_40[0xba],(long)local_40 + 9,local_1d8,local_40 + 0xa4,local_40 + 0xbb
                ,(ulong)uVar6 << 0x20);
    }
  }
LAB_0040f47d:
  if (((local_40[0xba] == 1) || (local_40[0xba] == 6)) ||
     ((local_40[0xba] == 7 || ((local_40[0xba] == 0xc || (local_40[0xba] == 0xd)))))) {
    local_64 = 0;
    local_80 = db_query_store_result
                         ("select type,auto_ussd_step2_start_r,auto_ussd_step2,auto_ussd_step3_start_r,auto_ussd_step3,auto_ussd_step4_start_r,auto_ussd_step4,id from auto_ussd where id=%d"
                          ,*local_40);
    local_88 = (undefined8 *)db_fetch_row(local_80);
    switch(local_40[0xba]) {
    case 1:
    case 6:
      if (*(char *)*local_88 < '2') {
        local_64 = 1;
      }
      else if ((*(char *)local_88[1] != '\0') && (*(char *)local_88[2] != '\0')) {
        pcVar4 = strstr(local_1d8,(char *)local_88[1]);
        uVar2 = (undefined4)((ulong)in_stack_fffffffffffffbc0 >> 0x20);
        if (pcVar4 != (char *)0x0) {
          iVar1 = atoi((char *)local_88[7]);
          in_stack_fffffffffffffbc0 = (int *)CONCAT44(uVar2,7);
          auto_ussd_calloc(local_88[2],local_40 + 0xa4,*(undefined8 *)(local_48 + 0x18),local_74,
                           local_40[0xb6],local_48 + 0x74,*(undefined4 *)(local_48 + 0xb4),
                           in_stack_fffffffffffffbc0,&DAT_0041578f,0,&DAT_0041578f,&DAT_0041578f,
                           local_40[0xb8],local_40[0x114],0,0,0,0,iVar1);
        }
      }
      break;
    case 7:
      if (*(char *)*local_88 < '3') {
        local_64 = 1;
      }
      else if ((*(char *)local_88[3] != '\0') && (*(char *)local_88[4] != '\0')) {
        pcVar4 = strstr(local_1d8,(char *)local_88[3]);
        uVar2 = (undefined4)((ulong)in_stack_fffffffffffffbc0 >> 0x20);
        if (pcVar4 != (char *)0x0) {
          iVar1 = atoi((char *)local_88[7]);
          in_stack_fffffffffffffbc0 = (int *)CONCAT44(uVar2,0xc);
          auto_ussd_calloc(local_88[4],local_40 + 0xa4,*(undefined8 *)(local_48 + 0x18),local_74,
                           local_40[0xb6],local_48 + 0x74,*(undefined4 *)(local_48 + 0xb4),
                           in_stack_fffffffffffffbc0,&DAT_0041578f,0,&DAT_0041578f,&DAT_0041578f,
                           local_40[0xb8],local_40[0x114],0,0,0,0,iVar1);
        }
      }
      break;
    case 0xc:
      if (*(char *)*local_88 < '4') {
        local_64 = 1;
      }
      else if ((*(char *)local_88[5] != '\0') && (*(char *)local_88[6] != '\0')) {
        pcVar4 = strstr(local_1d8,(char *)local_88[5]);
        uVar2 = (undefined4)((ulong)in_stack_fffffffffffffbc0 >> 0x20);
        if (pcVar4 != (char *)0x0) {
          iVar1 = atoi((char *)local_88[7]);
          in_stack_fffffffffffffbc0 = (int *)CONCAT44(uVar2,0xd);
          auto_ussd_calloc(local_88[6],local_40 + 0xa4,*(undefined8 *)(local_48 + 0x18),local_74,
                           local_40[0xb6],local_48 + 0x74,*(undefined4 *)(local_48 + 0xb4),
                           in_stack_fffffffffffffbc0,&DAT_0041578f,0,&DAT_0041578f,&DAT_0041578f,
                           local_40[0xb8],local_40[0x114],0,0,0,0,iVar1);
        }
      }
      break;
    case 0xd:
      if (*(char *)*local_88 < '5') {
        local_64 = 1;
      }
    }
    if (local_64 == 1) {
      if ((((local_40[0x114] != 0) && (local_48 != 0)) && (*(char *)(local_48 + 0x74) != '\0')) &&
         (*(int *)(local_48 + 0xb4) != 0)) {
        auto_ussd_calloc("USSDEXIT",local_40 + 0xa4,*(undefined8 *)(local_48 + 0x18),local_74,
                         local_40[0xb6],local_48 + 0x74,*(undefined4 *)(local_48 + 0xb4),
                         (ulong)in_stack_fffffffffffffbc0 & 0xffffffff00000000,&DAT_0041578f,0,
                         &DAT_0041578f,&DAT_0041578f,local_40[0xb8],0,0,0,0,0,0);
      }
      check_return_msg(local_1d8,0,local_74,local_40[0xb6],local_40 + 0xa4,local_40[0xb8],
                       local_40[0xba] == 6);
    }
  }
  auto_ussd_free(local_40);
  return;
}



