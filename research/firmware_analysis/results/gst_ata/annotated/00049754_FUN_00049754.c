/* 00049754 FUN_00049754 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00049754(int *param_1,uint param_2,int param_3)

{
  byte *pbVar1;
  char cVar2;
  ssize_t sVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  size_t sVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  char *pcVar14;
  undefined4 *puVar15;
  int iVar16;
  byte abStack_25d4 [3500];
  char acStack_1828 [3500];
  char local_a7c [1500];
  char acStack_4a0 [1004];
  undefined4 local_b4 [4];
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  char acStack_70 [32];
  undefined1 local_50 [4];
  in_addr local_4c;
  char acStack_48 [4];
  char acStack_44 [4];
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  socklen_t local_2c;
  byte abStack_28 [4];
  
  local_2c = 0x10;
  if ((param_1[0x19] & 1U) == 0) {
    return;
  }
  if ((param_2 & 8) != 0) {
    FUN_00052534(param_3);
    FUN_000521e4(0,DAT_0004a704 /* "sms_udps_callback" */,DAT_0004a708 /* "smsudps.c" */,0x1c8);
    return;
  }
  iVar16 = *(int *)(*param_1 + 0x60c);
  memset(acStack_1828,0,DAT_0004a70c);
  sVar3 = recvfrom(param_3,acStack_1828,DAT_0004a70c,0,(sockaddr *)local_50,&local_2c);
  if (sVar3 < 0) {
    if (*DAT_0004a710 == 0) {
      return;
    }
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    FUN_000520dc(0,DAT_0004a704 /* "sms_udps_callback" */,DAT_0004a708 /* "smsudps.c" */,DAT_0004a718,DAT_0004a714 /* "recvfrom:%s" */,pcVar5);
    return;
  }
  iVar6 = memcmp(param_1 + 9,&local_4c,4);
  if (iVar6 != 0) {
    if (*DAT_0004a710 == 0) {
      return;
    }
    pcVar5 = inet_ntoa(local_4c);
    pcVar7 = inet_ntoa((in_addr)param_1[9]);
    FUN_000520dc(0,DAT_0004a704 /* "sms_udps_callback" */,DAT_0004a708 /* "smsudps.c" */,DAT_0004a720,DAT_0004a71c /* "receive from error IP:%s, src:%s" */,pcVar5,pcVar7);
    return;
  }
  if (*DAT_0004a710 != 0) {
    iVar6 = *(int *)(*param_1 + 0x2ac);
    pcVar5 = inet_ntoa(local_4c);
    sVar8 = strlen(acStack_1828);
    FUN_000520dc(0,DAT_0004a704 /* "sms_udps_callback" */,DAT_0004a708 /* "smsudps.c" */,DAT_0004a728,DAT_0004a724 /* "line%d, sock:%d ip:%s port:%d received:%s len:%d" */,iVar6 + 1,param_3,pcVar5,
                 local_50._2_2_ << 8 | (ushort)local_50._2_2_ >> 8,acStack_1828,sVar8);
  }
  sVar8 = strlen(local_a7c);
  memset(local_a7c,0,sVar8);
  iVar6 = strncmp(acStack_1828,DAT_0004a72c /* "reg" */,3);
  if (iVar6 == 0) {
    pcVar5 = strchr(acStack_1828,0x3a);
    if (pcVar5 == (char *)0x0) {
      return;
    }
    pcVar5 = strchr(pcVar5 + 1,0x3a);
    if (pcVar5 == (char *)0x0) {
      return;
    }
    iVar6 = atoi(pcVar5 + 1);
    pcVar5 = strchr(pcVar5 + 1,0x3a);
    if (pcVar5 != (char *)0x0) {
      iVar9 = atoi(pcVar5 + 1);
      DAT_0004a710[1] = iVar9;
    }
    if (iVar6 == 200) {
      if (param_1[2] == 1) {
        thunk_FUN_00054f38(param_1[0x10]);
        FUN_00055218(param_1[0x10],1);
      }
      else {
        param_1[2] = 1;
        sprintf(acStack_70,DAT_0004a84c /* "LINE%d_%s" */,*(int *)(*param_1 + 0x2ac) + 1,DAT_0004a730 /* "SMS_LOGIN" */);
        FUN_00054b2c(acStack_70,DAT_0004a734);
        FUN_00055218(param_1[0x10],1);
      }
    }
    else if (param_1[2] == 1) {
      param_1[2] = 0;
      sprintf(acStack_70,DAT_0004a84c /* "LINE%d_%s" */,*(int *)(*param_1 + 0x2ac) + 1,DAT_0004a730 /* "SMS_LOGIN" */);
      FUN_00054b2c(acStack_70,DAT_0004a738);
      thunk_FUN_00054f38(param_1[0x10]);
    }
    goto LAB_0004cac0;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a73c /* "USSDEXIT" */,8);
  if (iVar6 == 0) {
    memset(local_b4,0,0x41);
    sscanf(acStack_1828,DAT_0004a88c /* "%*s %d %64s" */,&local_3c,local_b4);
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar6 = strncmp(pcVar5,(char *)local_b4,sVar8);
    if (iVar6 == 0) {
      if (*(int *)(param_1[0x14] + 8) == 1) {
        return;
      }
      thunk_FUN_00054f38(*(undefined4 *)(param_1[0x14] + 0xc));
      *(int *)(param_1[0x14] + 4) = local_3c;
      iVar6 = param_1[0x14];
      *(undefined1 (*) [4])(iVar6 + 0x5f8) = local_50;
      *(in_addr_t *)(iVar6 + 0x5fc) = local_4c.s_addr;
      *(char (*) [4])(iVar6 + 0x600) = acStack_48;
      *(char (*) [4])(iVar6 + 0x604) = acStack_44;
      FUN_0003fd6c(param_1);
    }
    else {
      sprintf(local_a7c,DAT_0004a740 /* "USSDERROR %d PasswordError" */,local_3c);
    }
    goto LAB_0004cac0;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a744 /* "USSD" */,4);
  if (iVar6 == 0) {
    memset(local_b4,0,0x41);
    memset(acStack_4a0,0,DAT_0004a748);
    sscanf(acStack_1828,DAT_0004a74c /* "%*s %d %64s %1000c" */,&local_3c,local_b4,acStack_4a0);
    if (*DAT_0004a710 != 0) {
      FUN_000520dc(0,DAT_0004a704 /* "sms_udps_callback" */,DAT_0004a708 /* "smsudps.c" */,DAT_0004a754,DAT_0004a750 /* "ussdcmd :%s" */,acStack_4a0);
    }
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar6 = strncmp(pcVar5,(char *)local_b4,sVar8);
    if (iVar6 == 0) {
      if (*(int *)(iVar16 + 0x260) != 0) {
        return;
      }
      thunk_FUN_00054f38(*(undefined4 *)(param_1[0x14] + 0xc));
      FUN_00055218(*(undefined4 *)(param_1[0x14] + 0xc),1);
      *(int *)(param_1[0x14] + 4) = local_3c;
      *(undefined4 *)(iVar16 + 0x1dc) = 0;
      iVar6 = param_1[0x14];
      *(undefined1 (*) [4])(iVar6 + 0x5f8) = local_50;
      *(in_addr_t *)(iVar6 + 0x5fc) = local_4c.s_addr;
      *(char (*) [4])(iVar6 + 0x600) = acStack_48;
      *(char (*) [4])(iVar6 + 0x604) = acStack_44;
      FUN_0003fdb0(param_1,param_1[0x14],acStack_4a0);
    }
    else {
      sprintf(local_a7c,DAT_0004a740 /* "USSDERROR %d PasswordError" */,local_3c);
    }
    goto LAB_0004cac0;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a758,2);
  if (iVar6 == 0) {
    memset(local_b4,0,0x41);
    sscanf(acStack_1828,DAT_0004a75c /* "%*s %d %64s %d %d" */,&local_3c,local_b4,&local_38,&local_34);
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar6 = strncmp(pcVar5,(char *)local_b4,sVar8);
    if (iVar6 == 0) {
      if (*(int *)(param_1[0x14] + 8) == 1) {
        return;
      }
      *(int *)(param_1[0x14] + 4) = local_3c;
      *(undefined4 *)(param_1[0x14] + 0x5f4) = 1;
      iVar6 = param_1[0x14];
      *(undefined1 (*) [4])(iVar6 + 0x5f8) = local_50;
      *(in_addr_t *)(iVar6 + 0x5fc) = local_4c.s_addr;
      *(char (*) [4])(iVar6 + 0x600) = acStack_48;
      *(char (*) [4])(iVar6 + 0x604) = acStack_44;
      FUN_00040134(*(undefined4 *)(*param_1 + 0x60c),local_38);
    }
    else {
      sprintf(local_a7c,DAT_0004a8c0 /* "ERROR %d PasswordError" */,local_3c);
    }
    goto LAB_0004cac0;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a760,2);
  if (iVar6 == 0) {
    memset(local_b4,0,0x41);
    memset(abStack_25d4,0,0x41);
    sscanf(acStack_1828,DAT_0004a764 /* "%*s %d %64s %d %d %64s %d" */,&local_34,local_b4,&local_38,&local_3c,abStack_25d4,&local_40);
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar6 = strncmp(pcVar5,(char *)local_b4,sVar8);
    if (iVar6 == 0) {
      if (*(int *)(param_1[0x14] + 8) == 1) {
        return;
      }
      *(undefined4 *)(param_1[0x14] + 4) = local_34;
      *(undefined4 *)(param_1[0x14] + 0x5f4) = 1;
      iVar6 = param_1[0x14];
      *(undefined1 (*) [4])(iVar6 + 0x5f8) = local_50;
      *(in_addr_t *)(iVar6 + 0x5fc) = local_4c.s_addr;
      *(char (*) [4])(iVar6 + 0x600) = acStack_48;
      *(char (*) [4])(iVar6 + 0x604) = acStack_44;
      FUN_000401cc(*(undefined4 *)(*param_1 + 0x60c),local_38,local_3c,abStack_25d4,local_40);
    }
    else {
      sprintf(local_a7c,DAT_0004a8c0 /* "ERROR %d PasswordError" */,local_34);
    }
    goto LAB_0004cac0;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a768 /* "GSM" */,3);
  if (iVar6 == 0) {
    memset(abStack_25d4,0,0x41);
    iVar9 = *param_1;
    sscanf(acStack_1828,DAT_0004a88c /* "%*s %d %64s" */,&local_40,abStack_25d4);
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar6 = strncmp(pcVar5,(char *)abStack_25d4,sVar8);
    if (iVar6 == 0) {
      uVar10 = FUN_00044794(iVar9);
      sprintf(local_a7c,DAT_0004a76c /* "GSM:%d;get_gsm_num:%s" */,local_40,uVar10);
      sVar8 = strlen(local_a7c);
      uVar10 = FUN_00044848(iVar9);
      uVar11 = FUN_00044884(iVar9);
      sprintf(local_a7c + sVar8,DAT_0004a770 /* ";get_exp_time:%d;get_remain_time:%d" */,uVar10,uVar11);
      sVar8 = strlen(local_a7c);
      uVar10 = FUN_00044a5c(iVar9);
      sprintf(local_a7c + sVar8,DAT_0004a774 /* ";get_gsm_state:%s" */,uVar10);
      sVar8 = strlen(local_a7c);
      uVar10 = FUN_00044ffc(iVar9);
      sprintf(local_a7c + sVar8,DAT_0004a778 /* ";imei:%s" */,uVar10);
      sVar8 = strlen(local_a7c);
      uVar10 = FUN_000448c0(iVar9);
      sprintf(local_a7c + sVar8,DAT_0004a77c /* ";out_call_interval:%d" */,uVar10);
      sVar8 = strlen(local_a7c);
      uVar10 = FUN_000450d8(iVar9);
      sprintf(local_a7c + sVar8,DAT_0004a780 /* ";module_down:%d" */,uVar10);
    }
    else {
      sprintf(local_a7c,DAT_0004a784 /* "GSMERROR %d PasswordError" */,local_40);
    }
    goto LAB_0004cac0;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a788 /* "get_gsm_num" */,0xb);
  if (iVar6 == 0) {
    memset(abStack_25d4,0,0x41);
    sscanf(acStack_1828,DAT_0004a88c /* "%*s %d %64s" */,&local_40,abStack_25d4);
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar6 = strncmp(pcVar5,(char *)abStack_25d4,sVar8);
    if (iVar6 == 0) {
      uVar10 = FUN_00044794(*param_1);
      sprintf(local_a7c,DAT_0004a78c /* "get_gsm_num %d %s" */,local_40,uVar10);
    }
    else {
      sprintf(local_a7c,DAT_0004a8c0 /* "ERROR %d PasswordError" */,local_40);
    }
    goto LAB_0004cac0;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a790 /* "set_gsm_num" */,0xb);
  if (iVar6 == 0) {
    memset(abStack_25d4,0,0x41);
    memset(local_b4,0,0x41);
    sscanf(acStack_1828,DAT_0004a880 /* "%*s %d %64s %64s" */,&local_40,local_b4,abStack_25d4);
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar6 = strncmp(pcVar5,(char *)abStack_25d4,sVar8);
    if (iVar6 == 0) {
      sprintf(local_a7c,DAT_0004a798 /* "set_gsm_num %d %s ok" */,local_40,local_b4);
      sVar8 = strlen(local_a7c);
      sendto(param_3,local_a7c,sVar8,0x40,(sockaddr *)local_50,local_2c);
      FUN_0000cb54(iVar16,local_b4);
      return;
    }
    sprintf(local_a7c,DAT_0004a794 /* "ERROR %d %s PasswordError" */,local_40,local_b4);
    goto LAB_0004cac0;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a79c /* "get_exp_time" */,0xc);
  if (iVar6 == 0) {
    memset(local_b4,0,0x41);
    sscanf(acStack_1828,DAT_0004a88c /* "%*s %d %64s" */,&local_40,local_b4);
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar6 = strncmp(pcVar5,(char *)local_b4,sVar8);
    if (iVar6 == 0) {
      uVar10 = FUN_00044848(*param_1);
      sprintf(local_a7c,DAT_0004a7a0 /* "get_exp_time %d %d" */,local_40,uVar10);
    }
    else {
      sprintf(local_a7c,DAT_0004a8c0 /* "ERROR %d PasswordError" */,local_40);
    }
    goto LAB_0004cac0;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a7a4 /* "get_remain_time" */,0xf);
  if (iVar6 == 0) {
    memset(local_b4,0,0x41);
    sscanf(acStack_1828,DAT_0004a88c /* "%*s %d %64s" */,&local_40,local_b4);
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar6 = strncmp(pcVar5,(char *)local_b4,sVar8);
    if (iVar6 == 0) {
      uVar10 = FUN_00044884(*param_1);
      sprintf(local_a7c,DAT_0004a7a8 /* "get_remain_time %d %d" */,local_40,uVar10);
    }
    else {
      sprintf(local_a7c,DAT_0004a8c0 /* "ERROR %d PasswordError" */,local_40);
    }
    goto LAB_0004cac0;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a7ac /* "set_exp_time" */,0xc);
  if (iVar6 == 0) {
    memset(local_b4,0,0x41);
    sscanf(acStack_1828,DAT_0004a8a4 /* "%*s %d %d %64s" */,&local_3c,&local_40,local_b4);
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar6 = strncmp(pcVar5,(char *)local_b4,sVar8);
    if (iVar6 == 0) {
      sprintf(local_a7c,DAT_0004a7b0 /* "set_exp_time %d %d ok" */,local_3c,local_40);
      sVar8 = strlen(local_a7c);
      sendto(param_3,local_a7c,sVar8,0x40,(sockaddr *)local_50,local_2c);
      FUN_000449ec(*param_1,local_40);
      return;
    }
    sprintf(local_a7c,DAT_0004a8c0 /* "ERROR %d PasswordError" */,local_3c);
    goto LAB_0004cac0;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a7b4 /* "reset_remain_time" */,0x11);
  if (iVar6 == 0) {
    memset(local_b4,0,0x41);
    sscanf(acStack_1828,DAT_0004a88c /* "%*s %d %64s" */,&local_3c,local_b4);
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar6 = strncmp(pcVar5,(char *)local_b4,sVar8);
    if (iVar6 == 0) {
      FUN_00044a50(*param_1);
      sprintf(local_a7c,DAT_0004a7b8 /* "reset_remain_time %d ok" */,local_3c);
    }
    else {
      sprintf(local_a7c,DAT_0004a8c0 /* "ERROR %d PasswordError" */,local_3c);
    }
    goto LAB_0004cac0;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a7bc /* "get_gsm_state" */,0xd);
  if (iVar6 == 0) {
    memset(local_b4,0,0x41);
    sscanf(acStack_1828,DAT_0004a88c /* "%*s %d %64s" */,&local_3c,local_b4);
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar9 = strncmp(pcVar5,(char *)local_b4,sVar8);
    iVar6 = local_3c;
    if (iVar9 == 0) {
      uVar10 = FUN_00044a5c(*param_1);
      sprintf(local_a7c,DAT_0004a7c0 /* "get_gsm_state %d %s" */,iVar6,uVar10);
    }
    else {
      sprintf(local_a7c,DAT_0004a8c0 /* "ERROR %d PasswordError" */,local_3c);
    }
    goto LAB_0004cac0;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a7c4 /* "get_imei" */,8);
  if (iVar6 == 0) {
    memset(local_b4,0,0x41);
    sscanf(acStack_1828,DAT_0004a88c /* "%*s %d %64s" */,&local_3c,local_b4);
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar9 = strncmp(pcVar5,(char *)local_b4,sVar8);
    iVar6 = local_3c;
    if (iVar9 == 0) {
      uVar10 = FUN_00044ffc(*param_1);
      sprintf(local_a7c,DAT_0004a7c8 /* "get_imei %d %s" */,iVar6,uVar10);
    }
    else {
      sprintf(local_a7c,DAT_0004a8c0 /* "ERROR %d PasswordError" */,local_3c);
    }
    goto LAB_0004cac0;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a7cc /* "set_imei" */,8);
  if (iVar6 == 0) {
    memset(acStack_70,0,0x10);
    memset(local_b4,0,0x41);
    sscanf(acStack_1828,DAT_0004a7d0 /* "%*s %d %15s %64s" */,&local_3c,acStack_70,local_b4);
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar6 = strncmp(pcVar5,(char *)local_b4,sVar8);
    if (iVar6 == 0) {
      if (*DAT_0004a7d4 == 1) {
        sprintf(local_a7c,DAT_0004a7d8 /* "ERROR %d PermissionDenied" */,local_3c);
      }
      else {
        sprintf(local_a7c,DAT_0004a7dc /* "set_imei %d %s ok" */,local_3c,acStack_70);
        FUN_00044f10(*param_1,acStack_70);
      }
    }
    else {
      sprintf(local_a7c,DAT_0004a8c0 /* "ERROR %d PasswordError" */,local_3c);
    }
    goto LAB_0004cac0;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a7e0 /* "get_out_call_interval" */,0x15);
  if (iVar6 == 0) {
    memset(local_b4,0,0x41);
    sscanf(acStack_1828,DAT_0004a88c /* "%*s %d %64s" */,&local_3c,local_b4);
    if (*DAT_0004a7f0 != 0) {
      FUN_000520dc(0,DAT_0004a85c /* "sms_udps_callback" */,DAT_0004a860 /* "smsudps.c" */,0x2d4,DAT_0004a7e4 /* "get_out_call_interval!" */);
    }
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar9 = strncmp(pcVar5,(char *)local_b4,sVar8);
    iVar6 = local_3c;
    if (iVar9 == 0) {
      uVar10 = FUN_000448c0(*param_1);
      sprintf(local_a7c,DAT_0004a7e8 /* "get_out_call_interval %d %d" */,iVar6,uVar10);
    }
    else {
      sprintf(local_a7c,DAT_0004a8c0 /* "ERROR %d PasswordError" */,local_3c);
    }
    goto LAB_0004cac0;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a7ec /* "set_out_call_interval" */,0x15);
  if (iVar6 == 0) {
    memset(local_b4,0,0x41);
    sscanf(acStack_1828,DAT_0004a8a4 /* "%*s %d %d %64s" */,&local_40,&local_3c,local_b4);
    if (*DAT_0004a7f0 != 0) {
      FUN_000520dc(0,DAT_0004a85c /* "sms_udps_callback" */,DAT_0004a860 /* "smsudps.c" */,0x2e4,DAT_0004a7f4 /* "set_out_call_interval!" */);
    }
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar6 = strncmp(pcVar5,(char *)local_b4,sVar8);
    if (iVar6 == 0) {
      FUN_000448fc(*param_1,local_3c);
      sprintf(local_a7c,DAT_0004a7f8 /* "set_out_call_interval %d %d ok" */,local_40,local_3c);
    }
    else {
      sprintf(local_a7c,DAT_0004a8c0 /* "ERROR %d PasswordError" */,local_40);
    }
    goto LAB_0004cac0;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a7fc /* "svr_drop_call" */,0xd);
  if (iVar6 == 0) {
    memset(local_b4,0,0x41);
    sscanf(acStack_1828,DAT_0004a88c /* "%*s %d %64s" */,&local_40,local_b4);
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar6 = strncmp(pcVar5,(char *)local_b4,sVar8);
    if (iVar6 == 0) {
      FUN_00052308(0,DAT_0004a85c /* "sms_udps_callback" */,DAT_0004a860 /* "smsudps.c" */,0x2f4);
      FUN_00045010(*param_1);
      sprintf(local_a7c,DAT_0004a800 /* "svr_drop_call %d ok" */,local_40);
    }
    else {
      sprintf(local_a7c,DAT_0004a8c0 /* "ERROR %d PasswordError" */,local_40);
    }
    goto LAB_0004cac0;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a804 /* "svr_reboot_module" */,0x11);
  if (iVar6 == 0) {
    memset(local_b4,0,0x41);
    sscanf(acStack_1828,DAT_0004a88c /* "%*s %d %64s" */,&local_40,local_b4);
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar6 = strncmp(pcVar5,(char *)local_b4,sVar8);
    if (iVar6 == 0) {
      sprintf(local_a7c,DAT_0004a808 /* "svr_reboot_module %d ok" */,local_40);
      sVar8 = strlen(local_a7c);
      sendto(param_3,local_a7c,sVar8,0x40,(sockaddr *)local_50,local_2c);
      FUN_00045020(*param_1);
      return;
    }
    sprintf(local_a7c,DAT_0004a8c0 /* "ERROR %d PasswordError" */,local_40);
    goto LAB_0004cac0;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a80c /* "svr_reboot_dev" */,0xe);
  if (iVar6 == 0) {
    memset(local_b4,0,0x41);
    sscanf(acStack_1828,DAT_0004a88c /* "%*s %d %64s" */,&local_40,local_b4);
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar6 = strncmp(pcVar5,(char *)local_b4,sVar8);
    if (iVar6 == 0) {
      sprintf(local_a7c,DAT_0004a810 /* "svr_reboot_dev %d ok" */,local_40);
      sVar8 = strlen(local_a7c);
      sendto(param_3,local_a7c,sVar8,0x40,(sockaddr *)local_50,local_2c);
      thunk_FUN_00031558();
      return;
    }
    sprintf(local_a7c,DAT_0004a8c0 /* "ERROR %d PasswordError" */,local_40);
    goto LAB_0004cac0;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a814 /* "disable_sim" */,0xb);
  if (iVar6 == 0) {
    memset(local_b4,0,0x41);
    sscanf(acStack_1828,DAT_0004a88c /* "%*s %d %64s" */,&local_40,local_b4);
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar6 = strncmp(pcVar5,(char *)local_b4,sVar8);
    if (iVar6 != 0) {
      sprintf(local_a7c,DAT_0004a8c0 /* "ERROR %d PasswordError" */,local_40);
      goto LAB_0004cac0;
    }
    iVar6 = *param_1;
    sprintf(local_a7c,DAT_0004a818 /* "disable_sim %d ok" */,local_40);
    sVar8 = strlen(local_a7c);
    sendto(param_3,local_a7c,sVar8,0x40,(sockaddr *)local_50,local_2c);
    if (*(int *)(iVar16 + 0x268) != 0) {
      FUN_0003202c(*(undefined4 *)(iVar16 + 0x10c),DAT_0004a81c /* "GoIP Disable SIM" */);
      return;
    }
    FUN_00045044(*(int *)(iVar6 + 0x2ac) + 1);
    goto LAB_0004af18;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a820 /* "module_ctl_i" */,0xc);
  if (iVar6 == 0) {
    memset(local_b4,0,0x41);
    memset(abStack_25d4,0,0x21);
    sscanf(acStack_1828,DAT_0004a838 /* "%*s %d %32s %64s" */,&local_40,abStack_25d4,local_b4);
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar6 = strncmp(pcVar5,(char *)local_b4,sVar8);
    if (iVar6 != 0) {
      sprintf(local_a7c,DAT_0004a8c0 /* "ERROR %d PasswordError" */,local_40);
      goto LAB_0004cac0;
    }
    FUN_00045044(*(int *)(*param_1 + 0x2ac) + 1,abStack_28[DAT_0004a824] - 0x30);
    sprintf(local_a7c,DAT_0004a828 /* "module_ctl_i %d ok" */,local_40);
    sVar8 = strlen(local_a7c);
LAB_0004af10:
    sendto(param_3,local_a7c,sVar8,0x40,(sockaddr *)local_50,local_2c);
LAB_0004af18:
    FUN_000149ac();
    return;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a82c /* "module_ctl" */,10);
  if (iVar6 == 0) {
    memset(local_b4,0,0x41);
    memset(abStack_25d4,0,0x21);
    sscanf(acStack_1828,DAT_0004a838 /* "%*s %d %32s %64s" */,&local_40,abStack_25d4,local_b4);
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar6 = strncmp(pcVar5,(char *)local_b4,sVar8);
    if (iVar6 != 0) {
      sprintf(local_a7c,DAT_0004a8c0 /* "ERROR %d PasswordError" */,local_40);
      goto LAB_0004cac0;
    }
    iVar16 = 0;
    while (pbVar1 = abStack_25d4 + iVar16, *pbVar1 != 0) {
      iVar16 = iVar16 + 1;
      FUN_00045044(iVar16,*pbVar1 - 0x30);
    }
    sprintf(local_a7c,DAT_0004a830 /* "module_ctl %d ok" */,local_40);
    sVar8 = strlen(local_a7c);
    goto LAB_0004af10;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a834 /* "callout_ctl" */,0xb);
  if (iVar6 == 0) {
    memset(acStack_4a0,0,0x41);
    memset(local_b4,0,0x21);
    sscanf(acStack_1828,DAT_0004a838 /* "%*s %d %32s %64s" */,&local_40,local_b4,acStack_4a0);
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar6 = strncmp(pcVar5,acStack_4a0,sVar8);
    if (iVar6 == 0) {
      iVar6 = *param_1;
      sprintf(local_a7c,DAT_0004a83c /* "callout_ctl %d ok" */,local_40);
      sVar8 = strlen(local_a7c);
      sendto(param_3,local_a7c,sVar8,0x40,(sockaddr *)local_50,local_2c);
      iVar16 = *(int *)(iVar16 + 0x10c);
      if ((*(int *)(iVar16 + 0x298) != 0) && (*(int *)(*(int *)(iVar16 + 0x298) + 0x18) == 0)) {
        return;
      }
      if ((*(int *)(iVar16 + 0x29c) != 0) && (*(int *)(*(int *)(iVar16 + 0x29c) + 0x10) == 0)) {
        return;
      }
      if (*(int *)(*(int *)(iVar16 + 0x2a8) + 4) == 0) {
        return;
      }
      if ((char)local_b4[0] == '0') {
        snprintf(acStack_70,0x20,DAT_0004a844 /* "%s %d" */,DAT_0004a848 /* "sms_udps_callback" */,DAT_0004a840);
        sprintf((char *)abStack_25d4,DAT_0004a84c /* "LINE%d_%s" */,*(int *)(*param_1 + 0x2ac) + 1,DAT_0004a850 /* "HWDIS" */);
        FUN_00054b2c(abStack_25d4,acStack_70);
        uVar11 = 0xb;
        uVar10 = DAT_0004a854 /* "HWINDISABLE" */;
      }
      else {
        uVar11 = 3;
        uVar10 = DAT_0004a858 /* "HWS" */;
      }
      FUN_000310d4(iVar6,uVar10,uVar11);
      FUN_00052308(0,DAT_0004a85c /* "sms_udps_callback" */,DAT_0004a860 /* "smsudps.c" */,0x360);
      return;
    }
    sprintf(local_a7c,DAT_0004a8c0 /* "ERROR %d PasswordError" */,local_40);
    goto LAB_0004cac0;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a864 /* "set_base_cell" */,0xd);
  if (iVar6 == 0) {
    memset(acStack_4a0,0,0x41);
    sscanf(acStack_1828,DAT_0004a8a4 /* "%*s %d %d %64s" */,&local_40,&local_3c,acStack_4a0);
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar6 = strncmp(pcVar5,acStack_4a0,sVar8);
    if (iVar6 == 0) {
      FUN_00045114(*param_1,local_3c);
      sprintf(local_a7c,DAT_0004a868 /* "set_base_cell %d %d ok" */,local_40,local_3c);
    }
    else {
      sprintf(local_a7c,DAT_0004a8c0 /* "ERROR %d PasswordError" */,local_40);
    }
    goto LAB_0004cac0;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a86c /* "get_cells_list" */,0xe);
  if (iVar6 == 0) {
    memset(acStack_4a0,0,0x41);
    sscanf(acStack_1828,DAT_0004a88c /* "%*s %d %64s" */,&local_3c,acStack_4a0);
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar6 = strncmp(pcVar5,acStack_4a0,sVar8);
    if (iVar6 == 0) {
      FUN_000452f0(*param_1);
      sprintf(local_a7c,DAT_0004a870 /* "get_cells_list %d ok" */,local_3c);
    }
    else {
      sprintf(local_a7c,DAT_0004a8c0 /* "ERROR %d PasswordError" */,local_3c);
    }
    goto LAB_0004cac0;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a874 /* "CURCELL" */,7);
  if (iVar6 == 0) {
    memset(acStack_4a0,0,0x41);
    sscanf(acStack_1828,DAT_0004a88c /* "%*s %d %64s" */,&local_3c,acStack_4a0);
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar9 = strncmp(pcVar5,acStack_4a0,sVar8);
    iVar6 = local_3c;
    if (iVar9 == 0) {
      uVar10 = FUN_000452f8(*param_1);
      sprintf(local_a7c,DAT_0004a878 /* "CURCELL %d %d" */,iVar6,uVar10);
    }
    else {
      sprintf(local_a7c,DAT_0004a8c0 /* "ERROR %d PasswordError" */,local_3c);
    }
    goto LAB_0004cac0;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a87c /* "set_num" */,7);
  if (iVar6 == 0) {
    memset(acStack_4a0,0,0x41);
    memset(local_b4,0,0x41);
    sscanf(acStack_1828,DAT_0004a880 /* "%*s %d %64s %64s" */,&local_3c,local_b4,acStack_4a0);
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar6 = strncmp(pcVar5,acStack_4a0,sVar8);
    if (iVar6 == 0) {
      sprintf(local_a7c,DAT_0004a884 /* "set_num %d ok" */,local_3c);
      memset((char *)(iVar16 + 0x284),0,0x20);
      strncpy((char *)(iVar16 + 0x284),(char *)local_b4,0x13);
      sprintf((char *)abStack_25d4,DAT_0004a898 /* "L%d_%s" */,*(int *)(*param_1 + 0x2ac) + 1,DAT_0004a894 /* "GSM_NUMBER" */);
      FUN_00054b2c(abStack_25d4,local_b4);
      FUN_00047fbc(param_1);
    }
    else {
      sprintf(local_a7c,DAT_0004a8c0 /* "ERROR %d PasswordError" */,local_3c);
    }
    goto LAB_0004cac0;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a888 /* "reset_num" */,9);
  if (iVar6 == 0) {
    memset(local_b4,0,0x41);
    sscanf(acStack_1828,DAT_0004a88c /* "%*s %d %64s" */,&local_3c,local_b4);
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar6 = strncmp(pcVar5,(char *)local_b4,sVar8);
    if (iVar6 == 0) {
      sprintf(local_a7c,DAT_0004a890 /* "reset_num %d ok" */,local_3c);
      memset((void *)(iVar16 + 0x284),0,0x20);
      sprintf((char *)abStack_25d4,DAT_0004a898 /* "L%d_%s" */,*(int *)(*param_1 + 0x2ac) + 1,DAT_0004a894 /* "GSM_NUMBER" */);
      FUN_00054b2c(abStack_25d4,DAT_0004a89c);
      FUN_00047fbc(param_1);
    }
    else {
      sprintf(local_a7c,DAT_0004a8c0 /* "ERROR %d PasswordError" */,local_3c);
    }
    goto LAB_0004cac0;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a8a0 /* "status_flag" */,0xb);
  if (iVar6 == 0) {
    memset(local_b4,0,0x41);
    sscanf(acStack_1828,DAT_0004a8a4 /* "%*s %d %d %64s" */,&local_3c,&local_40,local_b4);
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar6 = strncmp(pcVar5,(char *)local_b4,sVar8);
    if (iVar6 == 0) {
      sprintf(local_a7c,DAT_0004a8a8 /* "status_flag %d ok" */,local_3c);
      if (local_40 == 0) {
        param_1[0x119] = 1;
      }
      else {
        param_1[0x119] = 0;
      }
    }
    else {
      sprintf(local_a7c,DAT_0004a8c0 /* "ERROR %d PasswordError" */,local_3c);
    }
    goto LAB_0004cac0;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a8ac /* "DIAL" */,4);
  if (iVar6 == 0) {
    memset(acStack_4a0,0,0x41);
    memset(local_b4,0,0x40);
    sscanf(acStack_1828,DAT_0004a8b0 /* "%*s %d %64s %s %d" */,&local_40,acStack_4a0,local_b4,&local_3c);
    pcVar5 = (char *)param_1[3];
    sVar8 = strlen(pcVar5);
    iVar6 = strncmp(pcVar5,acStack_4a0,sVar8);
    if (iVar6 == 0) {
      sprintf(local_a7c,DAT_0004a8b4 /* "DIAL %d ok" */,local_40);
      if (local_3c < 1) {
        local_3c = 5;
      }
      else if (0xe10 < local_3c) {
        local_3c = 0xe10;
      }
      FUN_00010e74(*param_1,local_b4,local_3c,1,0,1,0x14,0);
      *(undefined4 *)(*param_1 + 0x550) = 1;
    }
    else {
      sprintf(local_a7c,DAT_0004a8c0 /* "ERROR %d PasswordError" */,local_40);
    }
    goto LAB_0004cac0;
  }
  iVar6 = strncmp(acStack_1828,DAT_0004a8b8 /* "netselect" */,4);
  if (iVar6 != 0) {
    iVar6 = strncmp(acStack_1828,DAT_0004c8f4 /* "ATSTART" */,7);
    if (iVar6 == 0) {
      memset(acStack_4a0,0,0x41);
      sscanf(acStack_1828,DAT_0004c8f8 /* "%*s %d %64s" */,&local_40,acStack_4a0);
      pcVar5 = (char *)param_1[3];
      sVar8 = strlen(pcVar5);
      iVar6 = strncmp(pcVar5,acStack_4a0,sVar8);
      if (iVar6 == 0) {
        param_1[0x117] = local_40;
        param_1[0x118] = 1;
        thunk_FUN_00054f38(param_1[0x11a]);
        FUN_00055218(param_1[0x11a],1);
        sprintf(local_a7c,DAT_0004c900 /* "ATSTART %d OK" */,local_40);
      }
      else {
        sprintf(local_a7c,DAT_0004c8fc /* "ERROR %d PasswordError" */,local_40);
      }
    }
    else {
      iVar6 = strncmp(acStack_1828,DAT_0004c904 /* "ATSTOP" */,6);
      if (iVar6 == 0) {
        memset(acStack_4a0,0,0x41);
        sscanf(acStack_1828,DAT_0004c8f8 /* "%*s %d %64s" */,&local_40,acStack_4a0);
        pcVar5 = (char *)param_1[3];
        sVar8 = strlen(pcVar5);
        iVar6 = strncmp(pcVar5,acStack_4a0,sVar8);
        if (iVar6 == 0) {
          param_1[0x117] = 0;
          param_1[0x118] = 0;
          thunk_FUN_00054f38(param_1[0x11a]);
          sprintf(local_a7c,DAT_0004c908 /* "STOP %d OK" */,local_40);
        }
        else {
          sprintf(local_a7c,DAT_0004c8fc /* "ERROR %d PasswordError" */,local_40);
        }
      }
      else {
        iVar6 = strncmp(acStack_1828,DAT_0004c90c /* "ATCMD" */,5);
        if (iVar6 == 0) {
          memset(acStack_4a0,0,0x41);
          memset(abStack_25d4,0,0x41);
          memset(local_b4,0,0x40);
          sscanf(acStack_1828,DAT_0004c910 /* "%*s %d %64s %64s" */,&local_40,abStack_25d4,acStack_4a0);
          pcVar5 = (char *)param_1[3];
          sVar8 = strlen(pcVar5);
          iVar6 = strncmp(pcVar5,acStack_4a0,sVar8);
          if (iVar6 == 0) {
            thunk_FUN_00054f38(param_1[0x11a]);
            FUN_00055218(param_1[0x11a],1);
            FUN_00009d44(*(undefined4 *)(*param_1 + 0x60c),abStack_25d4,0xffffffff);
            sprintf(local_a7c,DAT_0004c914 /* "ATCMD %d OK" */,local_40);
            sprintf((char *)local_b4,DAT_0004c918 /* "GETCMD:%s" */,abStack_25d4);
            FUN_0004530c(*param_1,local_b4);
          }
          else {
            sprintf(local_a7c,DAT_0004c8fc /* "ERROR %d PasswordError" */,local_40);
          }
        }
        else {
          iVar6 = strncmp(acStack_1828,DAT_0004c91c /* "ATALIVE" */,7);
          if (iVar6 == 0) {
            memset(abStack_25d4,0,0x41);
            sscanf(acStack_1828,DAT_0004c8f8 /* "%*s %d %64s" */,&local_40,abStack_25d4);
            pcVar5 = (char *)param_1[3];
            sVar8 = strlen(pcVar5);
            iVar6 = strncmp(pcVar5,(char *)abStack_25d4,sVar8);
            if (iVar6 == 0) {
              if (param_1[0x117] == 0) {
                sprintf(local_a7c,DAT_0004c924 /* "ATALIVE %d Not_Start" */,local_40);
              }
              else {
                thunk_FUN_00054f38(param_1[0x11a]);
                FUN_00055218(param_1[0x11a],1);
                sprintf(local_a7c,DAT_0004c920 /* "ATALIVE %d OK" */,local_40);
              }
            }
            else {
              sprintf(local_a7c,DAT_0004c8fc /* "ERROR %d PasswordError" */,local_40);
            }
          }
          else {
            iVar6 = strncmp(acStack_1828,DAT_0004c928 /* "RECEIVE" */,7);
            if ((((iVar6 != 0) && (iVar6 = strncmp(acStack_1828,DAT_0004c92c /* "REMAIN" */,6), iVar6 != 0)) &&
                (iVar6 = strncmp(acStack_1828,DAT_0004c930 /* "STATE" */,5), iVar6 != 0)) &&
               (iVar6 = strncmp(acStack_1828,DAT_0004c934 /* "RECORD" */,6), iVar6 != 0)) {
              pcVar5 = acStack_1828;
              iVar6 = strncmp(pcVar5,DAT_0004c938 /* "EXPIRY" */,6);
              if (((((iVar6 != 0) && (iVar6 = strncmp(pcVar5,DAT_0004c93c /* "CELLS" */,6), iVar6 != 0)) &&
                   ((iVar6 = strncmp(pcVar5,DAT_0004c940 /* "CELLINFO" */,8), iVar6 != 0 &&
                    ((iVar6 = strncmp(pcVar5,DAT_0004c944 /* "CGATT" */,5), iVar6 != 0 &&
                     (iVar6 = strncmp(pcVar5,DAT_0004c948 /* "BCCH" */,4), iVar6 != 0)))))) &&
                  (iVar6 = strncmp(pcVar5,DAT_0004c94c /* "HANGUP" */,5), iVar6 != 0)) &&
                 ((iVar6 = strncmp(pcVar5,DAT_0004c950 /* "USSN" */,4), iVar6 != 0 &&
                  (iVar6 = strncmp(pcVar5,DAT_0004c954 /* "DELIVER" */,7), iVar6 != 0)))) {
                iVar6 = strncmp(pcVar5,DAT_0004c95c /* "DONE" */,4);
                if (iVar6 == 0) {
                  do {
                    pcVar7 = pcVar5 + 1;
                    cVar2 = *pcVar5;
                    pcVar5 = pcVar7;
                  } while (cVar2 != ' ');
                  local_30 = atoi(pcVar7);
                  for (iVar6 = param_1[0x15]; iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x68)) {
                    if (local_30 == *(int *)(iVar6 + 8)) {
                      FUN_00047ee0(param_1);
                      sprintf(local_a7c,DAT_0004c960 /* "DONE %d\n" */,local_30);
                      break;
                    }
                  }
                }
                else {
                  iVar6 = strncmp(pcVar5,DAT_0004c964 /* "SEND" */,4);
                  if (iVar6 == 0) {
                    do {
                      pcVar7 = pcVar5 + 1;
                      cVar2 = *pcVar5;
                      pcVar5 = pcVar7;
                    } while (cVar2 != ' ');
                    local_30 = atoi(pcVar7);
                    iVar9 = FUN_00048ba0(param_1,local_a7c,local_30,param_3,local_50,local_4c.s_addr
                                         ,acStack_48,acStack_44,local_2c);
                    iVar6 = local_30;
                    if (iVar9 == 0) {
                      return;
                    }
                    for (puVar15 = (undefined4 *)param_1[0x15];
                        (puVar15 != (undefined4 *)0x0 &&
                        ((local_30 != puVar15[2] || ((int)puVar15[0xc] < 1))));
                        puVar15 = (undefined4 *)puVar15[0x1a]) {
                    }
                    do {
                      pcVar5 = pcVar7 + 1;
                      cVar2 = *pcVar7;
                      pcVar7 = pcVar5;
                    } while (cVar2 != ' ');
                    iVar9 = atoi(pcVar5);
                    if (puVar15 == (undefined4 *)0x0) {
                      sprintf(local_a7c,DAT_0004c974 /* "ERROR %d %d SENDID\n" */,iVar6,iVar9);
                    }
                    else {
                      do {
                        pcVar7 = pcVar5 + 1;
                        cVar2 = *pcVar5;
                        pcVar5 = pcVar7;
                      } while (cVar2 != ' ');
                      do {
                        pcVar14 = pcVar5;
                        pcVar5 = pcVar14 + 1;
                      } while (*pcVar14 != '\0' && *pcVar14 != '\n');
                      iVar6 = 0;
                      *pcVar14 = '\0';
                      iVar13 = FUN_00047d8c(iVar16,pcVar7);
                      if (iVar13 < 0) {
                        return;
                      }
                      thunk_FUN_00054f38(puVar15[1]);
                      FUN_00055218(puVar15[1],1);
                      if (puVar15[puVar15[0x18] + 0xe] == iVar9) {
                        iVar13 = puVar15[0xc];
                        if (iVar13 - 2U < 2) {
                          sprintf(local_a7c,DAT_0004c9a8 /* "WAIT %d %d \n" */,local_30,iVar9);
                        }
                        else {
                          if (iVar13 == 4) {
                            sprintf(local_a7c,DAT_0004c968 /* "OK %d %d %d \n" */,local_30,iVar9,puVar15[0x19]);
                            goto LAB_0004cac0;
                          }
                          if (iVar13 == 5) {
                            sprintf(local_a7c,DAT_0004c96c /* "ERROR %d %d \n" */,local_30,iVar9);
                            goto LAB_0004cac0;
                          }
                        }
                      }
                      else {
                        piVar4 = puVar15 + 0xd;
                        do {
                          piVar4 = piVar4 + 1;
                          if (*piVar4 == iVar9) {
                            sprintf(local_a7c,DAT_0004c970 /* "OK %d %d\n" */,local_30,iVar9);
                            goto LAB_0004cac0;
                          }
                          iVar6 = iVar6 + 1;
                        } while (iVar6 != 10);
                        iVar6 = 10;
                      }
                      if (((param_1[0xe] == 0) && (puVar15[puVar15[0x18] + 0xe] == iVar9)) ||
                         ((iVar6 == 10 &&
                          ((iVar13 = puVar15[0xc], iVar13 == 1 || iVar13 == 4 || (iVar13 == 5))))))
                      {
                        iVar13 = puVar15[0x18];
                        if (puVar15[0xc] != 5) {
                          if (iVar13 == iVar6 + -1) {
                            iVar13 = 0;
                          }
                          else {
                            iVar13 = iVar13 + 1;
                          }
                          puVar15[0x18] = iVar13;
                          iVar13 = puVar15[0x18];
                        }
                        puVar15[iVar13 + 0xe] = iVar9;
                        puVar15[0xc] = 3;
                        memcpy(puVar15 + 8,local_50,local_2c);
                        if (param_1[0xe] == 0) {
                          puVar15[0xc] = 3;
                          param_1[0xe] = 1;
                          if ((void *)puVar15[0xd] != (void *)0x0) {
                            free((void *)puVar15[0xd]);
                          }
                          pcVar5 = strdup(pcVar7);
                          puVar15[0xd] = pcVar5;
                          if (puVar15[6] == 0) {
                            FUN_00044584(puVar15[3],puVar15[4],pcVar7,puVar15[5],*puVar15,iVar16);
                          }
                          else {
                            iVar6 = puVar15[7];
                            puVar15[7] = iVar6 + 1;
                            FUN_0004464c(puVar15[3],puVar15[4],pcVar7,puVar15[5],puVar15[6],
                                         iVar6 + 1,*puVar15,iVar16);
                          }
                          FUN_00049478(param_1,local_30,iVar9);
                        }
                        else {
                          puVar15[0xc] = 2;
                          if ((void *)puVar15[0xd] != (void *)0x0) {
                            free((void *)puVar15[0xd]);
                          }
                          pcVar5 = strdup(pcVar7);
                          puVar15[0xd] = pcVar5;
                        }
                        sprintf(local_a7c,DAT_0004c9a8 /* "WAIT %d %d \n" */,local_30,iVar9);
                      }
                    }
                  }
                  else {
                    iVar6 = strncmp(pcVar5,DAT_0004c978 /* "PASSWORD" */,8);
                    if (iVar6 == 0) {
                      do {
                        pcVar7 = pcVar5 + 1;
                        cVar2 = *pcVar5;
                        pcVar5 = pcVar7;
                      } while (cVar2 != ' ');
                      local_30 = atoi(pcVar7);
                      do {
                        pcVar5 = pcVar7 + 1;
                        cVar2 = *pcVar7;
                        pcVar7 = pcVar5;
                      } while (cVar2 != ' ');
                      iVar6 = FUN_00048ba0(param_1,local_a7c,local_30,param_3,local_50,
                                           local_4c.s_addr,acStack_48,acStack_44,local_2c);
                      if (iVar6 == 0) {
                        return;
                      }
                      for (iVar6 = param_1[0x15]; iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x68)) {
                        thunk_FUN_00054f38(*(undefined4 *)(iVar6 + 4));
                        FUN_00055218(*(undefined4 *)(iVar6 + 4),1);
                        iVar9 = local_30;
                        if (local_30 == *(int *)(iVar6 + 8)) {
                          if (*(int *)(iVar6 + 0x30) == 1) {
                            sprintf(local_a7c,DAT_0004c9ac /* "SEND %d\n" */,local_30);
                            break;
                          }
                          if (*(int *)(iVar6 + 0x30) == 0) {
                            pcVar7 = (char *)param_1[3];
                            sVar8 = strlen(pcVar7);
                            iVar13 = strncmp(pcVar7,pcVar5,sVar8);
                            if (iVar13 == 0) {
                              *(undefined4 *)(iVar6 + 0x30) = 1;
                              sprintf(local_a7c,DAT_0004c9ac /* "SEND %d\n" */,iVar9);
                              break;
                            }
                          }
                          sprintf(local_a7c,DAT_0004c97c /* "ERROR %d PASSWORD\n" */,iVar9);
                          break;
                        }
                      }
                    }
                    else {
                      iVar6 = strncmp(pcVar5,DAT_0004c980 /* "SMS" */,3);
                      if (iVar6 == 0) {
                        memset(acStack_4a0,0,0x41);
                        memset(local_b4,0,0x40);
                        memset(abStack_25d4,0,DAT_0004c984);
                        sscanf(pcVar5,DAT_0004c988 /* "%*s %d %d %64s %64s %3500c" */,&local_30,&local_40,acStack_4a0,local_b4,
                               abStack_25d4);
                        if (*DAT_0004c9b8 != 0) {
                          FUN_000520dc(0,DAT_0004c9c0 /* "sms_udps_callback" */,DAT_0004c9c4 /* "smsudps.c" */,DAT_0004c990,DAT_0004c98c /* "sendid:%d, telid:%d, pass:%s, telnum:%s, buf:%s" */,
                                       local_30,local_40,acStack_4a0,local_b4,abStack_25d4);
                        }
                        pcVar5 = (char *)param_1[3];
                        sVar8 = strlen(pcVar5);
                        iVar6 = strncmp(pcVar5,acStack_4a0,sVar8);
                        if (iVar6 == 0) {
                          iVar6 = FUN_00048ba0(param_1,local_a7c,local_30,param_3,local_50,
                                               local_4c.s_addr,acStack_48,acStack_44,local_2c);
                          if (iVar6 == 0) {
                            return;
                          }
                          for (iVar6 = param_1[0x15]; iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x68)) {
                            if (local_30 == *(int *)(iVar6 + 8)) {
                              thunk_FUN_00054f38(*(undefined4 *)(iVar6 + 4));
                              FUN_00055218(*(undefined4 *)(iVar6 + 4),1);
                              iVar9 = *(int *)(iVar6 + (*(int *)(iVar6 + 0x60) + 0xe) * 4);
                              if (iVar9 != local_40) {
                                piVar4 = (int *)(iVar6 + 0x34);
                                iVar9 = 0;
                                goto LAB_0004c6e8;
                              }
                              iVar13 = *(int *)(iVar6 + 0x30);
                              if (iVar13 - 2U < 2) {
                                sprintf(local_a7c,DAT_0004c9a8 /* "WAIT %d %d \n" */,local_30);
                              }
                              else if (iVar13 == 4) {
                                sprintf(local_a7c,DAT_0004c968 /* "OK %d %d %d \n" */,local_30,iVar9,
                                        *(undefined4 *)(iVar6 + 100));
                              }
                              else if (iVar13 == 5) {
                                sprintf(local_a7c,DAT_0004c96c /* "ERROR %d %d \n" */,local_30);
                              }
                              goto LAB_0004cac0;
                            }
                          }
                          if (param_1[0xd] == param_1[0xc]) {
                            sprintf(local_a7c,DAT_0004c9a0 /* "ERROR %d too_many_sends_in_server\n" */);
                          }
                          else {
                            iVar6 = FUN_00048f44(param_1,acStack_1828,local_30,abStack_25d4);
                            if (iVar6 == 0) {
                              return;
                            }
                            *(undefined4 *)(iVar6 + 0x30) = 1;
                            memcpy((void *)(iVar6 + 0x20),local_50,local_2c);
                            FUN_00049624(param_1,iVar6,local_30,local_40,local_b4);
                          }
                        }
                        else {
                          sprintf(local_a7c,DAT_0004c8fc /* "ERROR %d PasswordError" */,local_30);
                        }
                      }
                      else {
                        iVar6 = strncmp(pcVar5,DAT_0004c994 /* "MSG" */,3);
                        if ((iVar6 == 0) || (iVar6 = strncmp(pcVar5,DAT_0004c998 /* "FMSG" */,4), iVar6 == 0)) {
                          sscanf(acStack_1828,DAT_0004c99c /* "%*s %d %d " */,&local_30,&local_40);
                          iVar6 = FUN_00048ba0(param_1,local_a7c,local_30,param_3,local_50,
                                               local_4c.s_addr,acStack_48,acStack_44,local_2c);
                          if (iVar6 == 0) {
                            return;
                          }
                          for (iVar6 = param_1[0x15]; iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x68)) {
                            if (local_30 == *(int *)(iVar6 + 8)) {
                              iVar9 = *(int *)(iVar6 + 0x30);
                              if (iVar9 == 1) {
                                sprintf(local_a7c,DAT_0004c9ac /* "SEND %d\n" */);
                              }
                              else if (iVar9 == 0) {
                                sprintf(local_a7c,DAT_0004c9a4 /* "PASSWORD %d\n" */);
                              }
                              else if (iVar9 - 2U < 2) {
                                sprintf(local_a7c,DAT_0004c9a8 /* "WAIT %d %d \n" */,local_30,
                                        *(undefined4 *)(iVar6 + (*(int *)(iVar6 + 0x60) + 0xe) * 4))
                                ;
                              }
                              else {
                                sprintf(local_a7c,DAT_0004c9ac /* "SEND %d\n" */);
                              }
                              goto LAB_0004cac0;
                            }
                          }
                          if (param_1[0xd] == param_1[0xc]) {
                            sprintf(local_a7c,DAT_0004c9a0 /* "ERROR %d too_many_sends_in_server\n" */);
                          }
                          else {
                            pcVar5 = acStack_1828;
                            do {
                              cVar2 = *pcVar5;
                              pcVar7 = pcVar5 + 1;
                              pcVar5 = pcVar5 + 1;
                            } while (cVar2 != ' ');
                            do {
                              cVar2 = *pcVar7;
                              pcVar5 = pcVar7 + 1;
                              pcVar7 = pcVar7 + 1;
                            } while (cVar2 != ' ');
                            do {
                              pcVar7 = pcVar5 + 1;
                              cVar2 = *pcVar5;
                              pcVar5 = pcVar7;
                            } while (cVar2 != ' ');
                            sVar8 = strlen(pcVar7);
                            if (pcVar7[sVar8 - 1] == '\n') {
                              pcVar7[sVar8 - 1] = '\0';
                            }
                            FUN_00048f44(param_1,acStack_1828,local_30,pcVar7);
                            sprintf(local_a7c,DAT_0004c9a4 /* "PASSWORD %d\n" */,local_30);
                          }
                        }
                      }
                    }
                  }
                }
                goto LAB_0004cac0;
              }
            }
            memset(abStack_25d4,0,0x41);
            memset(acStack_4a0,0,0x41);
            sscanf(acStack_1828,DAT_0004c958 /* "%64s %d %64s" */,abStack_25d4,&local_40,acStack_4a0);
            iVar6 = strncmp(acStack_1828,DAT_0004c928 /* "RECEIVE" */,7);
            if (iVar6 == 0) {
              FUN_0004897c(param_1,local_40);
            }
            else {
              FUN_0004897c(param_1,local_40);
            }
          }
        }
      }
    }
    goto LAB_0004cac0;
  }
  memset(acStack_4a0,0,0x41);
  sscanf(acStack_1828,DAT_0004a8bc /* "%*s %d %64s %d" */,&local_3c,acStack_4a0,&local_40);
  pcVar5 = (char *)param_1[3];
  sVar8 = strlen(pcVar5);
  iVar6 = strncmp(pcVar5,acStack_4a0,sVar8);
  if (iVar6 != 0) {
    sprintf(local_a7c,DAT_0004a8c0 /* "ERROR %d PasswordError" */,local_3c);
    goto LAB_0004cac0;
  }
  switch(local_40) {
  default:
    sprintf((char *)abStack_25d4,DAT_0004c8cc /* "L%d_%s" */,*(int *)(*param_1 + 0x2ac) + 1,DAT_0004c8d0 /* "NWSCAN" */);
    uVar10 = DAT_0004c8e4;
    break;
  case 1:
    sprintf((char *)abStack_25d4,DAT_0004c8cc /* "L%d_%s" */,*(int *)(*param_1 + 0x2ac) + 1,DAT_0004c8d0 /* "NWSCAN" */);
    uVar10 = DAT_0004c8d4;
    break;
  case 2:
    sprintf((char *)abStack_25d4,DAT_0004c8cc /* "L%d_%s" */,*(int *)(*param_1 + 0x2ac) + 1,DAT_0004c8d0 /* "NWSCAN" */);
    uVar10 = DAT_0004c8d8;
    break;
  case 3:
    sprintf((char *)abStack_25d4,DAT_0004c8cc /* "L%d_%s" */,*(int *)(*param_1 + 0x2ac) + 1,DAT_0004c8d0 /* "NWSCAN" */);
    uVar10 = DAT_0004c8dc;
    break;
  case 4:
    sprintf((char *)abStack_25d4,DAT_0004c8cc /* "L%d_%s" */,*(int *)(*param_1 + 0x2ac) + 1,DAT_0004c8d0 /* "NWSCAN" */);
    uVar10 = DAT_0004c8e0;
    break;
  case -1:
    goto switchD_0004b8ac_caseD_ffffffff;
  }
  FUN_00054b2c(abStack_25d4,uVar10);
switchD_0004b8ac_caseD_ffffffff:
  if (-1 < local_40) {
    FUN_00037660(iVar16);
  }
  pcVar5 = (char *)FUN_00031390(DAT_0004c8e8 /* "L%d_NWSCAN" */,*(int *)(*(int *)(iVar16 + 0x10c) + 0x2ac) + 1);
  local_b4[0] = *DAT_0004c8ec;
  local_b4[1] = DAT_0004c8ec[1];
  local_b4[2] = DAT_0004c8ec[2];
  local_b4[3] = DAT_0004c8ec[3];
  local_a4 = DAT_0004c8ec[4];
  uStack_a0 = DAT_0004c8ec[5];
  uStack_9c = DAT_0004c8ec[6];
  uStack_98 = DAT_0004c8ec[7];
  local_94 = DAT_0004c8ec[8];
  if (pcVar5 == (char *)0x0) {
    uVar12 = 0;
  }
  else {
    uVar12 = atoi(pcVar5);
    if ((int)uVar12 < 9) {
      uVar12 = uVar12 & ~((int)uVar12 >> 0x1f);
    }
    else {
      uVar12 = 8;
    }
  }
  sprintf(local_a7c,DAT_0004c8f0 /* "netselect %d %d" */,local_3c,local_b4[uVar12]);
LAB_0004cac0:
  if (local_a7c[0] != '\0') {
    if (*DAT_0004c9b8 != 0) {
      FUN_000520dc(0,DAT_0004c9c0 /* "sms_udps_callback" */,DAT_0004c9c4 /* "smsudps.c" */,DAT_0004c9b4,DAT_0004c9b0 /* "line%d, sendto:%s" */,
                   *(int *)(*param_1 + 0x2ac) + 1,local_a7c);
    }
    sVar8 = strlen(local_a7c);
    sVar3 = sendto(param_3,local_a7c,sVar8,0x40,(sockaddr *)local_50,local_2c);
    if ((sVar3 < 0) && (*DAT_0004c9b8 != 0)) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      FUN_000520dc(0,DAT_0004c9c0 /* "sms_udps_callback" */,DAT_0004c9c4 /* "smsudps.c" */,DAT_0004c9c8,DAT_0004c9bc /* "sendto:%s" */,pcVar5);
    }
  }
  if ((param_1[0x116] != 1) && (-1 < param_1[0x115])) {
    FUN_0004873c(iVar16,param_1);
  }
  return;
  while (iVar9 = iVar9 + 1, iVar9 != 10) {
LAB_0004c6e8:
    piVar4 = piVar4 + 1;
    if (*piVar4 == local_40) {
      sprintf(local_a7c,DAT_0004c970 /* "OK %d %d\n" */,local_30,local_40);
      if (iVar9 != 10) goto LAB_0004cac0;
      break;
    }
  }
  iVar9 = *(int *)(iVar6 + 0x30);
  if ((iVar9 == 1 || iVar9 == 4) || (iVar9 == 5)) {
    FUN_00048d24(param_1,iVar6,abStack_25d4);
    memcpy((void *)(iVar6 + 0x20),local_50,local_2c);
    FUN_00049624(param_1,iVar6,local_30,local_40,local_b4);
  }
  goto LAB_0004cac0;
}


