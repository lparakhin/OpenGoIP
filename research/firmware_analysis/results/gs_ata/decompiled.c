/* 00010020 load_atcmd_set */

void load_atcmd_set(int param_1)

{
  *(undefined4 *)(param_1 + 0x8f4) = DAT_00010044;
  *(undefined4 *)(param_1 + 0x158) = DAT_00010048;
  *(undefined4 *)(param_1 + 0x8f0) = DAT_0001004c;
  *(undefined4 *)(param_1 + 0x8ec) = DAT_00010050;
  return;
}


/* 00010054 getcmd */

undefined4 getcmd(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x158) + param_2 * 8 + 4);
}


/* 00010064 cmd_create */

undefined4 * cmd_create(char *param_1,int param_2,char *param_3,char param_4,size_t param_5)

{
  undefined4 *__s;
  void *__s_00;
  char *pcVar1;
  
  __s = (undefined4 *)malloc(0x18);
  if (__s == (undefined4 *)0x0) {
    __debug_log(1,DAT_00010144,DAT_00010148,0x4b,DAT_00010140);
  }
  else {
    memset(__s,0,0x18);
    if ((int)param_5 < 1) {
      pcVar1 = strdup(param_1);
      *__s = pcVar1;
    }
    else {
      __s[4] = param_5;
      __s_00 = malloc(param_5 + 1);
      *__s = __s_00;
      memset(__s_00,0,param_5 + 1);
      memcpy((void *)*__s,param_1,param_5);
    }
    if (param_3 != (char *)0x0) {
      pcVar1 = strdup(param_3);
      __s[2] = pcVar1;
    }
    if (param_4 != '\0') {
      *(char *)(__s + 3) = param_4;
    }
    if (param_2 < 1) {
      param_2 = 1000;
    }
    __s[1] = param_2;
  }
  return __s;
}


/* 0001014c cmd_destory */

void cmd_destory(undefined4 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
  }
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
  }
  free(param_1);
  return;
}


/* 00010178 gsm_send_cmd */

void gsm_send_cmd(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  uVar4 = 1000;
  stop_timer(*(undefined4 *)(param_1 + 0x114));
  if ((*(int *)(param_1 + 0x168) == 0) &&
     (iVar1 = datalist_first(*(undefined4 *)(param_1 + 0x148)), iVar1 != 0)) {
    puVar2 = (undefined4 *)datalist_itdata();
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    if (puVar2[4] == 0) {
      if (*(char *)(puVar2 + 3) == '\0') {
        gsm_write(param_1,*puVar2);
      }
      else {
        gsm_write2(param_1);
      }
    }
    else {
      gsm_write3(param_1,*puVar2,puVar2[4],*(char *)(puVar2 + 3));
    }
    uVar4 = puVar2[1];
    if ((char *)puVar2[2] != (char *)0x0) {
      pcVar3 = strdup((char *)puVar2[2]);
      *(char **)(param_1 + 0x168) = pcVar3;
      pcVar3 = strdup((char *)*puVar2);
      *(char **)(param_1 + 0x16c) = pcVar3;
      start_timer(*(undefined4 *)(param_1 + 0x118),0xffffffff);
    }
    if ((char *)puVar2[5] != (char *)0x0) {
      pcVar3 = strdup((char *)puVar2[5]);
      *(char **)(param_1 + 0x170) = pcVar3;
    }
    datalist_remove_data(*(undefined4 *)(param_1 + 0x148),puVar2);
    cmd_destory(puVar2);
  }
  set_timer_interval(*(undefined4 *)(param_1 + 0x114),uVar4);
  start_timer(*(undefined4 *)(param_1 + 0x114),1);
  return;
}


/* 00010278 gsm_push_command */

void gsm_push_command(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = cmd_create(param_2,param_3,0,0,0);
    if (iVar1 != 0) {
      if (param_3 == 0) {
        datalist_insert(*(undefined4 *)(param_1 + 0x148),0);
        return;
      }
      datalist_append(*(undefined4 *)(param_1 + 0x148),iVar1,iVar1);
      return;
    }
  }
  return;
}


/* 000102fc gsm_push_command2 */

void gsm_push_command2(int param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = cmd_create(param_2,param_3,param_4,param_5,0);
    if (iVar1 != 0) {
      if (param_3 == 0) {
        datalist_insert(*(undefined4 *)(param_1 + 0x148),0);
        return;
      }
      datalist_append(*(undefined4 *)(param_1 + 0x148),iVar1,iVar1);
      return;
    }
  }
  return;
}


/* 00010380 gsm_push_command3 */

void gsm_push_command3(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = getcmd();
  if (iVar1 == 0) {
    return;
  }
  gsm_push_command(param_1,iVar1,param_3);
  return;
}


/* 000103b0 gsm_push_command4 */

void gsm_push_command4(int param_1,int param_2,undefined4 param_3,undefined4 param_4,
                      undefined1 param_5,undefined4 param_6)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = cmd_create(param_2,param_3,param_4,param_5,param_6);
    *(undefined4 *)(iVar1 + 0x10) = param_6;
    if (iVar1 != 0) {
      datalist_append(*(undefined4 *)(param_1 + 0x148));
      return;
    }
  }
  return;
}


/* 00010404 gsm_push_command5 */

void gsm_push_command5(int param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5,
                      char *param_6)

{
  int iVar1;
  char *pcVar2;
  
  if (param_2 != 0) {
    iVar1 = cmd_create(param_2,param_3,param_4,param_5,0);
    if (iVar1 != 0) {
      if (param_6 != (char *)0x0) {
        pcVar2 = strdup(param_6);
        *(char **)(iVar1 + 0x14) = pcVar2;
      }
      if (param_3 == 0) {
        datalist_insert(*(undefined4 *)(param_1 + 0x148),0);
        return;
      }
      datalist_append(*(undefined4 *)(param_1 + 0x148),iVar1,iVar1);
      return;
    }
  }
  return;
}


/* 0001049c gsm_push_command_at_head */

void gsm_push_command_at_head(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = cmd_create(param_2,param_3,0,0,0);
    if (iVar1 != 0) {
      datalist_insert(*(undefined4 *)(param_1 + 0x148),0,iVar1);
      return;
    }
  }
  return;
}


/* 000104f4 cmd_no_response */

void cmd_no_response(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  char *__s1;
  undefined4 *puVar4;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  
  stop_timer(*(undefined4 *)(param_1 + 0x118));
  __s1 = *(char **)(param_1 + 0x168);
  if (__s1 != (char *)0x0) {
    iVar2 = strncasecmp(__s1,DAT_00010650,5);
    if ((iVar2 == 0) || (iVar2 = strncasecmp(__s1,DAT_00010654,6), iVar2 == 0)) {
      gsm_set_cnmi(param_1);
      *(undefined1 *)(param_1 + 0x174) = 0;
      report_sms_sending_state(*(undefined4 *)(param_1 + 0x154),500,0xffffffff);
    }
    else {
      iVar2 = strncasecmp(__s1,DAT_00010658,6);
      puVar1 = DAT_0001065c;
      if (iVar2 == 0) {
        local_28 = *DAT_0001065c;
        uStack_24 = DAT_0001065c[1];
        uStack_20 = DAT_0001065c[2];
        uStack_1c = DAT_0001065c[3];
        puVar4 = DAT_0001065c + 4;
        *(undefined4 *)(param_1 + 0x218) = 0;
        uStack_18 = *puVar4;
        uVar3 = puVar1[5];
        local_14 = (undefined1)uVar3;
        local_12 = (undefined1)((uint)uVar3 >> 0x10);
        local_13 = (undefined1)((uint)uVar3 >> 8);
        report_ussd(param_1,*(undefined4 *)(param_1 + 0x154),&local_28);
      }
      else if ((*(char *)(param_1 + 0x22a) != '\0') &&
              (iVar2 = strncasecmp(__s1,DAT_00010660,7), iVar2 == 0)) {
        start_timer(*(undefined4 *)(param_1 + 0x164),0xffffffff);
      }
    }
    __debug_log(4,DAT_00010668,DAT_0001066c,0xe5,DAT_00010664,
                *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x168));
    clear_cmd_list(param_1);
    gsm_push_command3(param_1,5,0xffffffff);
  }
  *(undefined4 *)(param_1 + 0x168) = 0;
  return;
}


/* 00010670 FUN_00010670 */

void FUN_00010670(int param_1,void *param_2,size_t param_3)

{
  undefined4 *__s;
  void *__s_00;
  
  if (*(int *)(param_1 + 0x150) != 0 && 0 < (int)param_3) {
    __s = (undefined4 *)malloc(8);
    if (__s != (undefined4 *)0x0) {
      memset(__s,0,8);
      __s[1] = param_3;
      __s_00 = malloc(param_3 + 1);
      *__s = __s_00;
      memset(__s_00,0,param_3 + 1);
      memcpy((void *)*__s,param_2,param_3);
      datalist_append(*(undefined4 *)(param_1 + 0x150),__s);
      return;
    }
    __debug_log(1,DAT_00010738,DAT_0001073c,0xf6,DAT_00010734);
  }
  return;
}


/* 00010740 gsm_write */

void gsm_write(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  char acStack_818 [1024];
  char acStack_418 [1024];
  
  if ((param_2 != (char *)0x0) && (sVar1 = strlen(param_2), sVar1 != 0)) {
    memset(acStack_418,0,0x400);
    iVar2 = snprintf(acStack_418,0x400,DAT_00010880,param_2);
    acStack_418[iVar2 + 1] = '\n';
    acStack_418[iVar2] = '\r';
    snprintf(acStack_818,0x400,DAT_00010884,param_2);
    send_at_receive(*(undefined4 *)(param_1 + 0x10c),acStack_818);
    if (*(char *)(*(int *)(param_1 + 0x10c) + 0x595) != '\0') {
      __debug_log(4,DAT_0001088c,DAT_00010890,0x110,DAT_00010888,
                  *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,acStack_418);
    }
    if (*(int *)(param_1 + 0x150) == 0) {
      write(*(int *)(*(int *)(*(int *)(param_1 + 0x10c) + 0x5bc) + 0xc),acStack_418,iVar2 + 2);
    }
    else {
      FUN_00010670(param_1,acStack_418);
    }
    if ((*(int *)(param_1 + 0x8d0) != 0) && (iVar2 = strncmp(param_2,DAT_00010894,10), iVar2 == 0))
    {
      *(undefined4 *)(param_1 + 0x8d0) = 2;
    }
  }
  return;
}


/* 00010898 gsm_write2 */

void gsm_write2(int param_1,char *param_2,char param_3)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  char acStack_81c [1024];
  char acStack_41c [1024];
  
  if ((param_2 != (char *)0x0) && (sVar1 = strlen(param_2), sVar1 != 0)) {
    memset(acStack_41c,0,0x400);
    iVar2 = snprintf(acStack_41c,0x400,DAT_000109fc,param_2);
    acStack_41c[iVar2] = param_3;
    snprintf(acStack_81c,0x400,DAT_00010a00,param_2);
    send_at_receive(*(undefined4 *)(param_1 + 0x10c),acStack_81c);
    if (*(char *)(*(int *)(param_1 + 0x10c) + 0x595) != '\0') {
      __debug_log(4,DAT_00010a08,DAT_00010a0c,DAT_00010a10,DAT_00010a04,
                  *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,acStack_41c);
    }
    iVar3 = strncmp(param_2,DAT_00010a14,7);
    if (iVar3 == 0) {
      if (*(int *)(param_1 + 0x14c) != 0) {
        send_simdata_buffer(param_1);
      }
      if (*(int *)(param_1 + 0x138) != 0) {
        start_timer(*(int *)(param_1 + 0x138),0xffffffff);
        *(undefined1 *)(param_1 + 0x174) = 1;
      }
      *(undefined4 *)(param_1 + 0x184) = 1;
    }
    if (*(int *)(param_1 + 0x150) == 0) {
      write(*(int *)(*(int *)(*(int *)(param_1 + 0x10c) + 0x5bc) + 0xc),acStack_41c,iVar2 + 1U);
    }
    else {
      FUN_00010670(param_1,acStack_41c,iVar2 + 1U);
    }
  }
  return;
}


/* 00010a18 gsm_write3 */

void gsm_write3(int param_1,void *param_2,size_t param_3,undefined1 param_4)

{
  undefined1 auStack_418 [1024];
  
  if (param_2 != (void *)0x0 && 0 < (int)param_3) {
    memset(auStack_418,0,0x400);
    memcpy(auStack_418,param_2,param_3);
    auStack_418[param_3] = param_4;
    if (*(char *)(*(int *)(param_1 + 0x10c) + 0x595) != '\0') {
      __debug_log(4,DAT_00010b08,DAT_00010b10,DAT_00010b0c,DAT_00010b14,
                  *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,auStack_418);
    }
    if (*(int *)(param_1 + 0x150) == 0) {
      write(*(int *)(*(int *)(*(int *)(param_1 + 0x10c) + 0x5bc) + 0xc),auStack_418,param_3 + 1);
    }
    else {
      FUN_00010670(param_1,auStack_418,param_3 + 1);
    }
  }
  return;
}


/* 00010b18 do_ussd_atcmd */

undefined4 do_ussd_atcmd(int param_1,char *param_2,undefined4 param_3)

{
  char *__format;
  size_t sVar1;
  char acStack_114 [256];
  
  if (*(int *)(param_1 + 0x218) == 1) {
    __debug_log(4,DAT_00010bc4,DAT_00010bc8,DAT_00010bc0,DAT_00010bcc);
  }
  else if (param_2 != (char *)0x0) {
    sVar1 = strlen(param_2);
    __format = DAT_00010bd0;
    if (sVar1 != 0) {
      *(undefined4 *)(param_1 + 0x218) = 1;
      snprintf(acStack_114,0x100,__format,param_2);
      gsm_push_command2(param_1,acStack_114,param_3,DAT_00010bd4,0xd);
      return 0;
    }
  }
  return 0xffffffff;
}


/* 00010bd8 is_ussd */

undefined4 is_ussd(char *param_1)

{
  char cVar1;
  size_t sVar2;
  
  cVar1 = *param_1;
  if (((cVar1 != '*') || (sVar2 = strlen(param_1), param_1[sVar2 - 1] != '#')) &&
     ((cVar1 != '#' || (sVar2 = strlen(param_1), param_1[sVar2 - 1] != '#')))) {
    return 0;
  }
  return 1;
}


/* 00010c30 gsm_atd */

void gsm_atd(int param_1,undefined4 param_2)

{
  int iVar1;
  char acStack_110 [256];
  
  if ((*(int *)(param_1 + 0x210) == 0) || (iVar1 = is_ussd(param_2), iVar1 == 0)) {
    snprintf(acStack_110,0x100,DAT_00010cac,param_2);
    gsm_push_command_at_head(param_1,acStack_110,DAT_00010cb0);
  }
  else {
    do_ussd_atcmd(param_1,param_2,0xffffffff);
    *(undefined1 *)(param_1 + 0x214) = 1;
  }
  return;
}


/* 00010cb4 gsm_atd2 */

void gsm_atd2(int param_1,undefined4 param_2)

{
  int iVar1;
  char acStack_110 [256];
  
  if ((*(int *)(param_1 + 0x210) == 0) || (iVar1 = is_ussd(param_2), iVar1 == 0)) {
    snprintf(acStack_110,0x100,DAT_00010d30,param_2);
    gsm_push_command(param_1,acStack_110,DAT_00010d34);
  }
  else {
    do_ussd_atcmd(param_1,param_2,0xffffffff);
    *(undefined1 *)(param_1 + 0x214) = 1;
  }
  return;
}


/* 00010d38 gsm_vts */

void gsm_vts(undefined4 param_1,uint param_2)

{
  char acStack_10c [256];
  
  snprintf(acStack_10c,0x100,DAT_00010d80,param_2 & 0xff);
  gsm_push_command2(param_1,acStack_10c,0xffffffff,DAT_00010d84,0);
  return;
}


/* 00010d88 send_sms_udh_pdu */

undefined4 send_sms_udh_pdu(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char acStack_63c [32];
  char acStack_61c [32];
  char acStack_5fc [1500];
  
  memset(acStack_5fc,0,DAT_00010f74);
  memset(acStack_61c,0,0x20);
  memset(acStack_63c,0,0x20);
  piVar1 = DAT_00010f78;
  iVar5 = *(int *)(param_1 + 0x8c0);
  if ((iVar5 == 0) || (*(int *)(param_1 + 0x8c4) == iVar5)) {
    uVar2 = 0;
  }
  else {
    iVar3 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
    if ((iVar3 == 0) || (*(int *)(iVar3 + 4) != 0)) {
      iVar3 = *(int *)(param_1 + 0x8c4) + 1;
      *(int *)(param_1 + 0x8c4) = iVar3;
      pdu_udh_encode(param_1 + 600,*(undefined4 *)(param_1 + 0x898),param_1 + 0x8a0,
                     *(undefined4 *)(param_1 + 0x89c),iVar5,iVar3,0,param_1);
      iVar5 = *piVar1;
      if (iVar5 < 1) {
        uVar2 = 0;
      }
      else {
        if (*DAT_00010f7c == 0) {
          iVar5 = (iVar5 - (uint)*DAT_00010f80) + -1;
        }
        sprintf(acStack_61c,DAT_00010f84,iVar5);
        *(int *)(param_1 + 0x188) = *piVar1 + -1;
        iVar5 = 0;
        iVar3 = 0;
        gsm_push_command2(param_1,acStack_61c,500,0,0xd);
        if (0 < *piVar1) {
          do {
            sprintf(acStack_5fc + iVar3,DAT_00010f88,(uint)DAT_00010f80[iVar5]);
            iVar5 = iVar5 + 1;
            iVar3 = iVar3 + 2;
          } while (iVar5 < *piVar1);
        }
        *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + 3;
        pcVar4 = DAT_00010f8c;
        if (*(int *)(param_1 + 0x8c0) != 0) {
          sprintf(acStack_63c,DAT_00010f90,*(undefined4 *)(param_1 + 0x8c4),
                  *(int *)(param_1 + 0x8c0));
          pcVar4 = acStack_63c;
        }
        gsm_push_command5(param_1,acStack_5fc,0xffffffff,pcVar4,0x1a,acStack_61c);
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 00010f94 send_sms_pdu_direct */

undefined4
send_sms_pdu_direct(int param_1,char *param_2,char *param_3,size_t param_4,int param_5,int param_6)

{
  int *piVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  uint extraout_r2;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  char *pcVar8;
  char *__dest;
  undefined4 uVar9;
  bool bVar10;
  size_t local_6a8;
  char acStack_6a4 [32];
  char acStack_684 [32];
  char acStack_664 [1600];
  
  local_6a8 = param_4;
  memset(acStack_684,0,0x20);
  memset(acStack_6a4,0,0x20);
  if (param_2 == (char *)0x0) {
    return 0xffffffff;
  }
  sVar2 = strlen(param_2);
  if (sVar2 == 0) {
    return 0xffffffff;
  }
  if (param_3 == (char *)0x0) {
    return 0xffffffff;
  }
  iVar6 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
  if ((iVar6 != 0) && (*(int *)(iVar6 + 4) == 0)) {
    return 0xffffffff;
  }
  pcVar8 = (char *)(param_1 + 0x8a0);
  memset(pcVar8,0,0x1f);
  strncpy(pcVar8,param_2,0x1f);
  iVar6 = sms_num_plan(param_1,pcVar8);
  if (iVar6 < 0) {
    return 0xffffffff;
  }
  if (0x63f < (int)local_6a8) {
    local_6a8 = 0x640;
  }
  __dest = (char *)(param_1 + 600);
  bVar10 = param_6 != 0;
  iVar6 = param_6;
  if (bVar10) {
    iVar6 = local_6a8 - 0xa0;
  }
  if ((bVar10 && local_6a8 != 0xa0) && iVar6 < 0 == (bVar10 && SBORROW4(local_6a8,0xa0))) {
    local_6a8 = 0xa0;
  }
  *(undefined4 *)(param_1 + 0x898) = 0x640;
  *(undefined4 *)(param_1 + 0x8c0) = 0;
  *(undefined4 *)(param_1 + 0x8c4) = 0;
  memset(__dest,0,0x640);
  memset(acStack_664,0,0x640);
  if (param_6 == 0) {
    __debug_log(4,DAT_000113fc,DAT_00011400,DAT_00011404,DAT_000113f8,pcVar8,param_3);
  }
  sVar2 = local_6a8;
  if (param_5 == 8) {
    if (0x8c < (int)local_6a8) {
      iVar6 = __divsi3(local_6a8,0x86);
      iVar3 = __modsi3(sVar2,0x86);
      if (iVar3 != 0) {
        iVar6 = iVar6 + 1;
      }
      *(int *)(param_1 + 0x8c0) = iVar6;
    }
    memcpy(__dest,param_3,sVar2);
    iVar6 = 8;
    goto LAB_00011200;
  }
  if (param_6 == 0) {
    local_6a8 = strlen(param_3);
    iVar6 = asciitobit7(param_3,&local_6a8,__dest,param_1 + 0x898,0);
    if (iVar6 == 8) {
      sVar2 = *(size_t *)(param_1 + 0x898);
      local_6a8 = sVar2;
      if (0x8c < (int)sVar2) {
        iVar3 = __divsi3(sVar2,0x86);
        uVar9 = 0x86;
LAB_000111e8:
        iVar4 = __modsi3(sVar2,uVar9);
        if (iVar4 != 0) {
          iVar3 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x8c0) = iVar3;
      }
    }
    else {
      if (*DAT_00011408 != 0) {
        sVar2 = strlen(param_3);
        strncpy(__dest,param_3,sVar2);
      }
      sVar2 = local_6a8;
      if (0xa0 < (int)local_6a8) {
        iVar3 = __divsi3(local_6a8,0x99);
        uVar9 = 0x99;
        goto LAB_000111e8;
      }
    }
LAB_00011200:
    if (iVar6 == 8) goto LAB_00011234;
  }
  else {
    iVar6 = 1;
    memcpy(__dest,param_3,local_6a8);
  }
  if (*(int *)(param_1 + 0x8c0) != 0) {
    memset(acStack_664,0,0x640);
    memcpy(__dest,param_3,local_6a8);
  }
LAB_00011234:
  *(size_t *)(param_1 + 0x898) = local_6a8;
  *(int *)(param_1 + 0x89c) = iVar6;
  if (*(int *)(param_1 + 0x8c0) == 0) {
    if (param_6 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = 2;
    }
    pdu_encode(param_1 + 600,local_6a8,pcVar8,iVar6,uVar9,param_1);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x8c4) + 1;
    *(int *)(param_1 + 0x8c4) = iVar3;
    pdu_udh_encode(param_1 + 600,local_6a8,pcVar8,iVar6,*(int *)(param_1 + 0x8c0),iVar3,0,param_1);
  }
  piVar1 = DAT_0001140c;
  if (*DAT_0001140c < 1) {
    return 0xffffffff;
  }
  save_sms(*(undefined4 *)(param_1 + 0x10c),param_1 + 0x8a0,param_3,1);
  bVar10 = (byte *)*DAT_00011408 == (byte *)0x0;
  pbVar7 = (byte *)*DAT_00011408;
  if (bVar10) {
    pbVar7 = DAT_00011410;
  }
  iVar6 = *piVar1;
  uVar5 = extraout_r2;
  if (bVar10) {
    uVar5 = (uint)*pbVar7;
  }
  if (bVar10) {
    iVar6 = (iVar6 - uVar5) + -1;
  }
  sprintf(acStack_684,DAT_00011414,iVar6);
  *(int *)(param_1 + 0x188) = *piVar1 + -1;
  gsm_push_command2(param_1,acStack_684,500,0,0xd);
  iVar6 = 0;
  local_6a8 = 0;
  if (0 < *piVar1) {
    do {
      sprintf(acStack_664 + local_6a8,DAT_00011418,(uint)DAT_00011410[iVar6]);
      iVar6 = iVar6 + 1;
      local_6a8 = local_6a8 + 2;
    } while (iVar6 < *piVar1);
  }
  *(undefined4 *)(param_1 + 0x180) = 3;
  pcVar8 = DAT_0001141c;
  if (*(int *)(param_1 + 0x8c0) != 0) {
    sprintf(acStack_6a4,DAT_00011420,*(int *)(param_1 + 0x8c0),3);
    pcVar8 = acStack_6a4;
  }
  gsm_push_command5(param_1,acStack_664,0xffffffff,pcVar8,0x1a,acStack_684);
  do {
    iVar6 = send_sms_udh_pdu(param_1);
  } while (0 < iVar6);
  return 0;
}


/* 00011424 send_sms_pdu */

void send_sms_pdu(void)

{
  send_sms_pdu_direct();
  return;
}


/* 00011448 clear_cmd_list */

void clear_cmd_list(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = datalist_first(*(undefined4 *)(param_1 + 0x148));
  while( true ) {
    if (iVar1 == 0) {
      stop_timer(*(undefined4 *)(param_1 + 0x118));
      if (*(void **)(param_1 + 0x168) != (void *)0x0) {
        free(*(void **)(param_1 + 0x168));
        *(undefined4 *)(param_1 + 0x184) = 0;
        *(undefined4 *)(param_1 + 0x180) = 0;
      }
      *(undefined4 *)(param_1 + 0x168) = 0;
      return;
    }
    iVar2 = datalist_itdata(iVar1);
    if (iVar2 == 0) break;
    iVar1 = datalist_next(iVar1);
    datalist_remove_data(*(undefined4 *)(param_1 + 0x148),iVar2);
    cmd_destory(iVar2);
  }
  return;
}


/* 000114d0 clear_cmd */

void clear_cmd(int param_1,char *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  size_t __n;
  int iVar3;
  undefined4 *extraout_r1;
  undefined8 uVar4;
  
  uVar4 = datalist_first(*(undefined4 *)(param_1 + 0x148));
  if ((int)uVar4 == 0) {
    return;
  }
  do {
    puVar1 = (undefined4 *)datalist_itdata((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
    iVar2 = datalist_next((int)uVar4);
    __n = strlen(param_2);
    iVar3 = strncasecmp((char *)*puVar1,param_2,__n);
    if (iVar3 == 0) {
      datalist_remove_data(*(undefined4 *)(param_1 + 0x148));
      cmd_destory(puVar1);
      puVar1 = extraout_r1;
    }
    uVar4 = CONCAT44(puVar1,iVar2);
  } while (iVar2 != 0);
  return;
}


/* 00011550 get_iccid */

void get_iccid(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0001158c;
  if ((*DAT_00011588 == 0) && (uVar1 = DAT_00011594, *DAT_00011590 == 0)) {
    uVar1 = DAT_00011598;
  }
  gsm_push_command(param_1,uVar1,0xffffffff);
  return;
}


/* 0001159c get_imsi */

void get_imsi(undefined4 param_1)

{
  gsm_push_command(param_1,DAT_000115a8,0xffffffff);
  return;
}


/* 000115ac load_file */

ssize_t load_file(char *param_1,undefined4 *param_2,char *param_3)

{
  char *pcVar1;
  size_t sVar2;
  int __fd;
  void *__buf;
  ssize_t sVar3;
  undefined4 uVar4;
  char acStack_54 [64];
  
  pcVar1 = strchr(param_1,0x2e);
  if ((pcVar1 == (char *)0x0) &&
     ((((param_3 != (char *)0x0 && (sVar2 = strlen(param_3), sVar2 != 0)) ||
       ((param_3 = (char *)getsyscfg(DAT_0001173c), param_3 != (char *)0x0 &&
        (sVar2 = strlen(param_3), sVar2 != 0)))) ||
      (param_3 = (char *)getsyscfg(DAT_00011740), param_3 != (char *)0x0)))) {
    snprintf(acStack_54,0x40,DAT_00011744,param_1,param_3);
  }
  __fd = open(acStack_54,0);
  if (__fd < 0) {
    snprintf(acStack_54,0x40,DAT_00011748,param_1);
    __fd = open(acStack_54,0);
    if (__fd < 0) {
      __debug_log(4,DAT_00011750,DAT_00011754,0x49,DAT_0001174c,acStack_54);
      return -1;
    }
  }
  sVar2 = lseek(__fd,0,2);
  if ((int)sVar2 < 0) {
    uVar4 = 0x4f;
  }
  else {
    __buf = malloc(sVar2);
    if (__buf != (void *)0x0) {
      *param_2 = __buf;
      lseek(__fd,0,0);
      sVar3 = read(__fd,__buf,sVar2);
      close(__fd);
      return sVar3;
    }
    uVar4 = 0x53;
  }
  __debug_log(2,DAT_00011750,DAT_00011754,uVar4,DAT_00011758);
  return -1;
}


/* 0001175c get_file */

undefined4 get_file(char param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*DAT_000117a8 != '\0') {
    pcVar2 = DAT_000117a8 + 4;
    do {
      iVar1 = iVar3 * 8;
      iVar3 = iVar3 + 1;
      if (DAT_000117a8[iVar1] == param_1) {
        return *(undefined4 *)pcVar2;
      }
      pcVar2 = pcVar2 + 8;
    } while (DAT_000117a8[iVar3 * 8] != '\0');
  }
  return 0;
}


/* 000117ac load_digit */

undefined4 load_digit(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1[0x23] == 0) {
    uVar4 = 0;
  }
  else {
    if ((void *)*param_1 != (void *)0x0) {
      free((void *)*param_1);
      *param_1 = 0;
    }
    uVar1 = *(undefined1 *)((int)param_1 + param_1[0x24] + 0xc);
    param_1[0x24] = param_1[0x24] + 1;
    iVar2 = get_file(uVar1);
    uVar4 = 0xffffffff;
    if (iVar2 != 0) {
      iVar3 = load_file(iVar2,param_1,(int)param_1 + 0x13b);
      uVar4 = 0;
      param_1[1] = iVar3;
      if (iVar3 < 0) {
        __debug_log(4,DAT_00011868,DAT_00011864,0x7b,DAT_0001186c,iVar2);
        uVar4 = 0xffffffff;
      }
      else {
        param_1[2] = 0;
      }
    }
  }
  return uVar4;
}


/* 00011870 load_file2 */

ssize_t load_file2(char *param_1,void *param_2,char *param_3)

{
  char *pcVar1;
  size_t sVar2;
  int __fd;
  ssize_t sVar3;
  char acStack_54 [64];
  
  pcVar1 = strchr(param_1,0x2e);
  if ((pcVar1 == (char *)0x0) &&
     ((((param_3 != (char *)0x0 && (sVar2 = strlen(param_3), sVar2 != 0)) ||
       ((param_3 = (char *)getsyscfg(DAT_000119dc), param_3 != (char *)0x0 &&
        (sVar2 = strlen(param_3), sVar2 != 0)))) ||
      (param_3 = (char *)getsyscfg(DAT_000119e0), param_3 != (char *)0x0)))) {
    snprintf(acStack_54,0x40,DAT_000119e4,param_1,param_3);
  }
  __fd = open(acStack_54,0);
  if (__fd < 0) {
    snprintf(acStack_54,0x40,DAT_000119e8,param_1);
    __fd = open(acStack_54,0);
    if (__fd < 0) {
      __debug_log(4,DAT_000119f0,DAT_000119f4,0x99,DAT_000119ec,acStack_54);
      return -1;
    }
  }
  sVar2 = lseek(__fd,0,2);
  if ((int)sVar2 < 0) {
    __debug_log(2,DAT_000119f0,DAT_000119f4,0x9f,DAT_000119f8);
    return -1;
  }
  lseek(__fd,0,0);
  sVar3 = read(__fd,param_2,sVar2);
  close(__fd);
  return sVar3;
}


/* 000119fc load_digit2 */

int load_digit2(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar4 = 0x1e;
  iVar3 = 0;
  do {
    iVar1 = get_file(*(undefined1 *)(param_1 + iVar3));
    iVar4 = iVar4 + -1;
    iVar3 = iVar3 + 1;
    if (iVar1 == 0) {
      return iVar2;
    }
    iVar1 = load_file2(iVar1,param_2 + iVar2,param_3);
    iVar2 = iVar2 + iVar1;
  } while (0 < iVar4);
  return iVar2;
}


/* 00011a50 reload_dsp */

void reload_dsp(int param_1)

{
  __pid_t _Var1;
  char cVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 in_cr4;
  int iVar5;
  char *pcStack_7c;
  undefined4 uStack_78;
  char acStack_74 [32];
  undefined1 auStack_54 [48];
  
  coprocessor_store(2,in_cr4,auStack_54);
  pcStack_7c = (char *)*DAT_00011c60;
  uStack_78 = DAT_00011c60[1];
  if (((((((param_1 == 0) && (*DAT_00011c64 != '\0')) || ((param_1 == 1 && (*DAT_00011c68 != '\0')))
         ) || ((param_1 == 2 && (*DAT_00011c6c != '\0')))) ||
       ((param_1 == 3 && (*DAT_00011c70 != '\0')))) ||
      ((((param_1 == 4 && (*DAT_00011c74 != '\0')) || ((param_1 == 5 && (*DAT_00011c78 != '\0'))))
       || ((param_1 == 6 && (*DAT_00011c7c != '\0')))))) ||
     ((param_1 == 7 && (*DAT_00011c80 != '\0')))) goto LAB_00011c54;
  puVar3 = DAT_00011c60;
  if (param_1 == 0) {
    puVar3 = (undefined4 *)0x1;
  }
  cVar2 = (char)puVar3;
  pcVar4 = DAT_00011c64;
  if (param_1 == 0) {
LAB_00011bb0:
    *pcVar4 = cVar2;
  }
  else {
    if (param_1 != 1) {
      if (param_1 == 2) {
        cVar2 = '\x01';
        pcVar4 = DAT_00011c6c;
      }
      else if (param_1 == 3) {
        cVar2 = '\x01';
        pcVar4 = DAT_00011c70;
      }
      else if (param_1 == 4) {
        cVar2 = '\x01';
        pcVar4 = DAT_00011c74;
      }
      else if (param_1 == 5) {
        cVar2 = '\x01';
        pcVar4 = DAT_00011c78;
      }
      else if (param_1 == 6) {
        cVar2 = '\x01';
        pcVar4 = DAT_00011c7c;
      }
      else {
        if (param_1 != 7) goto LAB_00011bb4;
        cVar2 = '\x01';
        pcVar4 = DAT_00011c80;
      }
      goto LAB_00011bb0;
    }
    *DAT_00011c68 = '\x01';
  }
LAB_00011bb4:
  iVar5 = param_1;
  __debug_log(4,DAT_00011c88,DAT_00011c8c,0xd8,DAT_00011c84,param_1);
  sprintf(acStack_74,DAT_00011c90,param_1);
  setsyscfg(DAT_00011c94,acStack_74);
  _Var1 = vfork();
  if (_Var1 < 0) {
    __debug_log(1,DAT_00011c88,DAT_00011c8c,0xdd,DAT_00011c98,iVar5);
  }
  else if (_Var1 == 0) {
    execv(DAT_00011c9c,&pcStack_7c);
    __debug_log(1,DAT_00011c88,DAT_00011c8c,0xe3,DAT_00011c98);
                    /* WARNING: Subroutine does not return */
    _exit(-1);
  }
LAB_00011c54:
  coprocessor_load(2,in_cr4,auStack_54);
  return;
}


/* 00011ca0 dsp_fail */

void dsp_fail(int param_1)

{
  byte bVar1;
  int iVar2;
  
  if (*DAT_00011d4c == 0) {
    __debug_log(4,DAT_00011d50,DAT_00011d54,0xed,DAT_00011d58,*(undefined4 *)(param_1 + 300),
                *(undefined1 *)(param_1 + 0x17b));
    iVar2 = *(int *)(param_1 + 0x17c);
    if (((iVar2 == 0x26 || iVar2 == 0x6e) || (iVar2 == 0x10)) &&
       (bVar1 = *(char *)(param_1 + 0x17b) + 1, *(byte *)(param_1 + 0x17b) = bVar1, 2 < bVar1)) {
      close_dsp((int)(*(int *)(param_1 + 300) + ((uint)(*(int *)(param_1 + 300) >> 0x1f) >> 0x1e))
                >> 2);
      reload_dsp((int)(*(int *)(param_1 + 300) + ((uint)(*(int *)(param_1 + 300) >> 0x1f) >> 0x1e))
                 >> 2);
      *(undefined1 *)(param_1 + 0x17b) = 0;
    }
  }
  return;
}


/* 00011d5c dtmf_encode_detect */

void dtmf_encode_detect(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint local_14;
  
  local_14 = 2;
  iVar2 = ioctl(*(int *)(param_1 + 0x128),DAT_00011e48,&local_14);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    *(int *)(param_1 + 0x17c) = *piVar3;
    __debug_log(1,DAT_00011e50,DAT_00011e54,DAT_00011e58,DAT_00011e4c);
    dsp_fail(param_1);
  }
  else {
    *(undefined1 *)(param_1 + 0x17b) = 0;
  }
  if (param_2 != 0) {
    local_14 = 3;
    iVar2 = inband_dtmf();
    if (iVar2 == 0) {
      local_14 = local_14 | 4;
    }
    iVar2 = ioctl(*(int *)(param_1 + 0x128),DAT_00011e48,&local_14);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      uVar1 = DAT_00011e4c;
      *(int *)(param_1 + 0x17c) = *piVar3;
      __debug_log(1,DAT_00011e50,DAT_00011e54,0x114,uVar1);
      dsp_fail(param_1);
    }
    else {
      *(undefined1 *)(param_1 + 0x17b) = 0;
    }
  }
  return;
}


/* 00011e5c dtmf_decode_detect */

void dtmf_decode_detect(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint local_18;
  
  local_18 = 2;
  iVar1 = ioctl(*(int *)(param_1 + 0x128),DAT_00011fdc,&local_18);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    uVar3 = DAT_00011fe0;
    *(int *)(param_1 + 0x17c) = *piVar2;
    __debug_log(1,DAT_00011fe4,DAT_00011fe8,0x128,uVar3);
    dsp_fail(param_1);
  }
  else {
    *(undefined1 *)(param_1 + 0x17b) = 0;
  }
  local_18 = 0;
  iVar1 = ioctl(*(int *)(param_1 + 0x128),DAT_00011fdc,&local_18);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    uVar3 = DAT_00011fe0;
    *(int *)(param_1 + 0x17c) = *piVar2;
    __debug_log(1,DAT_00011fe4,DAT_00011fe8,0x130,uVar3);
    dsp_fail(param_1);
  }
  else {
    *(undefined1 *)(param_1 + 0x17b) = 0;
  }
  if (param_2 == 0) {
    local_18 = 3;
    iVar1 = inband_dtmf();
    if (iVar1 == 0) {
      local_18 = local_18 | 4;
    }
    iVar1 = ioctl(*(int *)(param_1 + 0x128),DAT_00011fdc,&local_18);
    if (-1 < iVar1) {
      *(undefined1 *)(param_1 + 0x17b) = 0;
      return;
    }
    piVar2 = __errno_location();
    uVar3 = DAT_00011fe4;
    *(int *)(param_1 + 0x17c) = *piVar2;
    uVar4 = DAT_00011ff0;
  }
  else {
    local_18 = 1;
    iVar1 = ioctl(*(int *)(param_1 + 0x128),DAT_00011fdc,&local_18);
    if (-1 < iVar1) {
      *(undefined1 *)(param_1 + 0x17b) = 0;
      return;
    }
    piVar2 = __errno_location();
    uVar3 = DAT_00011fe4;
    *(int *)(param_1 + 0x17c) = *piVar2;
    uVar4 = DAT_00011fec;
  }
  __debug_log(1,uVar3,DAT_00011fe8,uVar4,DAT_00011fe0);
  dsp_fail(param_1);
  return;
}


/* 00011ff4 gen_dtmf */

undefined4 gen_dtmf(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  param_2 = param_2 & 0xff;
  uVar4 = param_2;
  __debug_log(4,DAT_000120dc,DAT_000120e0,0x158,DAT_000120d8,param_2);
  if ((((param_2 - 0x31 < 9) || (param_2 == 0x30)) || (param_2 == 0x2a)) || (param_2 == 0x23)) {
    ioctl(*(int *)(param_1 + 0x128),DAT_000120e4,0);
    iVar2 = ioctl(*(int *)(param_1 + 0x128),DAT_000120e4);
    if (-1 < iVar2) {
      *(undefined1 *)(param_1 + 0x17b) = 0;
      return 0;
    }
    piVar3 = __errno_location();
    uVar1 = DAT_000120e8;
    *(int *)(param_1 + 0x17c) = *piVar3;
    __debug_log(1,DAT_000120dc,DAT_000120e0,DAT_000120ec,uVar1,uVar4);
    dsp_fail(param_1);
  }
  return 0xffffffff;
}


/* 000120f0 gen_tone */

undefined4 gen_tone(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = ioctl(*(int *)(param_1 + 0x128),DAT_00012160);
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    *(int *)(param_1 + 0x17c) = *piVar3;
    __debug_log(1,DAT_00012168,DAT_0001216c,DAT_00012170,DAT_00012164);
    dsp_fail(param_1);
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined1 *)(param_1 + 0x17b) = 0;
    uVar2 = 0;
  }
  return uVar2;
}


/* 00012174 gen_tone_2 */

undefined4 gen_tone_2(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = ioctl(*(int *)(param_1 + 0x128),DAT_000121e8);
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    *(int *)(param_1 + 0x17c) = *piVar3;
    __debug_log(1,DAT_000121f0,DAT_000121f4,DAT_000121f8,DAT_000121ec);
    dsp_fail(param_1);
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined1 *)(param_1 + 0x17b) = 0;
    uVar2 = 0;
  }
  return uVar2;
}


/* 000121fc dsp_stop_music */

undefined4 dsp_stop_music(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  stop_timer(param_1[0x25]);
  iVar1 = DAT_000122a8;
  if ((*(int *)(DAT_000122a8 + 0x24) != 1) && (-1 < (int)param_1[0x49])) {
    param_1[0x48] = 0;
    iVar2 = 0;
    param_1[0x23] = 0;
    do {
      iVar3 = *(int *)(iVar1 + iVar2 * 4);
      iVar2 = iVar2 + 1;
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x120) != 0)) goto LAB_00012270;
    } while (iVar2 < 8);
    *(undefined4 *)(iVar1 + 0x20) = 0;
    stop_itimer();
LAB_00012270:
    if (-1 < (int)param_1[0x49]) {
      close(param_1[0x49]);
      param_1[0x49] = 0xffffffff;
    }
    if ((void *)*param_1 != (void *)0x0) {
      free((void *)*param_1);
      *param_1 = 0;
    }
  }
  return 0;
}


/* 000122ac dsp_play_audio */

void dsp_play_audio(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 local_94;
  undefined1 local_93;
  undefined1 local_92;
  char local_91;
  undefined1 local_90;
  undefined1 local_8f;
  undefined1 local_8e [122];
  
  iVar6 = 0;
  do {
    piVar5 = *(int **)(param_1 + iVar6 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5[0x48] != 0)) {
      iVar7 = 0;
      do {
        if (piVar5[2] + 0x50 < piVar5[1]) {
          iVar4 = piVar5[0x4e] + 0x28;
          *(char *)((int)piVar5 + 0x139) = (char)((uint)iVar4 >> 8);
          *(char *)(piVar5 + 0x4e) = (char)iVar4;
          iVar4 = 0;
          local_94 = 1;
          iVar8 = 0;
          local_93 = 0;
          puVar2 = &local_90;
          local_91 = *(char *)((int)piVar5 + 0x13a);
          *(char *)((int)piVar5 + 0x13a) = local_91 + '\x01';
          local_8f = (undefined1)((uint)piVar5[0x4e] >> 8);
          local_92 = 0x28;
          local_90 = (undefined1)piVar5[0x4e];
          do {
            iVar3 = *piVar5;
            iVar4 = iVar4 + 1;
            if (iVar3 != 0) {
              uVar1 = *(undefined1 *)(iVar3 + piVar5[2] + iVar8 + 1);
              puVar2[3] = *(undefined1 *)(iVar3 + piVar5[2] + iVar8);
              puVar2[2] = uVar1;
            }
            puVar2 = puVar2 + 2;
            iVar8 = iVar8 + 2;
          } while (iVar4 < 0x28);
          write(piVar5[0x49],&local_94,0x80);
          piVar5[2] = piVar5[2] + 0x50;
        }
        else {
          iVar4 = piVar5[0x4e] + 0x28;
          *(char *)((int)piVar5 + 0x139) = (char)((uint)iVar4 >> 8);
          *(char *)(piVar5 + 0x4e) = (char)iVar4;
          iVar4 = 0;
          local_94 = 1;
          iVar8 = 0;
          local_93 = 0;
          puVar2 = &local_90;
          local_91 = *(char *)((int)piVar5 + 0x13a);
          *(char *)((int)piVar5 + 0x13a) = local_91 + '\x01';
          local_8f = (undefined1)((uint)piVar5[0x4e] >> 8);
          local_92 = 0x28;
          local_90 = (undefined1)piVar5[0x4e];
          do {
            iVar3 = *piVar5;
            iVar4 = iVar4 + 1;
            if (iVar3 != 0) {
              uVar1 = *(undefined1 *)(iVar3 + piVar5[2] + iVar8 + 1);
              puVar2[3] = *(undefined1 *)(iVar3 + piVar5[2] + iVar8);
              puVar2[2] = uVar1;
            }
            puVar2 = puVar2 + 2;
            iVar8 = iVar8 + 2;
          } while (iVar4 < 0x28);
          write(piVar5[0x49],&local_94,0x80);
          iVar4 = load_digit(piVar5);
          if (iVar4 != 0) {
            dsp_stop_music(piVar5);
            break;
          }
          piVar5[2] = 0;
          if (piVar5[0x4c] == 0) {
            piVar5[0x48] = 0;
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 4);
    }
    iVar6 = iVar6 + 1;
    if (7 < iVar6) {
      return;
    }
  } while( true );
}


/* 00012498 dsp_play_music */

undefined4
dsp_play_music(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_40;
  char acStack_3c [32];
  
  iVar1 = DAT_000125b8;
  local_40 = DAT_000125bc;
  if (*(int *)(DAT_000125b8 + 0x24) == 1) {
    uVar2 = 0xffffffff;
  }
  else {
    dsp_stop_music(param_1);
    snprintf(acStack_3c,0x20,DAT_000125c0,param_1[0x4b]);
    iVar3 = open(acStack_3c,1);
    if (iVar3 < 0) {
      __debug_log(1,DAT_000125c8,DAT_000125cc,DAT_000125d0,DAT_000125c4);
      uVar2 = 0xffffffff;
    }
    else {
      param_1[0x49] = iVar3;
      iVar3 = ioctl(iVar3,DAT_000125d4,&local_40);
      if (iVar3 < 0) {
        piVar4 = __errno_location();
        uVar2 = DAT_000125c4;
        param_1[0x5f] = *piVar4;
        __debug_log(1,DAT_000125c8,DAT_000125cc,DAT_000125d8,uVar2);
        dsp_fail(param_1);
      }
      else {
        *(undefined1 *)((int)param_1 + 0x17b) = 0;
      }
      param_1[0x4c] = param_4;
      param_1[1] = param_3;
      param_1[2] = 0;
      param_1[0x48] = 1;
      param_1[0x23] = 0;
      *param_1 = param_2;
      if (*(int *)(iVar1 + 0x20) == 0) {
        *(undefined4 *)(iVar1 + 0x20) = 1;
        start_itimer(0x28,0x28);
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 000125dc dsp_play_digit */

undefined4 dsp_play_digit(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int __fd;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_38;
  char acStack_34 [32];
  
  iVar4 = DAT_00012748;
  local_38 = DAT_0001274c;
  if (*(int *)(DAT_00012748 + 0x24) == 1) {
    return 0xffffffff;
  }
  dsp_stop_music(param_1);
  gen_tone(param_1,0);
  snprintf(acStack_34,0x20,DAT_00012750,*(undefined4 *)(param_1 + 300));
  __fd = open(acStack_34,1);
  if (__fd < 0) {
    __debug_log(1,DAT_00012758,DAT_0001275c,DAT_00012760,DAT_00012754);
  }
  else {
    *(int *)(param_1 + 0x124) = __fd;
    iVar2 = ioctl(__fd,DAT_00012764,&local_38);
    if (-1 < iVar2) {
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined1 *)(param_1 + 0x17b) = 0;
      *(undefined4 *)(param_1 + 0x120) = 1;
      *(undefined4 *)(param_1 + 0x130) = 1;
      *(undefined4 *)(param_1 + 0x8c) = 1;
      if (*(int *)(iVar4 + 0x20) == 0) {
        *(undefined4 *)(iVar4 + 0x20) = 1;
        start_itimer(0x28,0x28);
      }
      snprintf((char *)(param_1 + 0xc),0x80,DAT_0001276c,param_2);
      iVar4 = load_digit(param_1);
      if (iVar4 != 0) {
        __debug_log(4,DAT_00012758,DAT_0001275c,0x274,DAT_00012770);
        dsp_stop_music(param_1);
        return 0xffffffff;
      }
      return 0;
    }
    piVar3 = __errno_location();
    uVar1 = DAT_00012754;
    *(int *)(param_1 + 0x17c) = *piVar3;
    __debug_log(1,DAT_00012758,DAT_0001275c,DAT_00012768,uVar1);
    dsp_fail(param_1);
  }
  close(__fd);
  return 0xffffffff;
}


/* 00012774 _ivr */

void _ivr(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_1c;
  
  local_1c = 0;
  stop_timer(*(undefined4 *)(param_1 + 0x94));
  dsp_stop_music(param_1);
  iVar1 = load_file(param_2,&local_1c,0);
  if (iVar1 < 0) {
    __debug_log(4,DAT_00012800,DAT_00012804,DAT_00012808,DAT_0001280c,param_2);
  }
  else {
    dsp_play_music(param_1,local_1c,iVar1,param_3);
  }
  return;
}


/* 00012810 play_ivr */

void play_ivr(int param_1)

{
  _ivr(param_1,(void *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x118));
  memset((void *)(param_1 + 0x98),0,0x80);
  *(undefined4 *)(param_1 + 0x118) = 0;
  return;
}


/* 00012844 ivr */

void ivr(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  sprintf((char *)(param_1 + 0x98),DAT_00012898,param_2);
  if (param_4 < 0) {
    param_4 = 500;
  }
  *(undefined4 *)(param_1 + 0x118) = param_3;
  stop_timer(*(undefined4 *)(param_1 + 0x94));
  set_timer_interval(*(undefined4 *)(param_1 + 0x94),param_4);
  start_timer(*(undefined4 *)(param_1 + 0x94),0xffffffff);
  return;
}


/* 0001289c vpdsp_gpio_config */

undefined4 vpdsp_gpio_config(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar2 = ioctl(*(int *)(param_1 + 0x128),DAT_00012920);
  if (iVar2 < 0) {
    piVar4 = __errno_location();
    uVar1 = DAT_00012928;
    uVar3 = DAT_00012924;
    *(int *)(param_1 + 0x17c) = *piVar4;
    __debug_log(1,uVar1,DAT_00012930,DAT_0001292c,uVar3);
    dsp_fail(param_1);
    uVar3 = 0xffffffff;
  }
  else {
    *(undefined1 *)(param_1 + 0x17b) = 0;
    uVar3 = 0;
  }
  return uVar3;
}


/* 00012934 vpdsp_gpio_ctl */

undefined4 vpdsp_gpio_ctl(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  
  memset(&local_20,0,8);
  param_3 = param_3 << (param_2 & 0xf);
  iVar1 = 1 << (param_2 & 0xf);
  local_1e = (undefined1)iVar1;
  local_20 = (undefined1)((int)(param_2 & 0xff) >> 4);
  local_1f = 0;
  local_1d = (undefined1)((uint)iVar1 >> 8);
  local_1b = (undefined1)((uint)param_3 >> 8);
  local_1c = (undefined1)param_3;
  iVar1 = ioctl(*(int *)(param_1 + 0x128),DAT_000129f8,&local_20);
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    *(int *)(param_1 + 0x17c) = *piVar3;
    __debug_log(1,DAT_00012a00,DAT_00012a04,0x2dc,DAT_000129fc);
    dsp_fail(param_1);
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined1 *)(param_1 + 0x17b) = 0;
    uVar2 = 0;
  }
  return uVar2;
}


/* 00012a08 vpdsp_gpio_get_state */

uint vpdsp_gpio_get_state(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined1 local_c;
  undefined1 local_b;
  ushort local_a;
  
  local_b = (undefined1)((uint)param_2 >> 8);
  local_c = (undefined1)param_2;
  iVar1 = ioctl(*(int *)(param_1 + 0x128),DAT_00012a90,&local_c);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    *(int *)(param_1 + 0x17c) = *piVar2;
    __debug_log(1,DAT_00012a98,DAT_00012a9c,DAT_00012aa0,DAT_00012a94);
    dsp_fail(param_1);
    uVar3 = 0xffffffff;
  }
  else {
    *(undefined1 *)(param_1 + 0x17b) = 0;
    uVar3 = (uint)local_a;
  }
  return uVar3;
}


/* 00012aa4 register_audio */

void register_audio(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(int *)(param_1 + 300) = param_2;
  iVar2 = *(int *)(param_1 + 0x94);
  *(int *)(DAT_00012ae8 + param_2 * 4) = param_1;
  *(undefined4 *)(param_1 + 0x124) = 0xffffffff;
  if (iVar2 != 0) {
    return;
  }
  uVar1 = create_timer(500,param_1,DAT_00012aec);
  *(undefined4 *)(param_1 + 0x94) = uVar1;
  return;
}


/* 00012af0 audio_dev_init */

void audio_dev_init(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar1 = DAT_00012b20;
    *(undefined4 *)(DAT_00012b20 + iVar3 * 4) = 0;
    uVar2 = DAT_00012b24;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 8);
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  register_itimer(iVar1,uVar2);
  return;
}


/* 00012b28 audio_re_register_itimer */

void audio_re_register_itimer(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = DAT_00012b48;
  iVar1 = DAT_00012b44;
  *(undefined4 *)(DAT_00012b44 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  register_itimer(iVar1,uVar2);
  return;
}


/* 00012b4c disable_audio_itimer */

void disable_audio_itimer(void)

{
  *(undefined4 *)(DAT_00012b5c + 0x24) = 1;
  return;
}


/* 00012b60 asr_resetting */

void asr_resetting(void)

{
  undefined4 *puVar1;
  tm *ptVar2;
  time_t local_c;
  
  puVar1 = DAT_00012be4;
  stop_timer(*DAT_00012be4);
  if (*DAT_00012be8 == '\0') {
    local_c = time((time_t *)0x0);
    ptVar2 = localtime(&local_c);
    if ((ptVar2->tm_hour != (uint)*DAT_00012bec) || (ptVar2->tm_min != (uint)*DAT_00012bf0))
    goto LAB_00012bc4;
  }
  all_lines_reset_asr();
LAB_00012bc4:
  set_timer_interval(*puVar1,DAT_00012bf4);
  start_timer(*puVar1,0xffffffff);
  return;
}


/* 00012bf8 auto_asr_reset_init */

void auto_asr_reset_init(void)

{
  char *pcVar1;
  int iVar2;
  char *__s;
  size_t sVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  
  pcVar1 = (char *)getsyscfg(DAT_00012d28);
  iVar5 = DAT_00012d2c;
  if (pcVar1 == (char *)0x0) {
    return;
  }
  iVar2 = strcmp(pcVar1,DAT_00012d30);
  uVar6 = DAT_00012d38;
  pcVar1 = DAT_00012d34;
  if (iVar2 == 0) {
    return;
  }
  *DAT_00012d34 = '\0';
  __s = (char *)getsyscfg(uVar6);
  if ((__s != (char *)0x0) && (sVar3 = strlen(__s), sVar3 != 0)) {
    pcVar4 = strchr(__s,0x3a);
    if (pcVar4 == (char *)0x0) {
      *pcVar1 = '\x01';
      iVar5 = atoi(__s);
      iVar5 = iVar5 * 60000;
      if (iVar5 - DAT_00012d44 == 0 || iVar5 < DAT_00012d44) {
        iVar5 = DAT_00012d48;
      }
    }
    else {
      *pcVar4 = '\0';
      iVar2 = atoi(__s);
      *DAT_00012d3c = (byte)iVar2;
      iVar2 = atoi(pcVar4 + 1);
      *DAT_00012d40 = (byte)iVar2;
    }
  }
  if (*pcVar1 == '\0') {
    if (0x17 < *DAT_00012d3c) {
      *DAT_00012d3c = 4;
    }
    iVar5 = DAT_00012d50;
    if (0x3b < *DAT_00012d40) {
      *DAT_00012d40 = 0;
      iVar5 = DAT_00012d50;
    }
  }
  uVar6 = create_timer(iVar5,0,DAT_00012d4c);
  *DAT_00012d54 = uVar6;
  start_timer(*DAT_00012d54,0xffffffff);
  return;
}


/* 00012d58 ata_reboot */

void ata_reboot(void)

{
  __pid_t _Var1;
  undefined4 in_cr4;
  char *pcStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [48];
  
  coprocessor_store(2,in_cr4,auStack_54);
  pcStack_5c = (char *)*DAT_00012dc4;
  uStack_58 = DAT_00012dc4[1];
  syscfg_save();
  sync();
  __debug_log(4,DAT_00012dcc,DAT_00012dd0,0x1d,DAT_00012dc8);
  _Var1 = vfork();
  if (_Var1 == 0) {
    execv(DAT_00012dd4,&pcStack_5c);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  coprocessor_load(2,in_cr4,auStack_54);
  return;
}


/* 00012dd8 ata_rebooting */

void ata_rebooting(void)

{
  undefined4 *puVar1;
  time_t tVar2;
  tm *ptVar3;
  int iVar4;
  int local_c;
  
  puVar1 = DAT_00012e88;
  stop_timer(*DAT_00012e88);
  if (*DAT_00012e8c == '\0') {
    tVar2 = time((time_t *)0x0);
    local_c = tVar2 + *DAT_00012e90;
    ptVar3 = localtime(&local_c);
    if ((ptVar3->tm_hour != (uint)*DAT_00012e94) || (ptVar3->tm_min != (uint)*DAT_00012e98))
    goto LAB_00012e68;
  }
  iVar4 = all_lines_idle();
  if (iVar4 != 0) {
    ata_reboot();
    return;
  }
  start_timer(*DAT_00012e9c,0xffffffff);
LAB_00012e68:
  set_timer_interval(*puVar1,DAT_00012ea0);
  start_timer(*puVar1,0xffffffff);
  return;
}


/* 00012ea4 reboot_ata */

void reboot_ata(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = DAT_00012ed0;
  stop_timer(*DAT_00012ed0);
  iVar2 = all_lines_idle();
  if (iVar2 != 0) {
    ata_reboot();
  }
  start_timer(*puVar1,0xffffffff);
  return;
}


/* 00012ed4 ata_auto_reboot_init */

void ata_auto_reboot_init(void)

{
  char *pcVar1;
  int iVar2;
  char *__s;
  size_t sVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  pcVar1 = (char *)getsyscfg(DAT_0001303c);
  iVar5 = DAT_00013040;
  if (pcVar1 == (char *)0x0) {
    return;
  }
  iVar2 = strcmp(pcVar1,DAT_00013044);
  uVar6 = DAT_0001304c;
  pcVar1 = DAT_00013048;
  if (iVar2 != 0) {
    *DAT_00013048 = '\0';
    __s = (char *)getsyscfg(uVar6);
    if ((__s != (char *)0x0) && (sVar3 = strlen(__s), sVar3 != 0)) {
      pcVar4 = strchr(__s,0x3a);
      if (pcVar4 == (char *)0x0) {
        *pcVar1 = '\x01';
        iVar5 = atoi(__s);
        iVar5 = iVar5 * 60000;
        if (iVar5 - DAT_00013058 == 0 || iVar5 < DAT_00013058) {
          iVar5 = DAT_0001305c;
        }
      }
      else {
        *pcVar4 = '\0';
        iVar2 = atoi(__s);
        *DAT_00013050 = (byte)iVar2;
        iVar2 = atoi(pcVar4 + 1);
        *DAT_00013054 = (byte)iVar2;
      }
    }
    if (*pcVar1 == '\0') {
      if (0x17 < *DAT_00013050) {
        *DAT_00013050 = 4;
      }
      if (0x3b < *DAT_00013054) {
        *DAT_00013054 = 0;
      }
      uVar6 = create_timer(DAT_00013060,0,DAT_00013064);
      *DAT_00013068 = uVar6;
      *DAT_0001306c = 0;
    }
    else {
      uVar6 = create_timer(iVar5,0,DAT_00013064);
      *DAT_00013068 = uVar6;
    }
    uVar6 = create_timer(DAT_00013074,0,DAT_00013070);
    uVar7 = *DAT_00013068;
    *DAT_00013078 = uVar6;
    start_timer(uVar7,0xffffffff);
    return;
  }
  return;
}


/* 0001307c auto_timeout */

void auto_timeout(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_000130bc;
  if ((*param_1 == 1) || (uVar1 = DAT_000130c0, *param_1 == 2)) {
    smb_log(param_1[0x28],uVar1);
  }
  param_1[1] = 0;
  return;
}


/* 000130c4 get_num */

byte * get_num(char *param_1,char *param_2,byte *param_3)

{
  char *pcVar1;
  size_t sVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  
  pcVar1 = strstr(param_1,param_2);
  if (pcVar1 == (char *)0x0) {
    return (byte *)0x0;
  }
  sVar2 = strlen(param_2);
  pbVar5 = (byte *)(pcVar1 + sVar2);
  bVar3 = *pbVar5;
  if (bVar3 == 10 || bVar3 == 0x20) goto LAB_0001310c;
  while (bVar3 == 0xd) {
LAB_0001310c:
    do {
      pbVar5 = pbVar5 + 1;
      bVar3 = *pbVar5;
    } while (bVar3 == 10 || bVar3 == 0x20);
  }
  bVar3 = *pbVar5;
  uVar4 = (uint)bVar3;
  bVar7 = 0x2a < uVar4;
  if (uVar4 != 0x2b) {
    bVar7 = 8 < uVar4 - 0x30;
  }
  pbVar6 = param_3;
  if (!bVar7 || (uVar4 == 0x2b || uVar4 - 0x30 == 9)) {
    do {
      *pbVar6 = bVar3;
      pbVar5 = pbVar5 + 1;
      bVar3 = *pbVar5;
      uVar4 = (uint)bVar3;
      bVar7 = 0x2a < uVar4;
      if (uVar4 != 0x2b) {
        bVar7 = 8 < uVar4 - 0x30;
      }
      pbVar6 = pbVar6 + 1;
    } while (!bVar7 || (uVar4 == 0x2b || uVar4 - 0x30 == 9));
  }
  return param_3;
}


/* 00013160 get_bal */

undefined4 get_bal(byte *param_1,char *param_2,char *param_3)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  size_t sVar4;
  uint uVar5;
  bool bVar6;
  undefined4 local_18;
  
  local_18 = 0;
  if ((*param_2 == '\0') || (pcVar3 = strstr((char *)param_1,param_2), pcVar3 == (char *)0x0)) {
    pcVar3 = strstr((char *)param_1,param_3);
    if (pcVar3 == (char *)0x0) {
      cVar2 = *param_3;
      if ((cVar2 == '%' || cVar2 == '!') &&
         (pcVar3 = strstr((char *)param_1,param_3 + 1), pcVar3 != (char *)0x0)) {
        param_1 = (byte *)(pcVar3 + -1);
        bVar1 = *param_1;
        while (bVar1 == 0x20) {
          param_1 = param_1 + -1;
          bVar1 = *param_1;
        }
        uVar5 = (uint)*param_1;
        bVar6 = 0x2d < uVar5;
        if (uVar5 != 0x2e) {
          bVar6 = 8 < uVar5 - 0x30;
        }
        if (!bVar6 || (uVar5 == 0x2e || uVar5 - 0x30 == 9)) {
          do {
            param_1 = param_1 + -1;
            uVar5 = (uint)*param_1;
            bVar6 = 0x2d < uVar5;
            if (uVar5 != 0x2e) {
              bVar6 = 8 < uVar5 - 0x30;
            }
          } while (!bVar6 || (uVar5 == 0x2e || uVar5 - 0x30 == 9));
        }
      }
      else {
        if (cVar2 != '\0') {
          return 0xffffffff;
        }
        if (*param_1 == 0x20) {
          param_1 = param_1 + 1;
        }
      }
    }
    else {
      sVar4 = strlen(param_3);
      param_1 = (byte *)(pcVar3 + sVar4);
      bVar1 = *param_1;
      while (bVar1 == 0x20) {
        param_1 = param_1 + 1;
        bVar1 = *param_1;
      }
    }
    sscanf((char *)param_1,DAT_00013274,&local_18);
  }
  else {
    local_18 = 0;
  }
  return local_18;
}


/* 00013278 check_auto_sms */

void check_auto_sms(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  char local_124 [160];
  char acStack_84 [32];
  char local_64 [64];
  
  iVar7 = 0;
  do {
    piVar6 = *(int **)(param_1 + iVar7 * 4 + 0x598);
    if (piVar6[1] != 0) {
      iVar5 = *piVar6;
      if ((iVar5 == 1) && (iVar1 = strcmp((char *)(piVar6 + 2),param_2), iVar1 == 0)) {
        iVar5 = get_bal(param_3,piVar6 + 0xf,piVar6 + 7);
        __debug_log(4,DAT_000134b8,DAT_000134bc,0x61,DAT_000134b4,iVar5);
        if (-1 < iVar5) {
          smb_log(param_1,DAT_000134c0,iVar5);
          stop_timer(piVar6[0x27]);
          piVar6[1] = 0;
        }
      }
      else if ((iVar5 == 2) && (iVar1 = strcmp((char *)(piVar6 + 2),param_2), iVar1 == 0)) {
        memset(local_64,0,0x40);
        get_num(param_3,piVar6 + 7,local_64);
        if (local_64[0] != '\0') {
          smb_log(param_1,DAT_000134c4,local_64);
          stop_timer(piVar6[0x27]);
          piVar6[1] = 0;
          sprintf(acStack_84,DAT_000134cc,*(int *)(param_1 + 0x2ac) + 1,DAT_000134c8);
          setsyscfg(acStack_84,local_64);
          syscfg_save();
        }
      }
      else if ((iVar5 == 3) &&
              (pcVar2 = strstr(param_3,(char *)(piVar6 + 7)), pcVar2 != (char *)0x0)) {
        memset(local_124,0,0xa0);
        iVar5 = 0;
        piVar4 = piVar6 + 0xf;
        if ((char)piVar6[0xf] != '\0') {
          do {
            piVar6 = (int *)((int)piVar4 + 1);
            if ((char)*piVar4 == '$') {
              sVar3 = strlen(local_124);
              sprintf(local_124 + sVar3,DAT_000134d0,param_2);
              sVar3 = strlen(param_2);
              iVar5 = iVar5 + sVar3;
            }
            else {
              local_124[iVar5] = (char)*piVar4;
              iVar5 = iVar5 + 1;
            }
            piVar4 = piVar6;
          } while (*(char *)piVar6 != '\0' && iVar5 < 0x9f);
        }
        iVar5 = *(int *)(param_1 + 0x5ac);
        smb_log(*(undefined4 *)(iVar5 + 0x10c),DAT_000134d4);
        (**(code **)(iVar5 + 0x8f4))(iVar5,param_2,local_124,0,0);
      }
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 3);
  return;
}


/* 000134d8 check_auto_ussd */

void check_auto_ussd(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char acStack_7c [32];
  char local_5c [64];
  
  iVar3 = 0;
  do {
    piVar2 = *(int **)(param_1 + iVar3 * 4 + 0x598);
    if (*piVar2 == 1) {
      iVar1 = get_bal(param_2,piVar2 + 0x1f,piVar2 + 0x17);
      if (-1 < iVar1) {
        smb_log(param_1,DAT_000135f4);
        stop_timer(piVar2[0x27]);
        piVar2[1] = 0;
      }
    }
    else if (*piVar2 == 2) {
      memset(local_5c,0,0x40);
      get_num(param_2,piVar2 + 0x17,local_5c);
      if (local_5c[0] != '\0') {
        __debug_log(4,DAT_000135f8,DAT_000135fc,0x98,DAT_00013600,local_5c);
        smb_log(param_1,DAT_00013604,local_5c);
        stop_timer(piVar2[0x27]);
        piVar2[1] = 0;
        sprintf(acStack_7c,DAT_0001360c,*(int *)(param_1 + 0x2ac) + 1,DAT_00013608);
        setsyscfg(acStack_7c,local_5c);
        syscfg_save();
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 3);
  return;
}


/* 00013610 auto_sms_ussd_start */

undefined4
auto_sms_ussd_start(int param_1,int param_2,undefined4 param_3,char *param_4,undefined4 param_5,
                   undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar3 = DAT_00013730;
  uVar2 = DAT_0001372c;
  uVar1 = DAT_00013728;
  uVar5 = 0xffffffff;
  if (param_2 - 1U < 3) {
    piVar4 = *(int **)(param_1 + param_2 * 4 + 0x594);
    *piVar4 = param_2;
    piVar4[1] = 1;
    __debug_log(4,uVar1,uVar2,0xaa,uVar3,param_2,param_3,param_4,param_5,param_6,param_7);
    snprintf((char *)(piVar4 + 2),0x13,DAT_00013734,param_3);
    snprintf((char *)(piVar4 + 7),0x1f,DAT_00013734,param_4);
    snprintf((char *)(piVar4 + 0xf),0x1f,DAT_00013734,param_5);
    snprintf((char *)(piVar4 + 0x17),0x1f,DAT_00013734,param_6);
    snprintf((char *)(piVar4 + 0x1f),0x1f,DAT_00013734,param_7);
    if (param_2 == 3) {
      if ((param_4 == (char *)0x0) || (*param_4 == '\0')) {
        piVar4[1] = 0;
      }
    }
    else {
      start_timer(piVar4[0x27],1);
    }
    uVar5 = 0;
  }
  return uVar5;
}


/* 00013738 auto_sms_ussd_init */

void auto_sms_ussd_init(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  pvVar3 = malloc(0xa4);
  uVar5 = DAT_00013828;
  uVar4 = DAT_00013824;
  uVar6 = 0xbb;
  *(void **)(param_1 + 0x598) = pvVar3;
  uVar1 = DAT_0001382c;
  if (pvVar3 != (void *)0x0) {
    *(int *)((int)pvVar3 + 0xa0) = param_1;
    uVar4 = create_timer(DAT_00013830,pvVar3,uVar1,0xbb);
    *(undefined4 *)((int)pvVar3 + 0x9c) = uVar4;
    pvVar3 = malloc(0xa4);
    uVar5 = DAT_00013828;
    uVar4 = DAT_00013824;
    uVar6 = 0xc1;
    *(void **)(param_1 + 0x59c) = pvVar3;
    uVar1 = DAT_0001382c;
    if (pvVar3 != (void *)0x0) {
      *(int *)((int)pvVar3 + 0xa0) = param_1;
      uVar4 = create_timer(DAT_00013830,pvVar3,uVar1,0xc1);
      *(undefined4 *)((int)pvVar3 + 0x9c) = uVar4;
      pvVar3 = malloc(0xa4);
      uVar5 = DAT_00013828;
      uVar4 = DAT_00013824;
      uVar6 = 199;
      *(void **)(param_1 + 0x5a0) = pvVar3;
      uVar2 = DAT_00013830;
      uVar1 = DAT_0001382c;
      if (pvVar3 != (void *)0x0) {
        *(int *)((int)pvVar3 + 0xa0) = param_1;
        uVar4 = create_timer(uVar2,pvVar3,uVar1,199);
        *(undefined4 *)((int)pvVar3 + 0x9c) = uVar4;
        return;
      }
    }
  }
  __debug_log(1,uVar4,uVar5,uVar6,DAT_00013834);
  return;
}


/* 00013838 interval_cal */

int interval_cal(int param_1,int param_2,int param_3)

{
  long lVar1;
  int iVar2;
  timeval local_18;
  
  param_1 = param_3 * param_1;
  param_3 = param_3 * param_2;
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  iVar2 = param_1 - param_3;
  srandom(local_18.tv_sec + local_18.tv_usec);
  if (iVar2 != 0) {
    if (iVar2 < 0) {
      iVar2 = param_3 - param_1;
      param_3 = param_1;
    }
    lVar1 = random();
    param_1 = __modsi3(lVar1,iVar2);
    param_1 = param_3 + param_1;
  }
  return param_1;
}


/* 00013898 basest_list_get */

void basest_list_get(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x160) != 0) {
    start_timer(*(undefined4 *)(*(int *)(param_1 + 0x160) + 0x14),0xffffffff);
    if (*(char *)(*(int *)(param_1 + 0x160) + 0x98) != '\0') {
      unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_0001398c,2);
      unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_00013990,3);
      gsm_push_command3(param_1,1,0xffffffff);
    }
    if (*DAT_00013994 == 0) {
      gsm_push_command(param_1,DAT_000139a4,2000);
      uVar1 = DAT_000139a8;
      uVar2 = DAT_000139ac;
    }
    else {
      gsm_push_command(param_1,DAT_00013998,2000);
      uVar1 = DAT_0001399c;
      uVar2 = DAT_000139a0;
    }
    gsm_push_command2(param_1,uVar1,0xffffffff,uVar2,0);
    iVar3 = *(int *)(param_1 + 0x160);
    *(undefined4 *)(iVar3 + 0x4c) = 0;
    *(undefined4 *)(iVar3 + 0xa0) = 0;
    start_timer(*(undefined4 *)(iVar3 + 0x18),0xffffffff);
    return;
  }
  return;
}


/* 000139b0 basest_list_get2 */

void basest_list_get2(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*DAT_00013a48 == 0) {
    gsm_push_command(param_1,DAT_00013a58,2000);
    uVar1 = DAT_00013a5c;
    uVar2 = DAT_00013a60;
  }
  else {
    gsm_push_command(param_1,DAT_00013a4c,2000);
    uVar1 = DAT_00013a50;
    uVar2 = DAT_00013a54;
  }
  gsm_push_command2(param_1,uVar1,0xffffffff,uVar2,0);
  if ((*(int *)(param_1 + 0x160) != 0) && (*(char *)(*(int *)(param_1 + 0x160) + 0x98) == '\x02')) {
    basest_lock_fixed(param_1);
    return;
  }
  return;
}


/* 00013a64 basest_list_get3 */

void basest_list_get3(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((*(int *)(param_1 + 0x160) != 0) && (*(int *)(*(int *)(param_1 + 0x160) + 0xa0) != 0)) {
    if (*DAT_00013b4c == 0) {
      gsm_push_command(param_1,DAT_00013b5c,2000);
      uVar1 = DAT_00013b64;
      uVar3 = DAT_00013b60;
    }
    else {
      gsm_push_command(param_1,DAT_00013b50,2000);
      uVar1 = DAT_00013b54;
      uVar3 = DAT_00013b58;
    }
    gsm_push_command2(param_1,uVar1,0xffffffff,uVar3,0);
    iVar2 = *(int *)(param_1 + 0x160);
    *(undefined4 *)(iVar2 + 0xa0) = 0;
    start_timer(*(undefined4 *)(iVar2 + 0x14),0xffffffff);
    gsm_push_command3(param_1,1,0xffffffff);
    unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_00013b68,2);
    unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_00013b6c,3);
    start_timer(*(undefined4 *)(*(int *)(param_1 + 0x160) + 0x18),0xffffffff);
    return;
  }
  return;
}


/* 00013b70 basest_lock_fixed */

void basest_lock_fixed(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x160);
  if (iVar2 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x18c) == 0) {
    return;
  }
  if (*(int *)(iVar2 + 0x9c) == 0) {
    return;
  }
  if (*(char *)(iVar2 + 0x98) != '\x02') {
    return;
  }
  uVar1 = DAT_00013bdc;
  if (*DAT_00013bd4 != 0) {
    uVar1 = DAT_00013bd8;
  }
  gsm_push_command(param_1,uVar1,2000);
  start_timer(*(undefined4 *)(iVar2 + 0x10),0xffffffff);
  return;
}


/* 00013be0 bstlist_cmp */

undefined4 bstlist_cmp(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0x8c);
  iVar3 = 0;
  if (0 < *piVar1) {
    do {
      piVar2 = (int *)(param_1 + 0x5c);
      param_1 = param_1 + 4;
      iVar3 = iVar3 + 1;
      if (param_2 == *piVar2) {
        return 1;
      }
    } while (iVar3 < *piVar1);
  }
  return 0;
}


/* 00013c18 basest_lock_list */

undefined4 basest_lock_list(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x160);
  if ((*(int *)(iVar5 + 0x8c) < 1) || (iVar2 = *(int *)(iVar5 + 0x88), iVar2 == 0)) {
LAB_00013d84:
    uVar1 = 0xffffffff;
  }
  else {
    if (iVar2 == 1) {
      uVar1 = DAT_00013d98;
      if (*DAT_00013d90 != 0) {
        uVar1 = DAT_00013d94;
      }
      uVar4 = *(undefined4 *)(iVar5 + *(int *)(iVar5 + 0x90) * 4 + 0x5c);
      gsm_push_command(param_1,uVar1,2000);
      iVar3 = *(int *)(iVar5 + 0x90) + 1;
      *(int *)(iVar5 + 0x90) = iVar3;
      iVar2 = iVar3;
      if (*(int *)(iVar5 + 0x8c) <= iVar3) {
        iVar2 = 0;
      }
      *(undefined4 *)(iVar5 + 0x9c) = uVar4;
      if (*(int *)(iVar5 + 0x8c) <= iVar3) {
        *(int *)(iVar5 + 0x90) = iVar2;
      }
    }
    else {
      if (iVar2 != 2) goto LAB_00013d84;
      uVar1 = DAT_00013d98;
      if (*DAT_00013d90 != 0) {
        uVar1 = DAT_00013d94;
      }
      gsm_push_command(param_1,uVar1,2000);
      iVar2 = 0;
      if (0 < *(int *)(iVar5 + 0x50)) {
        do {
          uVar1 = DAT_00013d9c;
          uVar4 = *(undefined4 *)(iVar5 + *(int *)(iVar5 + 0x54) * 4 + 0x20);
          *(int *)(iVar5 + 0x54) = *(int *)(iVar5 + 0x54) + 1;
          iVar2 = iVar2 + 1;
          __debug_log(4,DAT_00013da0,DAT_00013da4,0x91,uVar1,uVar4);
          if (*(int *)(iVar5 + 0x50) <= *(int *)(iVar5 + 0x54)) {
            *(undefined4 *)(iVar5 + 0x54) = 0;
          }
          iVar3 = bstlist_cmp(iVar5,uVar4);
          if (iVar3 == 0) {
            if (*(int *)(iVar5 + 0x58) < *(int *)(iVar5 + 0x4c)) {
              iVar2 = *(int *)(iVar5 + 0x58) + 1;
              *(int *)(iVar5 + 0x58) = iVar2;
              if (*(int *)(iVar5 + 0x4c) <= iVar2) {
                *(undefined4 *)(iVar5 + 0x54) = 0;
                *(undefined4 *)(iVar5 + 0x58) = 0;
              }
              *(undefined4 *)(iVar5 + 0x9c) = uVar4;
              break;
            }
          }
        } while (iVar2 < *(int *)(iVar5 + 0x50));
      }
    }
    start_timer(*(undefined4 *)(iVar5 + 4),0xffffffff);
    start_timer(*(undefined4 *)(iVar5 + 0x10),0xffffffff);
    uVar1 = 0;
  }
  return uVar1;
}


/* 00013da8 basest_lock */

void basest_lock(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x160);
  if (iVar5 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x18c) == 0) {
    return;
  }
  cVar1 = *(char *)(iVar5 + 0x98);
  if (cVar1 == '\0') {
    return;
  }
  if (cVar1 == '\x02') {
    uVar3 = DAT_00013e90;
    if (*DAT_00013e88 != 0) {
      uVar3 = DAT_00013e8c;
    }
    gsm_push_command(param_1,uVar3,2000);
  }
  else {
    if (cVar1 != '\x01') {
      return;
    }
    iVar2 = basest_lock_list();
    if (iVar2 == 0) {
      return;
    }
    if (*(int *)(iVar5 + 0x4c) < 1) {
      return;
    }
    uVar3 = DAT_00013e90;
    if (*DAT_00013e88 != 0) {
      uVar3 = DAT_00013e8c;
    }
    gsm_push_command(param_1,uVar3,2000);
    iVar4 = *(int *)(iVar5 + 0x54) + 1;
    uVar3 = *(undefined4 *)(iVar5 + *(int *)(iVar5 + 0x54) * 4 + 0x20);
    *(int *)(iVar5 + 0x54) = iVar4;
    iVar2 = iVar4;
    if (*(int *)(iVar5 + 0x4c) <= iVar4) {
      iVar2 = 0;
    }
    *(undefined4 *)(iVar5 + 0x9c) = uVar3;
    if (*(int *)(iVar5 + 0x4c) <= iVar4) {
      *(int *)(iVar5 + 0x54) = iVar2;
    }
    start_timer(*(undefined4 *)(iVar5 + 4),0xffffffff);
  }
  start_timer(*(undefined4 *)(iVar5 + 0x10),0xffffffff);
  return;
}


/* 00013e94 basest_lock2 */

void basest_lock2(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x160);
  if ((((iVar3 == 0) || (*(int *)(param_1 + 0x18c) == 0)) || (*(char *)(iVar3 + 0x98) == '\0')) ||
     (*(int *)(iVar3 + 0xa4) == 0)) {
    return;
  }
  unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_00014008,2);
  unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_0001400c,3);
  gsm_push_command3(param_1,1,0xffffffff);
  start_timer(*(undefined4 *)(iVar3 + 0x1c),0xffffffff);
  if (*(char *)(iVar3 + 0x98) == '\x02') {
    uVar2 = DAT_00014018;
    if (*DAT_00014010 != 0) {
      uVar2 = DAT_00014014;
    }
    gsm_push_command(param_1,uVar2,2000);
  }
  else {
    iVar1 = basest_lock_list(param_1);
    if (iVar1 == 0) {
      return;
    }
    if (*(int *)(iVar3 + 0x4c) < 1) {
      return;
    }
    uVar2 = DAT_00014018;
    if (*DAT_00014010 != 0) {
      uVar2 = DAT_00014014;
    }
    gsm_push_command(param_1,uVar2,2000);
    *(undefined4 *)(iVar3 + 0x9c) = *(undefined4 *)(iVar3 + *(int *)(iVar3 + 0x54) * 4 + 0x20);
    __debug_log(4,DAT_00014020,DAT_00014024,0xdb,DAT_0001401c,
                *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,*(undefined4 *)(iVar3 + 0x9c));
    iVar1 = *(int *)(iVar3 + 0x54) + 1;
    *(int *)(iVar3 + 0x54) = iVar1;
    if (*(int *)(iVar3 + 0x4c) <= iVar1) {
      *(undefined4 *)(iVar3 + 0x54) = 0;
    }
    start_timer(*(undefined4 *)(iVar3 + 4),0xffffffff);
  }
  start_timer(*(undefined4 *)(iVar3 + 0x10),0xffffffff);
  return;
}


/* 00014028 basest_unlock */

void basest_unlock(int param_1,int param_2)

{
  undefined4 uVar1;
  char acStack_30 [32];
  
  if (*(int *)(param_1 + 0x160) != 0) {
    uVar1 = DAT_000140b0;
    if (*DAT_000140a8 != 0) {
      uVar1 = DAT_000140ac;
    }
    gsm_push_command(param_1,uVar1,2000);
    if (param_2 != 0) {
      smb_log(*(undefined4 *)(param_1 + 0x10c),DAT_000140b4);
    }
    snprintf(acStack_30,0x20,DAT_000140b8,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    setsyscfg(acStack_30,DAT_000140bc);
  }
  return;
}


/* 000140c0 basest_parse */

void basest_parse(int param_1,char *param_2)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  char *__s;
  undefined4 *puVar9;
  int iVar10;
  timeval local_164;
  char acStack_15c [32];
  char acStack_13c [32];
  char acStack_11c [256];
  
  iVar10 = 0;
  puVar9 = *(undefined4 **)(param_1 + 0x160);
  gettimeofday(&local_164,(__timezone_ptr_t)0x0);
  srandom(local_164.tv_sec + local_164.tv_usec);
  if (puVar9 == (undefined4 *)0x0) {
    snprintf(acStack_13c,0x20,DAT_00014370,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    pcVar1 = strchr(param_2,0x29);
    if (pcVar1 != (char *)0x0) {
      param_2 = pcVar1 + 2;
    }
    setsyscfg(acStack_13c,param_2);
  }
  else {
    puVar9[0x13] = 0;
    pcVar1 = strchr(param_2,0x29);
    if ((pcVar1 != (char *)0x0) && (pcVar1 = strchr(pcVar1 + 1,0x2c), pcVar1 != (char *)0x0)) {
      emit_gsm_bcch_info(*(undefined4 *)(param_1 + 0x10c),pcVar1 + 1);
      do {
        __s = pcVar1 + 1;
        pcVar1 = strchr(__s,0x2c);
        if (pcVar1 == (char *)0x0) {
          iVar6 = puVar9[0x13];
          puVar9[0x13] = iVar6 + 1;
          uVar2 = strtoul(__s,(char **)0x0,0);
          puVar9[iVar6 + 8] = uVar2;
          break;
        }
        *pcVar1 = '\0';
        iVar6 = puVar9[0x13];
        puVar9[0x13] = iVar6 + 1;
        uVar2 = strtoul(__s,(char **)0x0,0);
        iVar7 = puVar9[0x13];
        puVar9[iVar6 + 8] = uVar2;
      } while (iVar7 < 10);
      puVar9[0x14] = puVar9[0x13];
      iVar6 = 0;
      printf(DAT_00014374,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      puVar8 = puVar9;
      if (0 < (int)puVar9[0x13]) {
        do {
          printf(DAT_00014378,puVar8[8]);
          iVar7 = sprintf(acStack_11c + iVar10,DAT_0001437c,puVar8[8]);
          iVar6 = iVar6 + 1;
          iVar10 = iVar10 + iVar7;
          puVar8 = puVar8 + 1;
        } while (iVar6 < (int)puVar9[0x13]);
      }
      printf(DAT_00014380);
      if (iVar10 != 0) {
        snprintf(acStack_15c,0x20,DAT_00014370,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
        setsyscfg(acStack_15c,acStack_11c);
        smb_log(*(undefined4 *)(param_1 + 0x10c),DAT_00014384,acStack_11c);
        emit_gsm_base_cells(*(undefined4 *)(param_1 + 0x10c),acStack_11c);
      }
      if ((*(char *)(puVar9 + 0x26) == '\x01') && ((int)puVar9[0x25] <= (int)puVar9[0x13])) {
        puVar9[0x13] = puVar9[0x25];
      }
      __debug_log(4,DAT_00014394,DAT_0001438c,DAT_00014390,DAT_00014388,puVar9[0x13],puVar9[0x25]);
      lVar3 = random();
      uVar4 = __modsi3(lVar3,puVar9[0x13]);
      uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x160) + 4);
      puVar9[0x15] = uVar4;
      puVar9[0x28] = 0;
      start_timer(uVar5,0xffffffff);
      if (*DAT_00014398 < (int)puVar9[0x13]) {
        *DAT_00014398 = puVar9[0x13];
      }
      else {
        *DAT_00014398 = *DAT_00014398;
      }
      puVar9[0x29] = 1;
      basest_lock2(*puVar9);
    }
  }
  return;
}


/* 0001439c current_basest_parse */

void current_basest_parse(int param_1,char *param_2)

{
  undefined4 local_64;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  char acStack_50 [32];
  char acStack_30 [32];
  
  sscanf(param_2,DAT_00014424,auStack_54,auStack_58,auStack_5c,auStack_60,&local_64);
  snprintf(acStack_30,0x20,DAT_00014428,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  snprintf(acStack_50,0x20,DAT_0001442c,local_64);
  setsyscfg(acStack_30,acStack_50);
  return;
}


/* 00014430 basest_parse_m35 */

void basest_parse_m35(int param_1,char *param_2)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 extraout_r3;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  ulong uVar10;
  timeval local_184;
  int local_17c;
  int local_178;
  int local_174;
  int local_170;
  undefined1 auStack_16c [4];
  int local_168;
  undefined1 auStack_164 [4];
  char acStack_160 [32];
  char acStack_140 [32];
  char acStack_120 [256];
  
  iVar9 = 0;
  uVar10 = 0;
  puVar8 = *(undefined4 **)(param_1 + 0x160);
  memset(acStack_120,0,0x100);
  local_168 = 0;
  local_170 = 0;
  local_174 = 0;
  local_178 = 0;
  local_17c = 0;
  sscanf(param_2,DAT_00014830,auStack_164,&local_168,auStack_16c,auStack_16c,auStack_16c,auStack_16c
         ,auStack_16c,auStack_16c,auStack_16c,auStack_16c,auStack_164,&local_170,auStack_16c,
         auStack_16c,auStack_16c,auStack_16c,auStack_16c,auStack_16c,auStack_16c,auStack_16c,
         auStack_164,&local_174,auStack_16c,auStack_16c,auStack_16c,auStack_16c,auStack_16c,
         auStack_16c,auStack_16c,auStack_16c,auStack_164,&local_178,auStack_16c,auStack_16c,
         auStack_16c,auStack_16c,auStack_16c,auStack_16c,auStack_16c,auStack_16c,auStack_164,
         &local_17c);
  __s = (char *)get_syscfg(DAT_00014834,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if (((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) &&
     (iVar2 = strcmp(__s,DAT_00014838), iVar2 != 0)) {
    uVar10 = strtoul(__s,(char **)0x0,0);
  }
  if (puVar8 == (undefined4 *)0x0) {
    snprintf(acStack_140,0x20,DAT_0001483c,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    sprintf(acStack_120,DAT_00014840,uVar10,local_168,local_170,local_174,local_178,local_17c);
    setsyscfg(acStack_140,acStack_120);
  }
  else {
    gettimeofday(&local_184,(__timezone_ptr_t)0x0);
    srandom(local_184.tv_sec + local_184.tv_usec);
    uVar5 = extraout_r3;
    if (uVar10 != 0) {
      uVar5 = 1;
    }
    puVar8[0x13] = 0;
    iVar2 = 0;
    if (uVar10 != 0) {
      puVar8[0x13] = uVar5;
      puVar8[8] = uVar10;
    }
    if (local_168 != 0) {
      iVar6 = puVar8[0x13];
      puVar8[0x13] = iVar6 + 1;
      puVar8[iVar6 + 8] = local_168;
    }
    if (local_170 != 0) {
      iVar6 = puVar8[0x13];
      puVar8[0x13] = iVar6 + 1;
      puVar8[iVar6 + 8] = local_170;
    }
    if (local_174 != 0) {
      iVar6 = puVar8[0x13];
      puVar8[0x13] = iVar6 + 1;
      puVar8[iVar6 + 8] = local_174;
    }
    if (local_178 != 0) {
      iVar6 = puVar8[0x13];
      puVar8[0x13] = iVar6 + 1;
      puVar8[iVar6 + 8] = local_178;
    }
    if (local_17c != 0) {
      iVar6 = puVar8[0x13];
      puVar8[0x13] = iVar6 + 1;
      puVar8[iVar6 + 8] = local_17c;
    }
    puVar8[0x14] = puVar8[0x13];
    printf(DAT_00014844,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    puVar7 = puVar8;
    if (0 < (int)puVar8[0x13]) {
      do {
        printf(DAT_00014848,puVar7[8]);
        iVar6 = sprintf(acStack_120 + iVar9,DAT_0001484c,puVar7[8]);
        iVar2 = iVar2 + 1;
        iVar9 = iVar9 + iVar6;
        puVar7 = puVar7 + 1;
      } while (iVar2 < (int)puVar8[0x13]);
    }
    printf(DAT_00014850);
    emit_gsm_bcch_info(*(undefined4 *)(param_1 + 0x10c),acStack_120);
    if (iVar9 != 0) {
      snprintf(acStack_160,0x20,DAT_0001483c,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      setsyscfg(acStack_160,acStack_120);
      smb_log(*(undefined4 *)(param_1 + 0x10c),DAT_00014854,acStack_120);
      emit_gsm_base_cells(*(undefined4 *)(param_1 + 0x10c),acStack_120);
    }
    if ((*(char *)(puVar8 + 0x26) == '\x01') && ((int)puVar8[0x25] <= (int)puVar8[0x13])) {
      puVar8[0x13] = puVar8[0x25];
    }
    __debug_log(4,DAT_00014860,DAT_0001485c,0x17c,DAT_00014858,puVar8[0x13],puVar8[0x25]);
    lVar3 = random();
    uVar5 = __modsi3(lVar3,puVar8[0x13]);
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x160) + 4);
    puVar8[0x15] = uVar5;
    puVar8[0x28] = 0;
    start_timer(uVar4,0xffffffff);
    if (*DAT_00014864 < (int)puVar8[0x13]) {
      *DAT_00014864 = puVar8[0x13];
    }
    else {
      *DAT_00014864 = *DAT_00014864;
    }
    puVar8[0x29] = 1;
    basest_lock2(*puVar8);
  }
  return;
}


/* 00014868 basest_switching */

void basest_switching(int *param_1)

{
  int iVar1;
  
  __debug_log(4,DAT_00014908,DAT_00014910,DAT_0001490c,DAT_00014904,
              *(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
  stop_timer(param_1[1]);
  param_1[0x2d] = 0;
  param_1[0x2f] = 0;
  param_1[0x29] = 1;
  if (*(int *)(*(int *)(*param_1 + 0x10c) + 0x65c) == 0) {
    basest_lock2();
  }
  iVar1 = interval_cal(param_1[0x2a],param_1[0x2b],1);
  set_timer_interval(param_1[1],iVar1 * 60000);
  return;
}


/* 00014914 handle_bcch1 */

void handle_bcch1(int *param_1,char *param_2)

{
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  char acStack_38 [32];
  
  pcVar1 = strchr(param_2,0x2c);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    param_2 = param_2 + 7;
    snprintf(acStack_38,0x20,DAT_00014af4,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
    setsyscfg(acStack_38,param_2);
    __debug_log(4,DAT_00014b00,DAT_00014b04,DAT_00014afc,DAT_00014af8,acStack_38,param_2);
    uVar2 = strtoul(param_2,(char **)0x0,0);
    uVar4 = param_1[0x27];
    if ((uVar4 != 0) && (uVar4 != uVar2)) {
      iVar3 = *param_1;
      __debug_log(4,DAT_00014b00,DAT_00014b04,DAT_00014b0c,DAT_00014b08,
                  *(int *)(*(int *)(iVar3 + 0x10c) + 0x2ac) + 1,uVar2,uVar4);
      if (uVar2 == DAT_00014b10) {
        basest_unlock(*param_1,1);
      }
      param_1[0x29] = 1;
      if (*(int *)(*(int *)(iVar3 + 0x10c) + 0x65c) == 0) {
        basest_lock2(iVar3);
      }
    }
    param_2 = pcVar1 + 1;
  }
  pcVar1 = strstr(param_2,DAT_00014b14);
  if (pcVar1 != (char *)0x0) {
    snprintf(acStack_38,0x20,DAT_00014b18,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
    setsyscfg(acStack_38,pcVar1);
    __debug_log(4,DAT_00014b00,DAT_00014b04,DAT_00014b1c,DAT_00014af8,acStack_38,pcVar1);
  }
  pcVar1 = strstr(param_2,DAT_00014b20);
  if (pcVar1 != (char *)0x0) {
    uVar2 = strtoul(pcVar1 + 8,(char **)0x0,0x10);
    if (uVar2 == 0) {
      param_1[0x29] = 1;
      basest_lock2(*param_1);
    }
    else if (uVar2 == DAT_00014b24) {
      basest_unlock(*param_1,1);
    }
  }
  return;
}


/* 00014b28 handle_bcch1_m35 */

void handle_bcch1_m35(int *param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_70;
  int local_6c;
  undefined4 local_68;
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [4];
  char acStack_5c [32];
  char acStack_3c [32];
  
  sscanf(param_2,DAT_00014ce4,auStack_60,auStack_64,&local_68,&local_6c,&local_70);
  snprintf(acStack_3c,0x20,DAT_00014ce8,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
  sprintf(acStack_5c,DAT_00014cec,local_70);
  uVar1 = DAT_00014cf0;
  setsyscfg(acStack_3c,acStack_5c);
  __debug_log(4,DAT_00014cf4,DAT_00014cf8,DAT_00014cfc,uVar1,acStack_3c,acStack_5c);
  iVar3 = param_1[0x27];
  if ((iVar3 != 0) && (iVar3 != local_70)) {
    iVar2 = *param_1;
    __debug_log(4,DAT_00014cf4,DAT_00014cf8,DAT_00014d04,DAT_00014d00,
                *(int *)(*(int *)(iVar2 + 0x10c) + 0x2ac) + 1,local_70,iVar3);
    if (local_70 == DAT_00014d08) {
      basest_unlock(*param_1,1);
    }
    param_1[0x29] = 1;
    if (*(int *)(*(int *)(iVar2 + 0x10c) + 0x65c) == 0) {
      basest_lock2(iVar2);
    }
  }
  snprintf(acStack_3c,0x20,DAT_00014d0c,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
  sprintf(acStack_5c,DAT_00014cec,local_68);
  setsyscfg(acStack_3c,acStack_5c);
  __debug_log(4,DAT_00014cf4,DAT_00014cf8,DAT_00014d10,uVar1,acStack_3c,acStack_5c);
  if (local_6c == 0) {
    param_1[0x29] = 1;
    basest_lock2(*param_1);
  }
  else if (local_6c == DAT_00014d14) {
    basest_unlock(*param_1,1);
  }
  return;
}


/* 00014d18 handle_bcch2 */

void handle_bcch2(int *param_1,char *param_2)

{
  char *__format;
  char *pcVar1;
  char acStack_34 [32];
  
  __debug_log(4,DAT_00014ddc,DAT_00014dd4,DAT_00014dd8,DAT_00014dd0,param_2);
  pcVar1 = strchr(param_2,0x2c);
  __format = DAT_00014de0;
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    snprintf(acStack_34,0x20,__format,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
    setsyscfg(acStack_34,param_2 + 6);
    snprintf(acStack_34,0x20,DAT_00014de4,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
    setsyscfg(acStack_34,pcVar1 + 1);
  }
  return;
}


/* 00014de8 handle_bcch3 */

void handle_bcch3(undefined4 *param_1,char *param_2)

{
  char *pcVar1;
  ulong uVar2;
  
  pcVar1 = strchr(param_2,0x2c);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  *pcVar1 = '\0';
  uVar2 = strtoul(param_2 + 7,(char **)0x0,0);
  if (uVar2 != DAT_00014e44) {
    return;
  }
  basest_unlock(*param_1,1);
  return;
}


/* 00014e48 handle_bcch3_m35 */

void handle_bcch3_m35(undefined4 *param_1,char *param_2)

{
  undefined1 auStack_1c [4];
  int local_18;
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  
  sscanf(param_2,DAT_00014ea0,auStack_c,auStack_10,auStack_14,&local_18,auStack_1c);
  if (local_18 == DAT_00014ea4) {
    basest_unlock(*param_1,1);
  }
  return;
}


/* 00014ea8 get_bst_info */

void get_bst_info(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = *param_1;
  stop_timer(param_1[2]);
  uVar2 = DAT_00014f0c;
  uVar1 = DAT_00014f08;
  if (*DAT_00014f00 != 0) {
    uVar2 = DAT_00014f10;
    uVar1 = DAT_00014f04;
  }
  gsm_push_command2(uVar3,uVar2,0xffffffff,uVar1,0);
  return;
}


/* 00014f14 bst_lock_check */

void bst_lock_check(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = *param_1;
  stop_timer(param_1[3]);
  uVar2 = DAT_00014f78;
  uVar1 = DAT_00014f74;
  if (*DAT_00014f6c != 0) {
    uVar2 = DAT_00014f7c;
    uVar1 = DAT_00014f70;
  }
  gsm_push_command2(uVar3,uVar2,0xffffffff,uVar1,0);
  return;
}


/* 00014f80 bst_setting */

void bst_setting(int *param_1)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  char acStack_90 [128];
  
  iVar4 = *param_1;
  stop_timer(param_1[4]);
  if (param_1[0x27] == 0) {
    pcVar1 = DAT_000150bc;
    if (*DAT_000150b4 != 0) {
      pcVar1 = DAT_000150b8;
    }
  }
  else {
    pcVar1 = DAT_000150c0;
    if (*DAT_000150b4 == 0) {
      pcVar1 = DAT_000150c4;
    }
    sprintf(acStack_90,pcVar1);
    pcVar1 = acStack_90;
  }
  gsm_push_command(iVar4,pcVar1,2000);
  if (param_1[0x27] != 0) {
    start_timer(param_1[2],0xffffffff);
    smb_log(*(undefined4 *)(iVar4 + 0x10c),DAT_000150c8,acStack_90);
    pcVar1 = (char *)getsyscfg(DAT_000150cc);
    if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_000150d0), iVar2 == 0)) {
      gsm_push_command(iVar4,DAT_000150d4,1000);
    }
    if (((*(char *)(iVar4 + 0x22a) != '\0') &&
        (pcVar1 = (char *)get_syscfg(DAT_000150d8,*(int *)(*(int *)(iVar4 + 0x10c) + 0x2ac) + 1),
        pcVar1 != (char *)0x0)) && (sVar3 = strlen(pcVar1), sVar3 != 0)) {
      sprintf(acStack_90,DAT_000150dc,pcVar1);
      gsm_push_command2(iVar4,acStack_90,0xffffffff,DAT_000150e0,0);
      stop_timer(*(undefined4 *)(iVar4 + 0x164));
    }
  }
  return;
}


/* 000150e4 bst_list_renew */

void bst_list_renew(int *param_1)

{
  stop_timer(param_1[5]);
  if (*(int *)(*(int *)(*param_1 + 0x10c) + 0x65c) == 0) {
    param_1[0x28] = 0;
    basest_list_get(*param_1);
    return;
  }
  param_1[0x28] = 1;
  start_timer(param_1[5],0xffffffff);
  return;
}


/* 00015130 bst_list_get_timeout */

void bst_list_get_timeout(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  stop_timer(param_1[6]);
  param_1[0x28] = 0;
  if (*(int *)(iVar1 + 0x18c) == 1) {
    unix_write(*(undefined4 *)(iVar1 + 0x10c),DAT_00015190,3);
  }
  if ((*DAT_00015194 / 2 < param_1[0x13]) && (2 < param_1[0x13])) {
    return;
  }
  basest_list_get(iVar1);
  return;
}


/* 00015198 bst_locked */

void bst_locked(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  stop_timer(param_1[7]);
  param_1[0x29] = 0;
  if (*(int *)(iVar1 + 0x18c) != 1) {
    return;
  }
  unix_write(*(undefined4 *)(iVar1 + 0x10c),DAT_000151d4,3);
  return;
}


/* 000151d8 basest_list_parser */

void basest_list_parser(int *param_1)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  pcVar1 = (char *)get_syscfg(DAT_000152dc,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  sVar2 = strlen(pcVar1);
  if (sVar2 == 0) {
    return;
  }
  do {
    pcVar3 = strchr(pcVar1,0x2c);
    if (pcVar3 == (char *)0x0) {
      iVar5 = param_1[0x23];
      param_1[0x23] = iVar5 + 1;
      uVar4 = strtoul(pcVar1,(char **)0x0,0);
      param_1[iVar5 + 0x17] = uVar4;
      break;
    }
    *pcVar3 = '\0';
    iVar6 = param_1[0x23];
    param_1[0x23] = iVar6 + 1;
    uVar4 = strtoul(pcVar1,(char **)0x0,0);
    iVar5 = param_1[0x23];
    iVar7 = param_1[0x25];
    param_1[iVar6 + 0x17] = uVar4;
    pcVar1 = pcVar3 + 1;
  } while (iVar5 < iVar7);
  pcVar1 = (char *)get_syscfg(DAT_000152e0,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    uVar4 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x22] = uVar4;
  }
  param_1[0x24] = 1;
  return;
}


/* 000152e4 basest_switching_check */

undefined4 basest_switching_check(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_1 == 0) ||
     ((iVar2 = *(int *)(param_1 + 0xb0), iVar2 == 0 && (*(int *)(param_1 + 0xb8) == 0)))) {
LAB_0001536c:
    uVar1 = 1;
  }
  else {
    if ((iVar2 < 1) || (*(int *)(param_1 + 0xb4) < iVar2)) {
      if ((*(int *)(param_1 + 0xb8) < 1) || (*(int *)(param_1 + 0xbc) < *(int *)(param_1 + 0xb8)))
      goto LAB_0001536c;
    }
    else {
      __debug_log(3,DAT_0001537c,DAT_00015380,0x278,DAT_00015378);
    }
    basest_switching(param_1);
    uVar1 = 0;
  }
  return uVar1;
}


/* 00015384 poll_mode_params_setting */

void poll_mode_params_setting(int *param_1)

{
  char *pcVar1;
  size_t sVar2;
  ulong uVar3;
  char *pcVar4;
  ulong uVar5;
  int iVar6;
  undefined4 uVar7;
  
  pcVar1 = (char *)get_syscfg(DAT_00015688,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    uVar3 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x2c] = uVar3;
  }
  pcVar1 = (char *)get_syscfg(DAT_0001568c,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    uVar3 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x2e] = uVar3;
  }
  pcVar1 = (char *)get_syscfg(DAT_00015690,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
    param_1[0x25] = 4;
  }
  else {
    uVar3 = strtoul(pcVar1,(char **)0x0,0);
    param_1[0x25] = uVar3;
  }
  if (10 < param_1[0x25]) {
    param_1[0x25] = 10;
  }
  pcVar1 = (char *)get_syscfg(DAT_00015694,*(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
    iVar6 = 0x32;
    uVar3 = 0x1e;
    param_1[0x2a] = 0x32;
    param_1[0x2b] = 0x1e;
    goto LAB_00015550;
  }
  pcVar4 = strchr(pcVar1,0x2d);
  if (pcVar4 == (char *)0x0) {
    uVar3 = strtoul(pcVar1,(char **)0x0,0);
    iVar6 = uVar3 + 0x14;
    param_1[0x2a] = iVar6;
    param_1[0x2b] = uVar3;
    goto LAB_00015550;
  }
  *pcVar4 = '\0';
  uVar3 = strtoul(pcVar1,(char **)0x0,0);
  uVar5 = strtoul(pcVar4 + 1,(char **)0x0,0);
  if ((int)uVar3 < (int)uVar5) {
    param_1[0x2a] = uVar5;
LAB_00015508:
    param_1[0x2b] = uVar3;
  }
  else {
    if ((int)uVar3 <= (int)uVar5) {
      param_1[0x2a] = uVar3 + 0x14;
      goto LAB_00015508;
    }
    param_1[0x2a] = uVar3;
    param_1[0x2b] = uVar5;
  }
  iVar6 = param_1[0x2a];
  uVar3 = param_1[0x2b];
LAB_00015550:
  iVar6 = interval_cal(iVar6,uVar3,1);
  if (param_1[1] == 0) {
    iVar6 = create_timer(iVar6 * 60000,param_1,DAT_00015698);
    param_1[1] = iVar6;
  }
  else {
    set_timer_interval(param_1[1],iVar6 * 60000);
  }
  if (param_1[2] == 0) {
    iVar6 = create_timer(DAT_0001569c,param_1,DAT_000156a0);
    param_1[2] = iVar6;
  }
  if (param_1[3] == 0) {
    uVar7 = DAT_000156a8;
    if (*(int *)(*param_1 + 0x220) != 0) {
      uVar7 = DAT_000156a4;
    }
    iVar6 = create_timer(uVar7,param_1,DAT_000156ac);
    param_1[3] = iVar6;
  }
  if (param_1[4] == 0) {
    iVar6 = create_timer(DAT_000156b0,param_1,DAT_000156b4);
    param_1[4] = iVar6;
  }
  if (param_1[5] == 0) {
    iVar6 = create_timer(DAT_000156b8,param_1,DAT_000156bc);
    param_1[5] = iVar6;
  }
  if (param_1[6] == 0) {
    iVar6 = create_timer(DAT_000156c0,param_1,DAT_000156c4);
    param_1[6] = iVar6;
  }
  if (param_1[7] == 0) {
    iVar6 = create_timer(DAT_000156c8,param_1,DAT_000156cc);
    param_1[7] = iVar6;
  }
  basest_list_parser(param_1);
  return;
}


/* 000156d0 basest_create */

int * basest_create(int param_1,uint param_2,uint param_3)

{
  char *pcVar1;
  int iVar2;
  int *__s;
  size_t sVar3;
  undefined1 uVar4;
  ulong uVar5;
  bool bVar6;
  
  uVar5 = 0;
  pcVar1 = (char *)getsyscfg(DAT_00015830);
  if ((pcVar1 == (char *)0x0) || (iVar2 = strcmp(pcVar1,DAT_00015834), iVar2 != 0)) {
LAB_0001574c:
    __s = (int *)0x0;
  }
  else {
    bVar6 = param_2 != 0;
    if (bVar6) {
      param_2 = param_3 & 0xff;
    }
    uVar4 = (undefined1)param_2;
    if (!bVar6) {
      *(undefined1 *)(param_1 + 0x230) = 0;
      pcVar1 = (char *)get_syscfg(DAT_00015838,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      if ((pcVar1 == (char *)0x0) || (iVar2 = strcmp(pcVar1,DAT_0001583c), iVar2 == 0))
      goto LAB_0001574c;
      iVar2 = strcmp(pcVar1,DAT_00015840);
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 0x230) = 1;
        return (int *)0x0;
      }
      iVar2 = strcmp(pcVar1,DAT_00015844);
      if (iVar2 == 0) {
        uVar4 = 1;
      }
      else {
        uVar4 = 2;
      }
    }
    pcVar1 = (char *)get_syscfg(DAT_00015848,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    if ((pcVar1 != (char *)0x0) && (sVar3 = strlen(pcVar1), sVar3 != 0)) {
      uVar5 = strtoul(pcVar1,(char **)0x0,0);
    }
    __s = (int *)malloc(0xc0);
    if (__s == (int *)0x0) {
      __debug_log(1,DAT_00015850,DAT_00015854,DAT_00015858,DAT_0001584c);
    }
    else {
      memset(__s,0,0xc0);
      *(int **)(param_1 + 0x160) = __s;
      *(undefined1 *)(__s + 0x26) = uVar4;
      __s[0x27] = uVar5;
      *__s = param_1;
      poll_mode_params_setting(__s);
    }
  }
  return __s;
}


/* 0001585c basest_params_active */

void basest_params_active(int param_1)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  char cVar5;
  ulong uVar6;
  undefined4 uVar7;
  ulong uVar8;
  
  bVar1 = false;
  *(undefined1 *)(param_1 + 0x230) = 0;
  pcVar2 = (char *)get_syscfg(DAT_00015b1c,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if (((pcVar2 == (char *)0x0) || (iVar3 = strcmp(pcVar2,DAT_00015b20), iVar3 == 0)) ||
     (iVar3 = strcmp(pcVar2,DAT_00015b24), iVar3 == 0)) {
    uVar7 = DAT_00015b30;
    if (*DAT_00015b28 != 0) {
      uVar7 = DAT_00015b2c;
    }
    gsm_push_command(param_1,uVar7,2000);
    iVar3 = strcmp(pcVar2,DAT_00015b24);
    if (iVar3 == 0) {
      gsm_push_command(param_1,DAT_00015b34,1000);
      *(undefined1 *)(param_1 + 0x230) = 1;
    }
    if (*(int *)(param_1 + 0x160) != 0) {
      stop_timer(*(undefined4 *)(*(int *)(param_1 + 0x160) + 4));
      stop_timer(*(undefined4 *)(*(int *)(param_1 + 0x160) + 8));
      stop_timer(*(undefined4 *)(*(int *)(param_1 + 0x160) + 0xc));
      stop_timer(*(undefined4 *)(*(int *)(param_1 + 0x160) + 0x10));
      stop_timer(*(undefined4 *)(*(int *)(param_1 + 0x160) + 0x14));
      *(undefined1 *)(*(int *)(param_1 + 0x160) + 0x98) = 0;
    }
  }
  else {
    iVar3 = strcmp(pcVar2,DAT_00015b38);
    if (iVar3 == 0) {
      cVar5 = '\x01';
    }
    else {
      cVar5 = '\x02';
    }
    if (*(int *)(param_1 + 0x160) == 0) {
      basest_create(param_1,0,0);
      bVar1 = true;
    }
    else {
      *(char *)(*(int *)(param_1 + 0x160) + 0x98) = cVar5;
      if (cVar5 == '\x02') {
        pcVar2 = (char *)get_syscfg(DAT_00015b3c,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
        uVar6 = 0;
        if ((pcVar2 != (char *)0x0) && (sVar4 = strlen(pcVar2), sVar4 != 0)) {
          uVar6 = strtoul(pcVar2,(char **)0x0,0);
        }
        uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x160) + 0x9c);
        uVar8 = uVar6;
        __debug_log(4,DAT_00015b44,DAT_00015b4c,DAT_00015b48,DAT_00015b40,
                    *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,uVar6,uVar7);
        if (uVar6 != *(ulong *)(*(int *)(param_1 + 0x160) + 0x9c)) {
          bVar1 = true;
          __debug_log(4,DAT_00015b44,DAT_00015b4c,DAT_00015b54,DAT_00015b50,
                      *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,uVar8,uVar7);
          iVar3 = *(int *)(param_1 + 0x160);
          *(ulong *)(iVar3 + 0x9c) = uVar6;
          stop_timer(*(undefined4 *)(iVar3 + 4));
          stop_timer(*(undefined4 *)(*(int *)(param_1 + 0x160) + 8));
          stop_timer(*(undefined4 *)(*(int *)(param_1 + 0x160) + 0xc));
          stop_timer(*(undefined4 *)(*(int *)(param_1 + 0x160) + 0x10));
          stop_timer(*(undefined4 *)(*(int *)(param_1 + 0x160) + 0x14));
        }
      }
      else if (cVar5 == '\x01') {
        poll_mode_params_setting(*(undefined4 *)(param_1 + 0x160));
      }
    }
    if (*(int *)(param_1 + 0x18c) == 0) {
      bVar1 = false;
    }
    if (bVar1) {
      __debug_log(4,DAT_00015b44,DAT_00015b4c,DAT_00015b5c,DAT_00015b58,
                  *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      basest_unlock(param_1,1);
      basest_list_get(param_1);
      basest_lock_fixed(param_1);
      return;
    }
  }
  return;
}


/* 00015b60 chop */

byte * chop(byte *param_1)

{
  int iVar1;
  size_t sVar2;
  byte *pbVar3;
  
  while (iVar1 = isspace((uint)*param_1), iVar1 != 0) {
    param_1 = param_1 + 1;
  }
  sVar2 = strlen((char *)param_1);
  pbVar3 = param_1 + sVar2;
  while( true ) {
    pbVar3 = pbVar3 + -1;
    iVar1 = isspace((uint)*pbVar3);
    if (iVar1 == 0) break;
    *pbVar3 = 0;
  }
  return param_1;
}


/* 00015bac set_watchdog_state */

void set_watchdog_state(undefined4 param_1)

{
  setsyscfg(DAT_00015bb8,param_1);
  return;
}


/* 00015bbc handle_SVRD_info */

void handle_SVRD_info(int param_1)

{
  char acStack_1c [16];
  
  set_watchdog_state(DAT_00015c6c);
  *(undefined4 *)(param_1 + 0x2b0) = 1;
  if ((((*(int *)(*(int *)(param_1 + 0x5ac) + 0x18c) == 1) &&
       (((*(int *)(param_1 + 0x298) == 0 || (*(int *)(*(int *)(param_1 + 0x298) + 0x10) != 0)) &&
        (*(int *)(*(int *)(param_1 + 0x2a8) + 4) != 0)))) &&
      (((*(int *)(param_1 + 0x29c) == 0 || (*(int *)(*(int *)(param_1 + 0x29c) + 8) != 0)) &&
       (*(int *)(param_1 + 0x804) == 0)))) && (*(int *)(param_1 + 0x824) == 0)) {
    snprintf(acStack_1c,0x10,DAT_00015c70,*(undefined4 *)(param_1 + 0x2ac));
    setsyscfg(acStack_1c,DAT_00015c74);
  }
  return;
}


/* 00015c78 handle_RSIP_info */

void handle_RSIP_info(int param_1,int param_2)

{
  undefined4 uVar1;
  char acStack_20 [16];
  
  snprintf(acStack_20,0x10,DAT_00015ce8,*(undefined4 *)(param_1 + 0x2ac));
  setsyscfg(acStack_20,DAT_00015cec);
  uVar1 = DAT_00015cf0;
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  if (param_2 != 0) {
    set_watchdog_state(uVar1);
    ata_emit_event(param_1,DAT_00015cf4,0);
    if (*(int *)(param_1 + 0x5ac) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x18c) = 0xffffffff;
    }
  }
  return;
}


/* 00015cf8 get_pdial_num */

int get_pdial_num(int param_1,char *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  int extraout_r3;
  int iVar5;
  int iVar6;
  int iVar7;
  void *__s;
  undefined1 auStack_a0 [128];
  
  iVar6 = 0;
  memset((void *)(param_1 + 0x374),0,0x80);
  __s = (void *)(param_1 + 0x3f4);
  memset((void *)(param_1 + 0x2f4),0,0x80);
  memset(__s,0,0x80);
  *(undefined4 *)(param_1 + 0x4f4) = 0;
  iVar7 = 0;
  sVar3 = strlen(param_2);
  if (0 < (int)sVar3) {
    do {
      bVar1 = param_2[iVar7];
      iVar4 = isspace((uint)bVar1);
      iVar5 = extraout_r3;
      if (iVar4 == 0) {
        iVar5 = DAT_00015dfc;
      }
      iVar7 = iVar7 + 1;
      if (iVar4 == 0) {
        *(byte *)(iVar6 + iVar5) = bVar1;
        iVar6 = iVar6 + 1;
      }
    } while (iVar7 < (int)sVar3);
  }
  iVar6 = DAT_00015dfc;
  memset(auStack_a0,0,0x80);
  get_default_dial_plan(*(undefined4 *)(param_1 + 0x2ac),auStack_a0);
  dial_plan_matching(iVar6,auStack_a0,__s);
  memset(__s,0,0x80);
  uVar2 = DAT_00015e00;
  *(undefined4 *)(param_1 + 0x4f4) = 0;
  __debug_log(4,DAT_00015e04,DAT_00015e08,0xa4,uVar2,iVar6);
  return iVar6;
}


/* 00015e0c sms_return */

void sms_return(int param_1,char *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char acStack_218 [512];
  
  if (*param_2 != '\0') {
    memset(acStack_218,0,0x200);
    if (param_4 == 0) {
      iVar1 = snprintf(acStack_218,0x200,DAT_00015ec0,param_2,param_3);
    }
    else {
      iVar1 = snprintf(acStack_218,0x200,DAT_00015ec4,param_2,param_3,param_4);
    }
    unix_write(param_1,acStack_218,iVar1);
    memset((void *)(param_1 + 0x555),0,0x20);
    memset((void *)(param_1 + 0x575),0,0x20);
  }
  return;
}


/* 00015ec8 FUN_00015ec8 */

void FUN_00015ec8(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  char *__s;
  
  iVar1 = sms_op_mode();
  if ((iVar1 == 2) && (pcVar2 = strchr(param_2,0x20), pcVar2 != (char *)0x0)) {
    *pcVar2 = '\0';
    pcVar2 = strchr(pcVar2 + 1,0x20);
    if (pcVar2 != (char *)0x0) {
      __s = pcVar2 + 1;
      *pcVar2 = '\0';
      pcVar2 = strchr(__s,10);
      if (pcVar2 != (char *)0x0) {
        *pcVar2 = '\0';
        sVar3 = strlen(__s);
        if ((sVar3 != 0) && (__s[sVar3 - 1] == '\r')) {
          __s[sVar3 - 1] = '\0';
        }
        smb_log(*(undefined4 *)(param_1 + 0x10c),DAT_00015fe0);
        iVar1 = (**(code **)(param_1 + 0x8f4))(param_1,__s,pcVar2 + 1,0,0);
        iVar4 = *(int *)(param_1 + 0x10c);
        if (iVar1 < 0) {
          sms_return(iVar4,param_2,iVar4 + 0x575,DAT_00015fe4);
          return;
        }
        snprintf((char *)(iVar4 + 0x555),500,DAT_00015fe8,param_2);
        return;
      }
    }
  }
  return;
}


/* 00015fec set_random_imei */

void set_random_imei(int param_1,int param_2)

{
  void *__src;
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  timeval local_94;
  undefined1 auStack_8c [16];
  char acStack_7c [16];
  undefined1 auStack_6c [16];
  char acStack_5c [64];
  
  memset(auStack_6c,0,0x10);
  gettimeofday(&local_94,(__timezone_ptr_t)0x0);
  srandom(local_94.tv_sec + local_94.tv_usec);
  memset(acStack_5c,0,0x40);
  __src = (void *)get_syscfg(DAT_000161d0,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  memcpy(auStack_6c,__src,8);
  iVar1 = strncmp((char *)(param_1 + 0x1d8),DAT_000161d4,4);
  if ((iVar1 == 0) || (*DAT_000161d8 != 0)) {
    if (*DAT_000161dc == 0) {
      lVar2 = random();
      uVar3 = __modsi3(lVar2,DAT_000161ec);
      sprintf(acStack_5c,DAT_000161f0,auStack_6c,uVar3);
      goto LAB_00016138;
    }
  }
  else if (*DAT_000161dc == 0) {
    iVar1 = strncmp((char *)(param_1 + 0x1d8),DAT_000161f8,3);
    if (iVar1 != 0) {
      return;
    }
    lVar2 = random();
    uVar3 = __modsi3(lVar2,DAT_000161e0);
    sprintf(acStack_5c,DAT_000161fc,auStack_6c,uVar3);
    gsm_push_command(param_1,acStack_5c,DAT_00016200);
    gsm_push_command(param_1,DAT_00016204,2000);
    return;
  }
  memset(acStack_7c,0,0x10);
  memset(auStack_8c,0,0x10);
  lVar2 = random();
  uVar3 = __modsi3(lVar2,DAT_000161e0);
  sprintf(acStack_7c,DAT_000161e4,auStack_6c,uVar3);
  IMEICal(acStack_7c,auStack_8c);
  sprintf(acStack_5c,DAT_000161e8,auStack_8c);
LAB_00016138:
  gsm_push_command_at_head(param_1,acStack_5c,2000);
  if (param_2 != 0) {
    gsm_push_command(param_1,DAT_000161f4,2000);
    start_timer(*(undefined4 *)(param_1 + 0x144),0xffffffff);
  }
  return;
}


/* 00016208 set_fixed_imei */

void set_fixed_imei(int param_1,undefined4 param_2)

{
  int iVar1;
  char *__format;
  undefined1 auStack_a4 [16];
  char acStack_94 [64];
  char acStack_54 [64];
  
  memset(acStack_54,0,0x40);
  iVar1 = strncmp((char *)(param_1 + 0x1d8),DAT_00016388,4);
  if ((iVar1 == 0) || (*DAT_0001638c != 0)) {
    __format = DAT_00016394;
    if (*DAT_00016390 == 0) goto LAB_000162b4;
  }
  else if (*DAT_00016390 == 0) {
    iVar1 = strncmp((char *)(param_1 + 0x1d8),DAT_000163b4,3);
    if (iVar1 != 0) {
      return;
    }
    sprintf(acStack_54,DAT_00016398,param_2);
    gsm_push_command(param_1,acStack_54,DAT_0001639c);
    gsm_push_command(param_1,DAT_000163b8,2000);
    return;
  }
  memset(auStack_a4,0,0x10);
  IMEICal(param_2,auStack_a4);
  __format = DAT_00016398;
LAB_000162b4:
  sprintf(acStack_54,__format);
  gsm_push_command_at_head(param_1,acStack_54,DAT_0001639c);
  __debug_log(4,DAT_000163a4,DAT_000163a8,0x110,DAT_000163a0,
              *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,param_2);
  gsm_push_command(param_1,DAT_000163ac,2000);
  sprintf(acStack_94,DAT_000163b0,param_2);
  smb_log(*(undefined4 *)(param_1 + 0x10c),acStack_94);
  start_timer(*(undefined4 *)(param_1 + 0x144),0xffffffff);
  return;
}


/* 000163bc set_module_limit */

void set_module_limit(int param_1,char *param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  
  sscanf(param_2,DAT_00016454,&local_10,&local_14);
  __debug_log(4,DAT_0001645c,DAT_00016460,0x124,DAT_00016458,
              *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,local_10,local_14);
  smb_exp_init(*(undefined4 *)(param_1 + 0x10c),local_10,local_14,0xffffffff,0xffffffff);
  iVar1 = *(int *)(param_1 + 0x10c);
  *(undefined4 *)(iVar1 + 0x544) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x538) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x534) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x53c) = 0xffffffff;
  return;
}


/* 00016464 set_module_limit2 */

void set_module_limit2(int param_1,char *param_2)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  sscanf(param_2,DAT_0001656c,&local_c,&local_10,&local_14,&local_18,&local_1c,&local_20,&local_24,
         &local_28);
  __debug_log(4,DAT_00016574,DAT_00016578,DAT_0001657c,DAT_00016570,
              *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,local_c,local_10,local_14,local_18,
              local_1c,local_20,local_24,local_28);
  smb_exp_init(*(undefined4 *)(param_1 + 0x10c),local_c,local_10,local_14,local_18);
  iVar1 = *(int *)(param_1 + 0x10c);
  *(undefined4 *)(iVar1 + 0x544) = local_28;
  *(undefined4 *)(iVar1 + 0x538) = local_20;
  *(undefined4 *)(iVar1 + 0x534) = local_1c;
  *(undefined4 *)(iVar1 + 0x53c) = local_24;
  return;
}


/* 00016580 set_sms_limit */

void set_sms_limit(int param_1,char *param_2)

{
  undefined4 local_10;
  undefined4 local_c;
  
  sscanf(param_2,DAT_000165f4,&local_c,&local_10);
  __debug_log(4,DAT_00016600,DAT_00016604,DAT_000165fc,DAT_000165f8,*(int *)(param_1 + 0x2ac) + 1,
              local_c,local_10);
  *(undefined4 *)(param_1 + 0x854) = local_10;
  *(undefined4 *)(param_1 + 0x850) = local_c;
  return;
}


/* 00016608 gsm_logout */

void gsm_logout(int param_1)

{
  int iVar1;
  char acStack_f4 [32];
  char acStack_d4 [32];
  char acStack_b4 [32];
  char acStack_94 [32];
  char acStack_74 [32];
  char acStack_54 [32];
  char acStack_34 [32];
  
  iVar1 = *(int *)(param_1 + 0x10c);
  sprintf(acStack_34,DAT_000167d4,*(int *)(iVar1 + 0x2ac) + 1,DAT_000167d0);
  setsyscfg(acStack_34,DAT_000167d8);
  sprintf(acStack_54,DAT_000167d4,*(int *)(iVar1 + 0x2ac) + 1,DAT_000167dc);
  setsyscfg(acStack_54,DAT_000167e0);
  sprintf(acStack_74,DAT_000167d4,*(int *)(iVar1 + 0x2ac) + 1,DAT_000167e4);
  setsyscfg(acStack_74,DAT_000167e0);
  sprintf(acStack_94,DAT_000167d4,*(int *)(iVar1 + 0x2ac) + 1,DAT_000167e8);
  setsyscfg(acStack_94,DAT_000167e0);
  sprintf(acStack_b4,DAT_000167d4,*(int *)(iVar1 + 0x2ac) + 1,DAT_000167ec);
  setsyscfg(acStack_b4,DAT_000167f0);
  sprintf(acStack_d4,DAT_000167d4,*(int *)(iVar1 + 0x2ac) + 1,DAT_000167f4);
  setsyscfg(acStack_d4,DAT_000167f0);
  *(undefined1 *)(param_1 + 0x22f) = 0x14;
  *(undefined4 *)(param_1 + 0x18c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined1 *)(param_1 + 0x22e) = 0;
  set_timer_interval(*(undefined4 *)(param_1 + 0x110),DAT_000167f8);
  start_timer(*(undefined4 *)(param_1 + 0x110),0xffffffff);
  stop_timer(*(undefined4 *)(param_1 + 0x128));
  unix_write(iVar1,DAT_000167fc,2);
  unix_write(iVar1,DAT_00016800,3);
  if (*(int *)(iVar1 + 0x114) != 0) {
    *(undefined4 *)(*(int *)(iVar1 + 0x114) + 0x118) = 500;
  }
  sprintf(acStack_f4,DAT_00016804,*(int *)(iVar1 + 0x2ac) + 1);
  setsyscfg(acStack_f4,DAT_00016808);
  emit_gsm_state(iVar1,DAT_00016808,0);
  sms_cli_register(*(undefined4 *)(*(int *)(iVar1 + 0x5ac) + 0x154));
  smb_write(*(undefined4 *)(param_1 + 0x10c),DAT_0001680c,7);
  return;
}


/* 00016830 send_simdata_buffer */

void send_simdata_buffer(int param_1)

{
  int iVar1;
  void *__ptr;
  
  if (*(int *)(param_1 + 0x14c) == 0) {
    return;
  }
  iVar1 = datalist_first();
  if (iVar1 != 0) {
    do {
      __ptr = (void *)datalist_itdata(iVar1);
      if (__ptr == (void *)0x0) {
        return;
      }
      iVar1 = datalist_next(iVar1);
      gsm_write(param_1,__ptr);
      datalist_remove_data(*(undefined4 *)(param_1 + 0x14c),__ptr);
      free(__ptr);
    } while (iVar1 != 0);
    return;
  }
  return;
}


/* 000168a0 FUN_000168a0 */

void FUN_000168a0(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (*(char *)(param_1 + 0x174) == '\0') {
    send_simdata_buffer();
    gsm_write(param_1,param_2);
    return;
  }
  pcVar1 = strdup(param_2);
  datalist_append(*(undefined4 *)(param_1 + 0x14c),pcVar1);
  return;
}


/* 000168d4 line_limit_action */

void line_limit_action(int param_1,int param_2,int param_3)

{
  int iVar1;
  char *__format;
  uint uVar2;
  char acStack_13c [32];
  char acStack_11c [32];
  char acStack_fc [32];
  char acStack_dc [32];
  char acStack_bc [32];
  char acStack_9c [16];
  char acStack_8c [32];
  char acStack_6c [16];
  char acStack_5c [64];
  
  if (*(int *)(param_1 + 0x110) != 0) {
    smb_log(param_1,DAT_00016b7c);
    return;
  }
  memset(acStack_5c,0,0x40);
  if (param_2 == 1) {
    unix_write(param_1,DAT_00016b80,3);
    *(undefined4 *)(param_1 + 0x2b0) = 0;
    *(undefined4 *)(param_1 + 0x824) = 0x20;
    snprintf(acStack_6c,0x10,DAT_00016b84,*(undefined4 *)(param_1 + 0x2ac));
    setsyscfg(acStack_6c,DAT_00016b88);
    __format = DAT_00016b8c;
  }
  else if (param_2 == 2) {
    unix_write(param_1,DAT_00016b90,0xb);
    __format = DAT_00016b94;
    *(undefined4 *)(param_1 + 0x824) = 0x30;
  }
  else {
    iVar1 = 0;
    if (param_2 != 3) goto LAB_00016a0c;
    sprintf(acStack_8c,DAT_00016b98,*(int *)(param_1 + 0x2ac) + 1);
    setsyscfg(acStack_8c,DAT_00016b9c);
    ata_emit_event(*(undefined4 *)(param_1 + 0x5ac),DAT_00016ba0,0);
    *(undefined4 *)(param_1 + 0x824) = 0x10;
    *(undefined4 *)(param_1 + 0x2b0) = 0;
    snprintf(acStack_9c,0x10,DAT_00016b84,*(undefined4 *)(param_1 + 0x2ac));
    setsyscfg(acStack_9c,DAT_00016b88);
    __format = DAT_00016ba4;
  }
  iVar1 = sprintf(acStack_5c,__format);
LAB_00016a0c:
  if (param_3 == 1) {
    sprintf(acStack_5c + iVar1,DAT_00016ba8);
    sprintf(acStack_bc,DAT_00016bb0,*(int *)(param_1 + 0x2ac) + 1,DAT_00016bac);
    setsyscfg(acStack_bc,acStack_5c);
    uVar2 = *(uint *)(param_1 + 0x824) | 1;
  }
  else if (param_3 == 2) {
    sprintf(acStack_5c + iVar1,DAT_00016bb4);
    sprintf(acStack_dc,DAT_00016bb0,*(int *)(param_1 + 0x2ac) + 1,DAT_00016bac);
    setsyscfg(acStack_dc,acStack_5c);
    uVar2 = *(uint *)(param_1 + 0x824) | 2;
  }
  else if (param_3 == 3) {
    sprintf(acStack_5c + iVar1,DAT_00016bb8);
    sprintf(acStack_fc,DAT_00016bb0,*(int *)(param_1 + 0x2ac) + 1,DAT_00016bac);
    setsyscfg(acStack_fc,acStack_5c);
    uVar2 = *(uint *)(param_1 + 0x824) | 3;
  }
  else if (param_3 == 4) {
    sprintf(acStack_5c + iVar1,DAT_00016bbc);
    sprintf(acStack_11c,DAT_00016bb0,*(int *)(param_1 + 0x2ac) + 1,DAT_00016bac);
    setsyscfg(acStack_11c,acStack_5c);
    uVar2 = *(uint *)(param_1 + 0x824) | 4;
  }
  else {
    if (param_3 != 5) {
      return;
    }
    sprintf(acStack_5c + iVar1,DAT_00016bc0);
    sprintf(acStack_13c,DAT_00016bb0,*(int *)(param_1 + 0x2ac) + 1,DAT_00016bac);
    setsyscfg(acStack_13c,acStack_5c);
    uVar2 = *(uint *)(param_1 + 0x824) | 5;
  }
  *(uint *)(param_1 + 0x824) = uVar2;
  return;
}


/* 00016bc4 handle_cdr */

void handle_cdr(int param_1,byte *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char acStack_60 [32];
  char acStack_40 [32];
  char acStack_20 [16];
  
  iVar2 = *param_2 - 0x49;
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  if (*(int *)(param_1 + 0x29c) == 0) {
    smb_log(param_1,DAT_00016ee4,*(undefined4 *)(param_1 + 0x514));
  }
  if (iVar2 != 0) goto LAB_00016ed4;
  machine_limit_handler(*(undefined4 *)(param_1 + 0x514));
  if (-1 < *(int *)(param_1 + 0x514)) {
    iVar3 = *(int *)(param_1 + 0x520);
    iVar2 = *(int *)(param_1 + 0x524) + *(int *)(param_1 + 0x514);
    *(int *)(param_1 + 0x524) = iVar2;
    if (0 < iVar3) {
      uVar1 = __divsi3(iVar2,iVar3);
      *(undefined4 *)(param_1 + 0x518) = uVar1;
    }
    if (((*DAT_00016ee8 < 1) || (*DAT_00016eec < 1)) || (*DAT_00016ee8 < *(int *)(param_1 + 0x518)))
    {
      if ((0x1e < iVar3) && (iVar2 = *(int *)(param_1 + 0x518), 10 < iVar2)) {
        iVar3 = __divsi3(iVar2,10);
        *(int *)(param_1 + 0x518) = iVar2 + iVar3;
      }
    }
    else if (0x1d < iVar3) {
      line_limit_action(param_1,*DAT_00016eec,1);
    }
  }
  sprintf(acStack_20,DAT_00016ef0,*(undefined4 *)(param_1 + 0x518));
  sprintf(acStack_40,DAT_00016ef8,*(int *)(param_1 + 0x2ac) + 1,DAT_00016ef4);
  setsyscfg(acStack_40,acStack_20);
  if (0 < *(int *)(param_1 + 0x528)) {
    iVar2 = *(int *)(param_1 + 0x520);
    if (*(int *)(param_1 + 0x528) < iVar2) {
      *(int *)(param_1 + 0x528) = iVar2;
    }
    iVar4 = *(int *)(param_1 + 0x528);
    iVar2 = __divsi3(iVar2 * 100,iVar4);
    iVar3 = *DAT_00016efc;
    *(int *)(param_1 + 0x51c) = iVar2;
    if (((iVar3 < 1) || (*DAT_00016f00 < 1)) || (*DAT_00016f00 < iVar2)) {
      if ((0x1e < iVar4) && (iVar2 = *(int *)(param_1 + 0x51c), iVar2 < 0x50)) {
        iVar3 = __divsi3(iVar2,10);
        *(int *)(param_1 + 0x51c) = iVar2 + iVar3;
      }
    }
    else if (0x1d < iVar4) {
      line_limit_action(param_1,iVar3,2);
    }
  }
  sprintf(acStack_20,DAT_00016ef0,*(undefined4 *)(param_1 + 0x51c));
  sprintf(acStack_60,DAT_00016ef8,*(int *)(param_1 + 0x2ac) + 1,DAT_00016f04);
  setsyscfg(acStack_60,acStack_20);
  set_callc(*(undefined4 *)(param_1 + 0x2ac),*(undefined4 *)(param_1 + 0x520));
  if (*(int *)(param_1 + 0x110) == 0) {
    if ((((0 < *DAT_00016f08) && (0 < *DAT_00016f0c)) && (0 < *(int *)(param_1 + 0x52c))) &&
       (*DAT_00016f08 <= *(int *)(param_1 + 0x52c))) {
      line_limit_action(param_1,*DAT_00016f0c,3);
    }
    if (((*(int *)(param_1 + 0x110) == 0) && (0 < *DAT_00016f10)) &&
       ((0 < *DAT_00016f14 &&
        ((0 < *(int *)(param_1 + 0x530) && (*DAT_00016f10 <= *(int *)(param_1 + 0x530))))))) {
      line_limit_action(param_1,*DAT_00016f14,4);
    }
  }
  iVar2 = *(int *)(param_1 + 0x514);
  if (*DAT_00016f18 < iVar2) {
LAB_00016e78:
    iVar2 = 0;
LAB_00016e7c:
    *(int *)(param_1 + 0x540) = iVar2;
  }
  else {
    if (0 < iVar2) {
      iVar2 = *(int *)(param_1 + 0x540) + 1;
      goto LAB_00016e7c;
    }
    if (*DAT_00016f18 < iVar2) goto LAB_00016e78;
  }
  if ((((*(int *)(param_1 + 0x110) == 0) && (0 < *DAT_00016f1c)) && (0 < *DAT_00016f20)) &&
     ((0 < *(int *)(param_1 + 0x540) && (*DAT_00016f1c <= *(int *)(param_1 + 0x540))))) {
    line_limit_action(param_1,*DAT_00016f20,5);
  }
  call_count_limit_change(*(undefined4 *)(param_1 + 0x2a8),*(undefined4 *)(param_1 + 0x514));
LAB_00016ed4:
  *(undefined4 *)(param_1 + 0x514) = 0;
  return;
}


/* 00016f24 FUN_00016f24 */

void FUN_00016f24(int param_1)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  char acStack_90 [128];
  
  if (*(int *)(param_1 + 0x678) != 0) {
    snprintf(acStack_90,0x80,DAT_00017088);
    sVar1 = strlen(acStack_90);
    smb_write(param_1,acStack_90,sVar1);
  }
  pcVar2 = (char *)get_syscfg(DAT_0001708c,*(int *)(param_1 + 0x2ac) + 1);
  if ((((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_00017090), iVar3 == 0)) &&
      (pcVar2 = (char *)get_syscfg(DAT_00017094,*(int *)(param_1 + 0x2ac) + 1),
      pcVar2 != (char *)0x0)) && (sVar1 = strlen(pcVar2), sVar1 != 0)) {
    snprintf(acStack_90,0x80,DAT_00017098,pcVar2);
    sVar1 = strlen(acStack_90);
    smb_write(param_1,acStack_90,sVar1);
    snprintf(acStack_90,0x80,DAT_00017098,pcVar2);
    sVar1 = strlen(acStack_90);
    smb_write(param_1,acStack_90,sVar1);
    pcVar2 = (char *)get_syscfg(DAT_0001709c,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar2 != (char *)0x0) && (sVar1 = strlen(pcVar2), sVar1 != 0)) {
      smb_log(param_1,DAT_000170a0,pcVar2);
    }
    pcVar2 = (char *)get_syscfg(DAT_000170a4,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar2 != (char *)0x0) && (sVar1 = strlen(pcVar2), sVar1 != 0)) {
      smb_log(param_1,DAT_000170a8,pcVar2);
    }
  }
  return;
}


/* 000170ac auto_dial_update */

void auto_dial_update(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
                     undefined1 param_5,undefined1 param_6)

{
  undefined4 uVar1;
  int *__s;
  int iVar2;
  
  __debug_log(4,DAT_000171b4,DAT_000171b8,DAT_000171bc,DAT_000171b0,*(int *)(param_1 + 0x2ac) + 1,
              param_2,param_3);
  if (*(int *)(param_1 + 0x64c) == 0) {
    __s = (int *)malloc(0x30);
    if (__s == (int *)0x0) {
      __debug_log(1,DAT_000171b4,DAT_000171b8,DAT_000171c0);
      return;
    }
    memset(__s,0,0x30);
    *__s = param_1;
    *(int **)(param_1 + 0x64c) = __s;
  }
  snprintf((char *)(*(int *)(param_1 + 0x64c) + 4),0x20,DAT_000171c8,param_2);
  iVar2 = *(int *)(param_1 + 0x64c);
  *(undefined1 *)(iVar2 + 0x2c) = 1;
  *(undefined4 *)(iVar2 + 0x24) = param_3;
  *(undefined1 *)(*(int *)(param_1 + 0x64c) + 0x2d) = param_4;
  *(undefined1 *)(*(int *)(param_1 + 0x64c) + 0x2e) = param_5;
  uVar1 = DAT_000171cc;
  *(undefined1 *)(*(int *)(param_1 + 0x64c) + 0x2f) = param_6;
  ata_emit_event(param_1,uVar1,0);
  return;
}


/* 000171d0 handle_auto_dial */

void handle_auto_dial(int param_1,char *param_2)

{
  char *pcVar1;
  uint uVar2;
  bool bVar3;
  
  pcVar1 = strchr(param_2,0x2c);
  if ((pcVar1 != (char *)0x0) || (pcVar1 = strchr(param_2,0x20), pcVar1 != (char *)0x0)) {
    *pcVar1 = '\0';
    uVar2 = strtoul(pcVar1 + 1,(char **)0x0,0);
    bVar3 = (uVar2 & 0x8000) != 0;
    if (bVar3) {
      uVar2 = uVar2 & 0x7fff;
    }
    if ((int)uVar2 < 1) {
      uVar2 = 1;
    }
    else if (599 < (int)uVar2) {
      uVar2 = 600;
    }
    auto_dial_update(param_1,param_2,uVar2,bVar3,0,0);
    *(undefined4 *)(param_1 + 0x548) = 1;
  }
  return;
}


/* 0001727c handle_bal_check */

void handle_bal_check(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  
  __debug_log(4,DAT_0001741c,DAT_00017418,DAT_00017420,param_2);
  iVar1 = atoi(param_2);
  pcVar2 = strchr(param_2,0x2c);
  if (pcVar2 != (char *)0x0) {
    pcVar3 = strchr(pcVar2 + 1,0x2c);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
      pcVar4 = strchr(pcVar3 + 1,0x2c);
      if (pcVar4 != (char *)0x0) {
        *pcVar4 = '\0';
        pcVar5 = strchr(pcVar4 + 1,0x2c);
        if (pcVar5 != (char *)0x0) {
          *pcVar5 = '\0';
          pcVar6 = strchr(pcVar5 + 1,0x2c);
          if (pcVar6 != (char *)0x0) {
            *pcVar6 = '\0';
            pcVar7 = strchr(pcVar6 + 1,0x2c);
            if (pcVar7 != (char *)0x0) {
              *pcVar7 = '\0';
              pcVar8 = strchr(pcVar7 + 1,0x2c);
              if (pcVar8 != (char *)0x0) {
                *pcVar8 = '\0';
                pcVar9 = strchr(pcVar8 + 1,0x2c);
                if (pcVar9 != (char *)0x0) {
                  *pcVar9 = '\0';
                  iVar10 = *(int *)(param_1 + 0x5ac);
                  if (iVar1 == 1) {
                    smb_log(*(undefined4 *)(iVar10 + 0x10c),DAT_00017424);
                    iVar1 = (**(code **)(iVar10 + 0x8f4))(iVar10,pcVar2 + 1,pcVar3 + 1,0,0);
                    if (iVar1 < 0) {
                      smb_log(param_1,DAT_00017428);
                      return;
                    }
                  }
                  else {
                    do_ussd_atcmd(iVar10,pcVar5 + 1,0xffffffff);
                  }
                  auto_sms_ussd_start(param_1,1,pcVar4 + 1,pcVar6 + 1,pcVar7 + 1,pcVar8 + 1,
                                      pcVar9 + 1);
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}


/* 0001742c handle_sim_num_query */

void handle_sim_num_query(int param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  
  iVar2 = atoi(param_2);
  pcVar3 = strchr(param_2,0x2c);
  if (pcVar3 != (char *)0x0) {
    pcVar4 = strchr(pcVar3 + 1,0x2c);
    if (pcVar4 != (char *)0x0) {
      *pcVar4 = '\0';
      pcVar5 = strchr(pcVar4 + 1,0x2c);
      if (pcVar5 != (char *)0x0) {
        *pcVar5 = '\0';
        pcVar6 = strchr(pcVar5 + 1,0x2c);
        if (pcVar6 != (char *)0x0) {
          *pcVar6 = '\0';
          pcVar7 = strchr(pcVar6 + 1,0x2c);
          if (pcVar7 != (char *)0x0) {
            *pcVar7 = '\0';
            uVar1 = DAT_00017568;
            iVar8 = *(int *)(param_1 + 0x5ac);
            if (iVar2 == 1) {
              smb_log(*(undefined4 *)(iVar8 + 0x10c),DAT_0001756c);
              iVar2 = (**(code **)(iVar8 + 0x8f4))(iVar8,pcVar3 + 1,pcVar4 + 1,0,0);
              if (iVar2 < 0) {
                smb_log(param_1,DAT_00017570);
                return;
              }
            }
            else {
              *(undefined4 *)(iVar8 + 0x1b4) = 1;
              do_ussd_atcmd(iVar8,pcVar6 + 1,0xffffffff);
            }
            auto_sms_ussd_start(param_1,2,pcVar5 + 1,pcVar7 + 1,uVar1,pcVar7 + 1,uVar1);
          }
        }
      }
    }
  }
  return;
}


/* 00017574 handle_auto_reply_sms */

void handle_auto_reply_sms(undefined4 param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar1 = atoi(param_2);
  pcVar2 = DAT_00017624;
  pcVar3 = DAT_00017624;
  pcVar4 = DAT_00017624;
  if (iVar1 != 0) {
    pcVar2 = strchr(param_2,0x2c);
    if (pcVar2 == (char *)0x0) {
      return;
    }
    pcVar3 = strchr(pcVar2 + 1,0x2c);
    pcVar4 = DAT_00017624;
    if (pcVar3 == (char *)0x0) {
      return;
    }
    *pcVar3 = '\0';
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  }
  auto_sms_ussd_start(param_1,3,pcVar4,pcVar2,pcVar3,pcVar4,pcVar4);
  return;
}


/* 00017628 sim_number_query_settings */

undefined4 sim_number_query_settings(int param_1)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *pvVar4;
  char *pcVar5;
  size_t sVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *__ptr;
  char *__ptr_00;
  char *__ptr_01;
  undefined4 uVar13;
  char *pcVar14;
  char *local_30;
  char *local_2c;
  uint local_28;
  
  piVar2 = DAT_00017a30;
  __ptr = (char *)0x0;
  __ptr_01 = (char *)0x0;
  __ptr_00 = (char *)0x0;
  uVar13 = 0;
  local_28 = 0;
  local_2c = (char *)0x0;
  local_30 = (char *)0x0;
  if (*DAT_00017a30 == 0) {
    pvVar4 = malloc(0x200);
    *piVar2 = (int)pvVar4;
    uVar9 = DAT_00017a3c;
    if (pvVar4 != (void *)0x0) goto LAB_00017684;
LAB_000176cc:
    __debug_log(1,DAT_00017a34,DAT_00017a38,uVar9,DAT_00017a48);
    uVar13 = 0xffffffff;
  }
  else {
LAB_00017684:
    memset((void *)*piVar2,0,0x100);
    if (*DAT_00017a40 == 0) {
      pvVar4 = malloc(0x200);
      *DAT_00017a40 = (int)pvVar4;
      uVar9 = DAT_00017a44;
      if (pvVar4 == (void *)0x0) goto LAB_000176cc;
    }
    memset((void *)*DAT_00017a40,0,0x80);
    pcVar5 = (char *)get_syscfg(DAT_00017a4c,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar5 != (char *)0x0) && (sVar6 = strlen(pcVar5), sVar6 != 0)) {
      local_28 = atoi(pcVar5);
      local_28 = local_28 & 0xff;
    }
    pcVar5 = (char *)get_syscfg(DAT_00017a50,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar5 != (char *)0x0) && (sVar6 = strlen(pcVar5), sVar6 != 0)) {
      __ptr = strdup(pcVar5);
    }
    pcVar5 = (char *)get_syscfg(DAT_00017a54,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar5 != (char *)0x0) && (sVar6 = strlen(pcVar5), sVar6 != 0)) {
      local_2c = strdup(pcVar5);
    }
    pcVar5 = (char *)get_syscfg(DAT_00017a58,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar5 != (char *)0x0) && (sVar6 = strlen(pcVar5), sVar6 != 0)) {
      __ptr_01 = strdup(pcVar5);
    }
    pcVar5 = (char *)get_syscfg(DAT_00017a5c,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar5 != (char *)0x0) && (sVar6 = strlen(pcVar5), sVar6 != 0)) {
      __ptr_00 = strdup(pcVar5);
    }
    pcVar5 = (char *)get_syscfg(DAT_00017a60,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar5 != (char *)0x0) && (sVar6 = strlen(pcVar5), sVar6 != 0)) {
      local_30 = strdup(pcVar5);
    }
    pcVar5 = (char *)getsyscfg(DAT_00017a64);
    if ((pcVar5 != (char *)0x0) && (sVar6 = strlen(pcVar5), sVar6 != 0)) {
      uVar7 = atoi(pcVar5);
      bVar1 = *DAT_00017a68;
      *DAT_00017a68 = (byte)uVar7;
      if ((uint)bVar1 != (uVar7 & 0xff)) {
        uVar13 = 1;
      }
    }
    pcVar5 = (char *)getsyscfg(DAT_00017a6c);
    if ((pcVar5 != (char *)0x0) && (sVar6 = strlen(pcVar5), puVar3 = DAT_00017a70, sVar6 != 0)) {
      pcVar10 = (char *)*DAT_00017a70;
      if (pcVar10 == (char *)0x0) {
        pcVar5 = strdup(pcVar5);
        *puVar3 = pcVar5;
      }
      else {
        iVar8 = strcmp(pcVar10,pcVar5);
        if (iVar8 != 0) {
          free(pcVar10);
          pcVar5 = strdup(pcVar5);
          *puVar3 = pcVar5;
          uVar13 = 1;
        }
      }
    }
    pcVar5 = (char *)getsyscfg(DAT_00017a74);
    if ((pcVar5 != (char *)0x0) && (sVar6 = strlen(pcVar5), puVar3 = DAT_00017a78, sVar6 != 0)) {
      pcVar10 = (char *)*DAT_00017a78;
      if (pcVar10 == (char *)0x0) {
        pcVar5 = strdup(pcVar5);
        *puVar3 = pcVar5;
      }
      else {
        iVar8 = strcmp(pcVar10,pcVar5);
        if (iVar8 != 0) {
          free(pcVar10);
          pcVar5 = strdup(pcVar5);
          *puVar3 = pcVar5;
          uVar13 = 1;
        }
      }
    }
    pcVar5 = DAT_00017a7c;
    if (local_30 == (char *)0x0) {
      local_30 = DAT_00017a7c;
    }
    pcVar10 = __ptr;
    if (__ptr == (char *)0x0) {
      pcVar10 = DAT_00017a7c;
    }
    pcVar14 = local_2c;
    if (local_2c == (char *)0x0) {
      pcVar14 = DAT_00017a7c;
    }
    pcVar11 = __ptr_01;
    if (__ptr_01 == (char *)0x0) {
      pcVar11 = DAT_00017a7c;
    }
    pcVar12 = __ptr_00;
    if (__ptr_00 == (char *)0x0) {
      pcVar12 = DAT_00017a7c;
    }
    snprintf((char *)*piVar2,0x200,DAT_00017a80,local_28,pcVar10,pcVar14,pcVar11,pcVar12,local_30);
    pcVar10 = (char *)*DAT_00017a70;
    if ((char *)*DAT_00017a70 == (char *)0x0) {
      pcVar10 = pcVar5;
    }
    pcVar14 = (char *)*DAT_00017a78;
    if ((char *)*DAT_00017a78 == (char *)0x0) {
      pcVar14 = pcVar5;
    }
    snprintf((char *)*DAT_00017a40,0x200,DAT_00017a84,(uint)*DAT_00017a68,pcVar14,pcVar10,pcVar11,
             pcVar12,local_30);
    if (__ptr != (char *)0x0) {
      free(__ptr);
    }
    if (local_2c != (char *)0x0) {
      free(local_2c);
    }
    if (__ptr_01 != (char *)0x0) {
      free(__ptr_01);
    }
    if (__ptr_00 != (char *)0x0) {
      free(__ptr_00);
    }
  }
  return uVar13;
}


/* 00017a88 sim_num_query */

void sim_num_query(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = DAT_00017b04;
  iVar3 = 0;
  if (0 < *DAT_00017b04) {
    do {
      iVar2 = get_channel_by_id(iVar3);
      iVar3 = iVar3 + 1;
      if ((iVar2 != 0) && (*(int *)(*(int *)(iVar2 + 0x5ac) + 0x18c) != 0)) {
        sim_number_query_settings();
        if (*DAT_00017b08 != 0) {
          handle_sim_num_query(iVar2);
        }
        if (*DAT_00017b0c != 0) {
          handle_auto_reply_sms(iVar2);
        }
      }
    } while (iVar3 < *piVar1);
    return;
  }
  return;
}


/* 00017b10 query_sim_number */

void query_sim_number(int param_1)

{
  sim_number_query_settings(*(undefined4 *)(param_1 + 0x10c));
  if (*DAT_00017b54 != 0) {
    handle_sim_num_query(*(undefined4 *)(param_1 + 0x10c));
  }
  if (*DAT_00017b58 != 0) {
    handle_auto_reply_sms(*(undefined4 *)(param_1 + 0x10c));
  }
  *(undefined1 *)(param_1 + 0x8e0) = 0;
  return;
}


/* 00017b5c process_ipp_info */

void process_ipp_info(int param_1,undefined4 param_2)

{
  byte bVar1;
  ushort uVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  size_t sVar13;
  char acStack_5c [32];
  byte local_3c;
  undefined1 local_3b;
  byte local_38;
  undefined1 local_37;
  char acStack_34 [16];
  
  iVar11 = *(int *)(param_1 + 0x5ac);
  pcVar4 = (char *)chop(param_2);
  if ((*(int *)(iVar11 + 0x8d0) == 0) && (iVar5 = strncmp(pcVar4,DAT_000185fc,10), iVar5 == 0)) {
    FUN_000168a0(iVar11,pcVar4);
    return;
  }
  if ((*DAT_00018604 < *DAT_00018600) || (*DAT_00018600 == *(int *)(param_1 + 0x2ac) + 1)) {
    __debug_log(4,DAT_0001860c,DAT_00018610,DAT_00018614,DAT_00018608,*(int *)(param_1 + 0x2ac) + 1,
                pcVar4);
  }
  piVar3 = DAT_00018618;
  if (*DAT_00018618 != 0) {
    iVar5 = 0;
    piVar12 = DAT_00018618;
    do {
      sVar13 = piVar12[1];
      iVar6 = strncmp(pcVar4,*(char **)(iVar5 + (int)piVar3),sVar13);
      iVar5 = iVar5 + 0xc;
      if (iVar6 == 0) {
        iVar11 = piVar12[2];
        pcVar4 = pcVar4 + sVar13;
        goto LAB_000185cc;
      }
      piVar12 = piVar12 + 3;
    } while (*(int *)(iVar5 + (int)piVar3) != 0);
  }
  iVar5 = strncmp(pcVar4,DAT_0001861c,4);
  if (iVar5 == 0) {
    handle_SVRD_info(param_1);
    return;
  }
  iVar5 = strncmp(pcVar4,DAT_00018620,4);
  if (iVar5 == 0) {
    handle_RSIP_info(param_1,1);
    return;
  }
  iVar5 = strncmp(pcVar4,DAT_00018624,6);
  if (iVar5 == 0) {
    if ((*(int *)(iVar11 + 0x160) != 0) && (*(int *)(*(int *)(iVar11 + 0x160) + 0xa4) == 1)) {
      return;
    }
    snprintf(acStack_34,0x10,DAT_00018628,*(undefined4 *)(param_1 + 0x2ac));
    setsyscfg(acStack_34,DAT_0001862c);
    *(undefined4 *)(param_1 + 0x2b0) = 0;
    return;
  }
  iVar5 = strncmp(pcVar4,DAT_00018630,4);
  if (iVar5 == 0) {
    iVar11 = *(int *)(param_1 + 0x4f8);
    if ((iVar11 == 0) && (*(int *)(param_1 + 0x500) == 0)) {
      local_3b = (undefined1)(*DAT_00018634 >> 8);
      local_3c = (byte)*DAT_00018634;
      (**(code **)(*(int *)(param_1 + 0x5ac) + 0x8f0))(*(int *)(param_1 + 0x5ac),pcVar4[5]);
      bVar1 = pcVar4[5];
      uVar8 = DAT_00018644;
      if ((bVar1 == 0x2a) || (uVar8 = DAT_00018648, 0xffffffc5 < bVar1 - 0x3a)) {
        local_3c = bVar1;
        ata_emit_event(param_1,uVar8,&local_3c);
      }
      iVar11 = *(int *)(param_1 + 0x2ac);
      uVar8 = DAT_0001864c;
      bVar1 = local_3c;
    }
    else {
      uVar2 = *DAT_00018634;
      uVar10 = (uint)uVar2;
      local_38 = (byte)uVar2;
      if (iVar11 != 0) {
        uVar10 = 1;
      }
      local_37 = (undefined1)(uVar2 >> 8);
      if (iVar11 != 0) {
        *(uint *)(param_1 + 0x4fc) = uVar10;
      }
      dtmf_decode_detect(param_1 + 0x118,0);
      uVar10 = (uint)(byte)pcVar4[5];
      uVar8 = DAT_00018638;
      if (((uVar10 == 0x2a) || (uVar8 = DAT_0001863c, uVar10 == 0x23)) ||
         (uVar8 = DAT_00018640, 0xffffffc5 < uVar10 - 0x3a)) {
        local_38 = pcVar4[5];
        ata_emit_event(param_1,uVar8,&local_38);
      }
      iVar11 = *(int *)(param_1 + 0x2ac);
      uVar8 = 0x364;
      bVar1 = local_38;
    }
    __debug_log(4,DAT_0001860c,DAT_00018610,uVar8,DAT_00018650,iVar11 + 1,bVar1);
    return;
  }
  iVar5 = strncmp(pcVar4,DAT_00018654,5);
  if (iVar5 == 0) {
    pcVar4 = (char *)get_pdial_num(param_1,pcVar4 + 6);
    sVar13 = strlen(pcVar4);
    if (sVar13 == 0) {
      return;
    }
    sprintf((char *)(param_1 + 0x474),DAT_00018658,pcVar4);
    return;
  }
  iVar5 = strncmp(pcVar4,DAT_0001865c,3);
  if (iVar5 == 0) {
    handle_cdr(param_1,pcVar4 + 4);
    return;
  }
  iVar5 = strncmp(pcVar4,DAT_00018660,6);
  if (iVar5 == 0) {
    strncpy((char *)(param_1 + 0x575),pcVar4 + 6,0x1f);
    return;
  }
  iVar5 = strncmp(pcVar4,DAT_00018664,3);
  if (iVar5 == 0) {
    FUN_00015ec8(*(undefined4 *)(param_1 + 0x5ac),pcVar4 + 4);
    return;
  }
  iVar5 = strncmp(pcVar4,DAT_00018668,4);
  if (iVar5 == 0) {
    if (0 < *(int *)(iVar11 + 0x8d0)) {
      return;
    }
    *(undefined4 *)(iVar11 + 0x8d0) = 1;
    start_timer(*(undefined4 *)(iVar11 + 0x8c8),0xffffffff);
    *(undefined1 *)(iVar11 + 0x229) = 0;
    *(undefined4 *)(iVar11 + 0x21c) = 0;
    if (*(int *)(iVar11 + 0x220) != 0) {
      gsm_push_command(iVar11,DAT_0001866c,1000);
      if ((*DAT_00018604 < *DAT_00018600) || (*DAT_00018600 == *(int *)(param_1 + 0x2ac) + 1)) {
        __debug_log(4,DAT_0001860c,DAT_00018610,DAT_00018674,DAT_00018670,
                    *(int *)(*(int *)(iVar11 + 0x10c) + 0x2ac) + 1,*(undefined1 *)(iVar11 + 0x17d));
      }
      uVar8 = DAT_0001867c;
      if ((*DAT_00018678 != 0) ||
         (uVar8 = DAT_00018684, DAT_00018680 == (*(uint *)(iVar11 + 0x17c) & 0xffff))) {
        gsm_push_command(iVar11,uVar8,2000);
      }
    }
    if (*(char *)(iVar11 + 0x22a) != '\0') {
      start_timer(*(undefined4 *)(iVar11 + 0x164),0xffffffff);
    }
    if (*DAT_00018688 == 0) {
      uVar8 = DAT_00018690;
      if (*DAT_00018678 == 0) {
        uVar8 = DAT_00018694;
      }
      gsm_push_command(iVar11,uVar8,DAT_00018698);
    }
    else {
      ata_emit_event(iVar11,DAT_0001868c,0);
    }
    gsm_logout(iVar11);
    sprintf(acStack_5c,DAT_0001869c,*(int *)(*(int *)(iVar11 + 0x10c) + 0x2ac) + 1);
    setsyscfg(acStack_5c,DAT_000186a0);
    start_timer(*(undefined4 *)(iVar11 + 300),0xffffffff);
    if (*(char *)(iVar11 + 0x228) == '\0') {
      start_timer(*(undefined4 *)(iVar11 + 0x144),0xffffffff);
    }
    *(undefined1 *)(iVar11 + 0x22b) = 0;
    smb_write(*(undefined4 *)(iVar11 + 0x10c),DAT_000186a4,7);
    smb_log(*(undefined4 *)(iVar11 + 0x10c),DAT_000186a8);
    smb_log(*(undefined4 *)(iVar11 + 0x10c),DAT_000186ac);
    __debug_log(4,DAT_0001860c,DAT_00018610,0x38c,DAT_000186b0,*(int *)(param_1 + 0x2ac) + 1);
    return;
  }
  iVar5 = strncmp(pcVar4,DAT_000186b4,7);
  if (iVar5 == 0) {
    *(undefined4 *)(iVar11 + 0x21c) = 1;
    return;
  }
  iVar5 = strncmp(pcVar4,DAT_000186b8,7);
  if (iVar5 == 0) {
    if (*(int *)(iVar11 + 0x8d4) != 0) {
      return;
    }
    *(undefined4 *)(iVar11 + 0x8d0) = 0;
    *(undefined4 *)(iVar11 + 0x8d4) = 1;
    *(undefined1 *)(iVar11 + 0x8d8) = 1;
    start_timer(*(undefined4 *)(iVar11 + 0x8cc),0xffffffff);
    clear_cmd_list(iVar11);
    set_random_imei(iVar11,1);
    return;
  }
  iVar5 = strncmp(pcVar4,DAT_000186bc,7);
  if (iVar5 == 0) {
    if (*(int *)(iVar11 + 0x8d4) != 0) {
      return;
    }
    *(undefined4 *)(iVar11 + 0x8d0) = 0;
    *(undefined1 *)(iVar11 + 0x8d8) = 1;
    *(undefined4 *)(iVar11 + 0x8d4) = 1;
    start_timer(*(undefined4 *)(iVar11 + 0x8cc),0xffffffff);
    clear_cmd_list(iVar11);
    set_fixed_imei(iVar11,pcVar4 + 7);
    return;
  }
  iVar5 = strncmp(pcVar4,DAT_000186c0,7);
  if (iVar5 == 0) {
    set_module_limit(iVar11,pcVar4 + 7);
    return;
  }
  iVar5 = strncmp(pcVar4,DAT_000186c4,8);
  if (iVar5 == 0) {
    set_module_limit2(iVar11,pcVar4 + 8);
    return;
  }
  iVar5 = strncmp(pcVar4,DAT_000186c8,5);
  if (iVar5 == 0) {
    set_sms_limit(param_1,pcVar4 + 5);
    return;
  }
  iVar5 = strncmp(pcVar4,DAT_000186cc,9);
  if (iVar5 == 0) {
    __debug_log(4,DAT_0001860c,DAT_00018610,DAT_000186d4,DAT_000186d0,*(int *)(param_1 + 0x2ac) + 1)
    ;
    *(undefined4 *)(iVar11 + 0x21c) = 0;
    if (*(char *)(iVar11 + 0x8d8) != '\0') {
      set_random_imei(iVar11,0);
    }
    *(undefined1 *)(iVar11 + 0x8d8) = 0;
    *(undefined1 *)(iVar11 + 0x229) = 0;
    *(undefined1 *)(iVar11 + 0x22b) = 0;
    if (*DAT_00018688 == 0) {
      uVar8 = DAT_00018690;
      if (*DAT_00018678 == 0) {
        uVar8 = DAT_00018694;
      }
      gsm_push_command(iVar11,uVar8,DAT_00018698);
    }
    else {
      ata_emit_event(iVar11,DAT_0001868c,0);
    }
    if (*(char *)(iVar11 + 0x22a) != '\0') {
      start_timer(*(undefined4 *)(iVar11 + 0x164),0xffffffff);
    }
  }
  else {
    iVar5 = strncmp(pcVar4,DAT_000186d8,6);
    if (iVar5 != 0) {
      iVar5 = strncmp(pcVar4,DAT_000186dc,9);
      if (iVar5 == 0) {
        emit_event_to_all_channels(0xffffffff,DAT_000186e0,0);
        emit_event_to_all_channels(0xffffffff,DAT_000186e4,0);
        dev_reboot();
        return;
      }
      iVar5 = strncmp(pcVar4,DAT_000186e8,4);
      if (iVar5 == 0) {
        *(undefined4 *)(iVar11 + 0x21c) = 0;
        pcVar4 = (char *)0x0;
        param_1 = iVar11;
        iVar11 = DAT_000186ec;
LAB_000185cc:
        ata_emit_event(param_1,iVar11,pcVar4);
        return;
      }
      iVar5 = strncmp(pcVar4,DAT_000186f0,6);
      if (iVar5 == 0) {
        if (*(char *)(iVar11 + 0x228) == '\0') {
          uVar9 = 3;
          uVar8 = DAT_000186f8;
        }
        else {
          uVar9 = 5;
          uVar8 = DAT_000186f4;
        }
        smb_write(*(undefined4 *)(iVar11 + 0x10c),uVar8,uVar9);
        return;
      }
      iVar5 = strncmp(pcVar4,DAT_000186fc,6);
      if (iVar5 == 0) {
        FUN_00016f24(*(undefined4 *)(iVar11 + 0x10c));
        return;
      }
      iVar5 = strncmp(pcVar4,DAT_00018700,7);
      if (iVar5 == 0) {
        iVar5 = atoi(pcVar4 + 7);
        *(char *)(iVar11 + 0x17d) = (char)iVar5;
        return;
      }
      iVar11 = strncmp(pcVar4,DAT_00018704,6);
      if (iVar11 != 0) {
        iVar11 = strncmp(pcVar4,DAT_00018710,4);
        if (iVar11 == 0) {
          handle_auto_dial(param_1,pcVar4 + 4);
          return;
        }
        iVar11 = strncmp(pcVar4,DAT_00018714,3);
        if (iVar11 == 0) {
          handle_bal_check(param_1,pcVar4 + 3);
          return;
        }
        iVar11 = strncasecmp(pcVar4,DAT_00018718,3);
        if (iVar11 == 0) {
          pcVar7 = strchr(pcVar4,0x2c);
          if (pcVar7 == (char *)0x0) {
            return;
          }
          *pcVar7 = '\0';
          iVar11 = *(int *)(param_1 + 0x5ac);
          smb_log(*(undefined4 *)(iVar11 + 0x10c),DAT_00018718);
          (**(code **)(iVar11 + 0x8f4))(iVar11,pcVar4 + 3,pcVar7 + 1,0,0);
          return;
        }
        iVar11 = strncasecmp(pcVar4,DAT_0001871c,6);
        if (iVar11 == 0) {
          handle_sim_num_query(param_1,pcVar4 + 6);
          return;
        }
        iVar11 = strncasecmp(pcVar4,DAT_00018720,4);
        if (iVar11 != 0) {
          return;
        }
        handle_auto_reply_sms(param_1,pcVar4 + 4);
        return;
      }
      emit_gsm_state(param_1,DAT_00018708,0);
      uVar8 = DAT_0001870c;
      goto LAB_000184d4;
    }
    if (*(int *)(iVar11 + 0x18c) == 0) {
      return;
    }
    *(undefined4 *)(iVar11 + 0x21c) = 0;
  }
  gsm_logout(iVar11);
  smb_write(*(undefined4 *)(iVar11 + 0x10c),DAT_000186a4,7);
  smb_log(*(undefined4 *)(iVar11 + 0x10c),DAT_000186a8);
  param_1 = *(int *)(iVar11 + 0x10c);
  uVar8 = DAT_000186ac;
LAB_000184d4:
  smb_log(param_1,uVar8);
  return;
}


/* 00018724 ipp_info_callback */

void ipp_info_callback(undefined4 *param_1,uint param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  char *__s1;
  undefined4 extraout_r12;
  undefined4 extraout_r12_00;
  undefined4 extraout_r12_01;
  socklen_t local_8a8;
  char local_8a4 [1024];
  char acStack_4a4 [1024];
  sockaddr asStack_a4 [8];
  
  pcVar6 = local_8a4;
  if ((param_2 & 1) != 0) {
    __s1 = acStack_4a4;
    memset(__s1,0,0x400);
    memset(local_8a4,0,0x400);
    local_8a8 = 0x80;
    iVar7 = 0;
    iVar4 = 0;
    do {
      iVar2 = recvfrom(param_3,__s1,0x400,0,asStack_a4,&local_8a8);
      if (0 < iVar2) {
        iVar4 = strncmp(__s1,DAT_000188cc,3);
        uVar5 = extraout_r12;
        if (iVar4 == 0) {
          uVar5 = *param_1;
          pcVar6 = __s1;
        }
        else {
          do {
            iVar2 = iVar2 + -1;
            iVar4 = iVar7 + 1;
            if (*__s1 == '\n') {
              uVar5 = *param_1;
              local_8a4[iVar7] = '\0';
              iVar4 = 0;
              process_ipp_info(uVar5,local_8a4);
              uVar5 = extraout_r12_00;
            }
            else {
              local_8a4[iVar7] = *__s1;
              if (0x3fb < iVar4) {
                uVar5 = DAT_000188d4;
              }
              if (iVar7 + -0x3fb < 0 == SBORROW4(iVar4,0x3fc)) {
                iVar4 = 0;
                __debug_log(2,DAT_000188c0,DAT_000188c4,DAT_000188d0,uVar5);
                uVar5 = extraout_r12_01;
              }
            }
            iVar7 = iVar4;
            __s1 = __s1 + 1;
          } while (0 < iVar2);
          if (iVar4 < 1) {
            return;
          }
          uVar5 = *param_1;
          local_8a4[iVar4] = '\0';
        }
        process_ipp_info(uVar5,pcVar6);
        return;
      }
      piVar3 = __errno_location();
    } while ((*piVar3 == 0xb) && (bVar1 = iVar4 < 5, iVar4 = iVar4 + 1, bVar1));
    __debug_log(1,DAT_000188c0,DAT_000188c4,DAT_000188c8,DAT_000188bc);
  }
  return;
}


/* 000188d8 unix_datagram_sock_create */

/* WARNING: Type propagation algorithm not settling */

int unix_datagram_sock_create(int param_1,char *param_2)

{
  int iVar1;
  bool bVar2;
  sockaddr local_88 [7];
  
  bVar2 = false;
  if (param_1 < 0) {
    param_1 = socket(1,2,0);
    bVar2 = -1 < param_1;
    if (!bVar2) {
      __debug_log(1,DAT_000189cc,DAT_000189d0,DAT_000189c8,DAT_000189d4);
      return -1;
    }
  }
  unlink(param_2);
  memset(local_88,0,0x70);
  local_88[0].sa_family._1_1_ = 0;
  local_88[0].sa_family._0_1_ = 1;
  strncpy(local_88[0].sa_data,param_2,0x6c);
  iVar1 = bind(param_1,local_88,0x70);
  if (iVar1 != 0) {
    __debug_log(1,DAT_000189cc,DAT_000189d0,DAT_000189d8,DAT_000189d4);
    if (bVar2) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


/* 000189dc ipp_callback_init */

int ipp_callback_init(int param_1)

{
  int iVar1;
  
  iVar1 = unix_datagram_sock_create(0xffffffff);
  if (iVar1 < 0) {
    __debug_log(2,DAT_00018a44,DAT_00018a48,DAT_00018a4c,DAT_00018a50);
    iVar1 = -1;
  }
  else {
    register_sock(iVar1,1,param_1,DAT_00018a54);
    *(int *)(param_1 + 0x88) = iVar1;
  }
  return iVar1;
}


/* 00018a58 handle_asr_acd_reset */

void handle_asr_acd_reset(int param_1)

{
  char *__format;
  int iVar1;
  uint uVar2;
  int iVar3;
  char acStack_bc [32];
  char acStack_9c [32];
  char acStack_7c [32];
  char acStack_5c [32];
  char acStack_3c [32];
  
  set_rct();
  iVar1 = get_channel_by_id(param_1 + -1);
  if (iVar1 != 0) {
    sprintf(acStack_3c,DAT_00018bd0,*(int *)(iVar1 + 0x2ac) + 1,DAT_00018bcc);
    setsyscfg(acStack_3c,DAT_00018bd4);
    sprintf(acStack_5c,DAT_00018bd0,*(int *)(iVar1 + 0x2ac) + 1,DAT_00018bd8);
    setsyscfg(acStack_5c,DAT_00018bd4);
    sprintf(acStack_7c,DAT_00018bd0,*(int *)(iVar1 + 0x2ac) + 1,DAT_00018bdc);
    setsyscfg(acStack_7c,DAT_00018bd4);
    *(undefined4 *)(iVar1 + 0x518) = 0;
    uVar2 = (int)*(uint *)(iVar1 + 0x824) >> 4 & 0xf;
    *(undefined4 *)(iVar1 + 0x51c) = 0;
    *(undefined4 *)(iVar1 + 0x520) = 0;
    *(undefined4 *)(iVar1 + 0x524) = 0;
    *(undefined4 *)(iVar1 + 0x528) = 0;
    if ((*(uint *)(iVar1 + 0x824) & 0xf) - 1 < 2) {
      if (uVar2 == 1) {
        sprintf(acStack_9c,DAT_00018be0,*(int *)(iVar1 + 0x2ac) + 1);
        setsyscfg(acStack_9c,DAT_00018bd4);
        ata_emit_event(*(undefined4 *)(iVar1 + 0x5ac),DAT_00018be4,0);
      }
      else if (uVar2 - 2 < 2) {
        iVar3 = *(int *)(iVar1 + 0x5ac);
        *(undefined4 *)(iVar3 + 0x18c) = 0xffffffff;
        *(undefined4 *)(iVar1 + 0x2b0) = 0xffffffff;
        gsm_push_command3(iVar3,4,0xffffffff);
      }
      __format = DAT_00018bd0;
      *(undefined4 *)(iVar1 + 0x824) = 0;
      sprintf(acStack_bc,__format,*(int *)(iVar1 + 0x2ac) + 1,DAT_00018be8);
      setsyscfg(acStack_bc,DAT_00018bec);
    }
  }
  return;
}


/* 00018bf0 handle_line_limit_reset */

void handle_line_limit_reset(char *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char acStack_b4 [32];
  char acStack_94 [32];
  char acStack_74 [32];
  char acStack_54 [32];
  char acStack_34 [32];
  
  iVar1 = atoi(param_1);
  iVar2 = get_channel_by_id(iVar1 + -1);
  if (iVar2 != 0) {
    uVar3 = *(uint *)(iVar2 + 0x824) & 0xf;
    uVar4 = (int)*(uint *)(iVar2 + 0x824) >> 4 & 0xf;
    if (uVar3 - 1 < 2) {
      sprintf(acStack_34,DAT_00018d98,*(int *)(iVar2 + 0x2ac) + 1,DAT_00018d94);
      setsyscfg(acStack_34,DAT_00018d9c);
      sprintf(acStack_54,DAT_00018d98,*(int *)(iVar2 + 0x2ac) + 1,DAT_00018da0);
      setsyscfg(acStack_54,DAT_00018d9c);
      sprintf(acStack_74,DAT_00018d98,*(int *)(iVar2 + 0x2ac) + 1,DAT_00018da4);
      setsyscfg(acStack_74,DAT_00018d9c);
      *(undefined4 *)(iVar2 + 0x528) = 0;
      *(undefined4 *)(iVar2 + 0x51c) = 0;
      *(undefined4 *)(iVar2 + 0x518) = 0;
      *(undefined4 *)(iVar2 + 0x520) = 0;
      *(undefined4 *)(iVar2 + 0x524) = 0;
      set_rct(iVar1);
    }
    else if (uVar3 == 4) {
      *(undefined4 *)(iVar2 + 0x530) = 0;
    }
    else if (uVar3 == 3) {
      *(undefined4 *)(iVar2 + 0x52c) = 0;
    }
    else if (uVar3 == 5) {
      *(undefined4 *)(iVar2 + 0x540) = 0;
    }
    if (uVar4 == 1) {
      sprintf(acStack_94,DAT_00018da8,*(int *)(iVar2 + 0x2ac) + 1);
      setsyscfg(acStack_94,DAT_00018d9c);
      ata_emit_event(*(undefined4 *)(iVar2 + 0x5ac),DAT_00018dac,0);
    }
    else if (uVar4 - 2 < 2) {
      iVar1 = *(int *)(iVar2 + 0x5ac);
      *(undefined4 *)(iVar1 + 0x18c) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x2b0) = 0xffffffff;
      gsm_push_command3(iVar1,4);
    }
    sprintf(acStack_b4,DAT_00018d98,*(int *)(iVar2 + 0x2ac) + 1,DAT_00018db0);
    setsyscfg(acStack_b4,DAT_00018db4);
    *(undefined4 *)(iVar2 + 0x824) = 0;
  }
  return;
}


/* 00018db8 running_rule_setting */

void running_rule_setting(void)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  
  pcVar1 = (char *)getsyscfg(DAT_00019084);
  if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
    *DAT_00019088 = 0;
  }
  else {
    iVar3 = atoi(pcVar1);
    *DAT_00019088 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0001908c);
  if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
    *DAT_00019090 = 0;
  }
  else {
    iVar3 = atoi(pcVar1);
    *DAT_00019090 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_00019094);
  if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
    *DAT_00019098 = 0;
  }
  else {
    iVar3 = atoi(pcVar1);
    *DAT_00019098 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0001909c);
  if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
    *DAT_000190a0 = 0;
  }
  else {
    iVar3 = atoi(pcVar1);
    *DAT_000190a0 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_000190a4);
  if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
    *DAT_000190a8 = 0;
  }
  else {
    iVar3 = atoi(pcVar1);
    *DAT_000190a8 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_000190ac);
  if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
    *DAT_000190b0 = 0;
  }
  else {
    iVar3 = atoi(pcVar1);
    *DAT_000190b0 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_000190b4);
  if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
    *DAT_000190b8 = 0;
  }
  else {
    iVar3 = atoi(pcVar1);
    *DAT_000190b8 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_000190bc);
  if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
    *DAT_000190c0 = 0;
  }
  else {
    iVar3 = atoi(pcVar1);
    *DAT_000190c0 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_000190c4);
  if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
    *DAT_000190c8 = 0;
  }
  else {
    iVar3 = atoi(pcVar1);
    *DAT_000190c8 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_000190cc);
  if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
    *DAT_000190d0 = 0;
  }
  else {
    iVar3 = atoi(pcVar1);
    *DAT_000190d0 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_000190d4);
  if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
    *DAT_000190d8 = 0;
  }
  else {
    iVar3 = atoi(pcVar1);
    *DAT_000190d8 = iVar3;
  }
  asr_reset_init();
  return;
}


/* 000190dc pstn_trust_list_setting */

void pstn_trust_list_setting(char *param_1)

{
  int iVar1;
  
  iVar1 = atoi(param_1);
  iVar1 = get_channel_by_id(iVar1 + -1);
  if (iVar1 == 0) {
    return;
  }
  pstn_trust_list_init();
  return;
}


/* 000190fc voip_trust_list_setting */

void voip_trust_list_setting(char *param_1)

{
  int iVar1;
  
  iVar1 = atoi(param_1);
  iVar1 = get_channel_by_id(iVar1 + -1);
  if (iVar1 == 0) {
    return;
  }
  voip_trust_list_init();
  return;
}


/* 0001911c imei_setting */

void imei_setting(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = DAT_00019158;
  iVar3 = 0;
  if (0 < *DAT_00019158) {
    do {
      iVar2 = get_channel_by_id(iVar3);
      iVar3 = iVar3 + 1;
      if (iVar2 != 0) {
        imei_auto_init();
      }
    } while (iVar3 < *piVar1);
    return;
  }
  return;
}


/* 0001915c oper_setting */

void oper_setting(void)

{
  int *piVar1;
  int iVar2;
  char *__s1;
  int iVar3;
  int iVar4;
  
  piVar1 = DAT_00019268;
  iVar4 = 0;
  if (0 < *DAT_00019268) {
    do {
      iVar2 = get_channel_by_id(iVar4);
      if (iVar2 != 0) {
        iVar2 = *(int *)(iVar2 + 0x5ac);
        __s1 = (char *)get_syscfg(DAT_0001926c,iVar4 + 1);
        if (__s1 != (char *)0x0) {
          iVar3 = strcmp(__s1,DAT_00019270);
          if ((iVar3 == 0) && (*(char *)(iVar2 + 0x22a) == '\0')) {
            ata_emit_event(iVar2,DAT_00019274);
            *(undefined1 *)(iVar2 + 0x22a) = 1;
            if (*(int *)(iVar2 + 0x18c) == 1) {
              set_cops(iVar2);
            }
            else {
              start_timer(*(undefined4 *)(iVar2 + 0x164),0xffffffff);
            }
          }
          else if ((__s1 != (char *)0x0) &&
                  ((iVar3 = strcmp(__s1,DAT_00019270), iVar3 != 0 &&
                   (*(char *)(iVar2 + 0x22a) == '\x01')))) {
            ata_emit_event(iVar2,DAT_00019274,0);
            *(undefined1 *)(iVar2 + 0x22a) = 0;
            stop_timer(*(undefined4 *)(iVar2 + 0x164));
            gsm_push_command(iVar2,DAT_00019278,DAT_0001927c);
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *piVar1);
    return;
  }
  return;
}


/* 00019280 ata_in_setting */

void ata_in_setting(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = DAT_000192f8;
  iVar3 = 0;
  if (0 < *DAT_000192f8) {
    do {
      iVar2 = get_channel_by_id(iVar3);
      iVar3 = iVar3 + 1;
      if (iVar2 != 0) {
        cli_update();
        svr_update(iVar2);
        *(undefined4 *)(iVar2 + 0x820) = 0xffffffff;
        disable_in(iVar2);
        *(undefined4 *)(iVar2 + 0x81c) = 0xffffffff;
        disable_out(iVar2);
        if (0 < *(int *)(*(int *)(iVar2 + 0x5ac) + 0x18c)) {
          gsm_call_forward_setting();
        }
      }
    } while (iVar3 < *piVar1);
    return;
  }
  return;
}


/* 000192fc ata_out_setting */

void ata_out_setting(void)

{
  int *piVar1;
  ulong *puVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  size_t sVar6;
  ulong uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  
  piVar1 = DAT_00019458;
  iVar11 = 0;
  if (0 < *DAT_00019458) {
    do {
      iVar3 = get_channel_by_id(iVar11);
      if (iVar3 != 0) {
        pcVar4 = (char *)get_syscfg(DAT_0001945c,*(int *)(iVar3 + 0x2ac) + 1);
        if ((pcVar4 == (char *)0x0) || (iVar5 = strcmp(pcVar4,DAT_00019460), iVar5 != 0)) {
          uVar8 = 0;
        }
        else {
          uVar8 = 1;
        }
        *(undefined4 *)(iVar3 + 0x80c) = uVar8;
        uVar8 = DAT_00019464;
        *(undefined4 *)(iVar3 + 0x81c) = 0xffffffff;
        *(undefined4 *)(iVar3 + 0x810) = 1;
        *(undefined4 *)(iVar3 + 0x818) = 0xffffffff;
        *(undefined4 *)(iVar3 + 0x820) = 0xffffffff;
        pcVar4 = (char *)get_syscfg(uVar8,*(int *)(iVar3 + 0x2ac) + 1);
        if ((pcVar4 != (char *)0x0) && (sVar6 = strlen(pcVar4), sVar6 != 0)) {
          iVar5 = atoi(pcVar4);
          *(int *)(iVar3 + 0x810) = iVar5;
        }
        *(undefined4 *)(iVar3 + 0x814) = *(undefined4 *)(iVar3 + 0x810);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < *piVar1);
  }
  pcVar4 = (char *)getsyscfg(DAT_00019468);
  if ((pcVar4 != (char *)0x0) && (sVar6 = strlen(pcVar4), sVar6 != 0)) {
    iVar11 = atoi(pcVar4);
    *DAT_0001946c = iVar11;
  }
  pcVar4 = (char *)getsyscfg(DAT_00019470);
  if ((pcVar4 != (char *)0x0) && (sVar6 = strlen(pcVar4), sVar6 != 0)) {
    uVar7 = strtoul(pcVar4,(char **)0x0,0);
    puVar2 = DAT_00019474;
    uVar9 = uVar7 - 1;
    uVar10 = uVar9;
    if (uVar9 < 9) {
      uVar10 = 10;
    }
    *DAT_00019474 = uVar7;
    if (uVar9 < 9) {
      *puVar2 = uVar10;
    }
  }
  if (0 < (int)*DAT_00019474) {
    *DAT_0001946c = 0;
  }
  return;
}


/* 00019478 gsm_forward_setting */

void gsm_forward_setting(char *param_1)

{
  int iVar1;
  
  iVar1 = atoi(param_1);
  iVar1 = get_channel_by_id(iVar1 + -1);
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(*(int *)(iVar1 + 0x5ac) + 0x18c) < 1) {
    return;
  }
  gsm_call_forward_setting(*(int *)(iVar1 + 0x5ac));
  return;
}


/* 000194ac ata_restart */

void ata_restart(void)

{
  stop_timer(*DAT_000194c4);
                    /* WARNING: Subroutine does not return */
  exit(0);
}


/* 000194c8 handle_sim_set */

void handle_sim_set(void)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  
  piVar1 = DAT_00019568;
  iVar6 = 0;
  if (0 < *DAT_00019568) {
    do {
      iVar2 = get_channel_by_id(iVar6);
      iVar6 = iVar6 + 1;
      if (iVar2 != 0) {
        if ((*(int *)(iVar2 + 0x298) != 0) &&
           (pcVar3 = (char *)get_syscfg(DAT_0001956c,*(int *)(iVar2 + 0x2ac) + 1),
           pcVar3 != (char *)0x0)) {
          iVar5 = *(int *)(iVar2 + 0x298);
          iVar2 = atoi(pcVar3);
          *(int *)(iVar5 + 0x20) = iVar2;
        }
      }
    } while (iVar6 < *piVar1);
  }
  pcVar3 = (char *)getsyscfg(DAT_00019570);
  if (pcVar3 == (char *)0x0) {
    return;
  }
  sVar4 = strlen(pcVar3);
  if (sVar4 == 0) {
    return;
  }
  iVar6 = atoi(pcVar3);
  *DAT_00019574 = iVar6;
  return;
}


/* 00019578 syscfg_handler */

void syscfg_handler(char *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = strncmp(param_1,DAT_000197e4,4);
  if (iVar2 == 0) {
    ata_in_setting();
    return;
  }
  iVar2 = strncmp(param_1,DAT_000197e8,4);
  if (iVar2 == 0) {
    ata_out_setting();
    return;
  }
  iVar2 = strncmp(param_1,DAT_000197ec,6);
  if (iVar2 == 0) {
    iVar2 = atoi(param_1 + 6);
    iVar2 = get_channel_by_id(iVar2 + -1);
    if (iVar2 == 0) {
      return;
    }
    sim_exp_reset(*(undefined4 *)(iVar2 + 0x298),0);
    return;
  }
  iVar2 = strncmp(param_1,DAT_000197f0,6);
  if (iVar2 == 0) {
    iVar2 = atoi(param_1 + 6);
    iVar2 = get_channel_by_id(iVar2 + -1);
    if (iVar2 == 0) {
      return;
    }
    sim_call_limit_init();
    return;
  }
  iVar2 = strncmp(param_1,DAT_000197f4,7);
  if (iVar2 == 0) {
    iVar2 = atoi(param_1 + 7);
    iVar2 = get_channel_by_id(iVar2 + -1);
    if (iVar2 == 0) {
      return;
    }
    call_count_limit_config(*(undefined4 *)(iVar2 + 0x2a8));
    return;
  }
  iVar2 = strncmp(param_1,DAT_000197f8,6);
  if (iVar2 == 0) {
    handle_sim_set();
    return;
  }
  iVar2 = strncmp(param_1,DAT_000197fc,5);
  if (iVar2 == 0) {
    running_rule_setting();
    return;
  }
  iVar2 = strncmp(param_1,DAT_00019800,6);
  if (iVar2 == 0) {
    pstn_trust_list_setting(param_1 + 6);
    return;
  }
  iVar2 = strncmp(param_1,DAT_00019804,6);
  if (iVar2 == 0) {
    voip_trust_list_setting(param_1 + 6);
    return;
  }
  iVar2 = strncmp(param_1,DAT_00019808,4);
  if (iVar2 == 0) {
    imei_setting();
    return;
  }
  iVar2 = strncmp(param_1,DAT_0001980c,4);
  if (iVar2 == 0) {
    oper_setting();
    return;
  }
  iVar2 = strncmp(param_1,DAT_00019810,3);
  if (iVar2 == 0) {
    handle_basest_save();
    return;
  }
  iVar2 = strncmp(param_1,DAT_00019814,7);
  if (iVar2 == 0) {
    ceer_code_loading();
    return;
  }
  iVar2 = strncmp(param_1,DAT_00019818,5);
  if (iVar2 == 0) {
    gsm_forward_setting(param_1 + 5);
    return;
  }
  iVar2 = strncmp(param_1,DAT_0001981c,3);
  piVar1 = DAT_00019820;
  if (iVar2 != 0) {
    return;
  }
  if (*DAT_00019820 != 0) {
    return;
  }
  iVar2 = create_timer(2000,0,DAT_00019824);
  *piVar1 = iVar2;
  start_timer(iVar2,0xffffffff);
  return;
}


/* 00019828 gsm_debug_parser */

void gsm_debug_parser(char *param_1)

{
  char *pcVar1;
  int iVar2;
  char *__s;
  
  pcVar1 = strchr(param_1,0x2c);
  if (pcVar1 == (char *)0x0) {
    atoi(param_1);
  }
  else {
    do {
      __s = pcVar1 + 1;
      *pcVar1 = '\0';
      atoi(param_1);
      gsm_debug_set();
      pcVar1 = strchr(__s,0x2c);
      param_1 = __s;
    } while (pcVar1 != (char *)0x0);
    iVar2 = atoi(__s);
    if (iVar2 == 0) {
      return;
    }
  }
  gsm_debug_set();
  return;
}


/* 00019898 handle_auto_dial2 */

void handle_auto_dial2(int param_1,byte *param_2,int param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  uint uVar4;
  
  while (iVar1 = isspace((uint)*param_2), iVar1 != 0) {
    param_2 = param_2 + 1;
  }
  pcVar2 = strchr((char *)param_2,0x20);
  if (pcVar2 != (char *)0x0) {
    *pcVar2 = '\0';
  }
  sVar3 = strlen((char *)param_2);
  if (sVar3 != 0) {
    uVar4 = param_4 - 1;
    if (param_3 < 1) {
      param_3 = 5;
    }
    if ((int)uVar4 < 0) {
      uVar4 = 0;
    }
    __debug_log(4,DAT_00019960,DAT_00019964,DAT_00019968,DAT_0001995c,*(int *)(param_1 + 0x2ac) + 1,
                param_2,param_3,uVar4);
    auto_dial_update(param_1,param_2,param_3,0,uVar4 & 0xff,1);
  }
  return;
}


/* 0001996c full_lines_call_test */

void full_lines_call_test(char *param_1)

{
  bool bVar1;
  byte bVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  
  bVar2 = 0;
  iVar10 = 0;
  pcVar4 = strchr(param_1,0x2c);
  if (pcVar4 == (char *)0x0) {
    return;
  }
  *pcVar4 = '\0';
  iVar5 = atoi(param_1);
  pcVar6 = strchr(pcVar4 + 1,0x2c);
  if (pcVar6 == (char *)0x0) {
    return;
  }
  *pcVar6 = '\0';
  iVar7 = atoi(pcVar4 + 1);
  piVar3 = DAT_00019a4c;
  pcVar4 = pcVar6 + 1;
  if (*DAT_00019a4c < 1) {
    return;
  }
  do {
    pcVar6 = strchr(pcVar4,0x2c);
    if (pcVar6 == (char *)0x0) {
      bVar2 = 1;
      pcVar9 = pcVar4;
    }
    else {
      pcVar9 = pcVar6 + 1;
      *pcVar6 = '\0';
    }
    iVar8 = get_channel_by_id(iVar10);
    iVar10 = iVar10 + 1;
    if (iVar8 == 0) {
      return;
    }
    handle_auto_dial2(iVar8,pcVar4,iVar5,iVar7);
    bVar1 = (bool)(bVar2 ^ 1);
    if (*piVar3 <= iVar10) {
      bVar1 = false;
    }
    pcVar4 = pcVar9;
  } while (bVar1);
  return;
}


/* 00019a50 process_ipin_info */

void process_ipin_info(char *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  size_t sVar7;
  long lVar8;
  char *extraout_r1;
  char *extraout_r1_00;
  char *extraout_r1_01;
  char *extraout_r1_02;
  undefined1 *puVar9;
  char *pcVar10;
  char acStack_158 [32];
  char acStack_138 [256];
  char acStack_38 [32];
  
  __debug_log(4,DAT_0001a844,DAT_0001a848,DAT_0001a84c,DAT_0001a840,param_1);
  iVar3 = strncmp(param_1,DAT_0001a850,7);
  if ((iVar3 == 0) || (iVar3 = strncmp(param_1,DAT_0001a854,6), iVar3 == 0)) {
    piVar2 = DAT_0001a858;
    set_watchdog_state(DAT_0001a85c);
    iVar3 = 0;
    pcVar6 = extraout_r1;
    if (0 < *piVar2) {
      do {
        iVar4 = get_channel_by_id(iVar3,pcVar6);
        pcVar6 = DAT_0001a854;
        if (iVar4 != 0) {
          ata_emit_event();
          *(undefined4 *)(iVar4 + 0x2b0) = 0;
          snprintf(acStack_38,0x20,DAT_0001a860,iVar3);
          setsyscfg(acStack_38,DAT_0001a864);
          pcVar6 = extraout_r1_00;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *piVar2);
      return;
    }
    return;
  }
  iVar3 = strncmp(param_1,DAT_0001a868,4);
  piVar2 = DAT_0001a858;
  if (iVar3 == 0) {
    set_watchdog_state(DAT_0001a85c);
    iVar3 = 0;
    pcVar6 = extraout_r1_01;
    if (0 < *piVar2) {
      do {
        iVar4 = get_channel_by_id(iVar3,pcVar6);
        iVar3 = iVar3 + 1;
        pcVar6 = DAT_0001a868;
        if (iVar4 != 0) {
          ata_emit_event(iVar4,DAT_0001a868,0);
          pcVar6 = extraout_r1_02;
        }
      } while (iVar3 < *piVar2);
      return;
    }
    return;
  }
  iVar3 = strncmp(param_1,DAT_0001a86c,4);
  piVar2 = DAT_0001a858;
  if (iVar3 == 0) {
    set_watchdog_state(DAT_0001a85c);
    iVar3 = 0;
    if (0 < *piVar2) {
      do {
        iVar4 = get_channel_by_id(iVar3);
        iVar3 = iVar3 + 1;
        if (iVar4 != 0) {
          iVar4 = *(int *)(iVar4 + 0x5ac);
          uVar5 = sms_init();
          *(undefined4 *)(iVar4 + 0x154) = uVar5;
        }
      } while (iVar3 < *piVar2);
      return;
    }
    return;
  }
  iVar3 = strncasecmp(param_1,DAT_0001a870,2);
  if (iVar3 == 0) {
    pcVar6 = strchr(param_1,0x23);
    if (pcVar6 == (char *)0x0) {
      iVar3 = atoi(param_1 + 2);
    }
    else {
      iVar3 = atoi(pcVar6 + 1);
      *pcVar6 = '\0';
    }
    __debug_log(4,DAT_0001a844,DAT_0001a848,DAT_0001a878,DAT_0001a874,iVar3);
    iVar4 = get_channel_by_id(iVar3 + -1);
    if (iVar4 == 0) {
      return;
    }
    iVar4 = *(int *)(iVar4 + 0x5ac);
    if (pcVar6 == (char *)0x0) {
      if (iVar3 < 10) {
        param_1 = param_1 + 3;
      }
      else {
        param_1 = param_1 + 4;
      }
    }
    else {
      param_1 = param_1 + 2;
    }
    iVar3 = strncmp(param_1,DAT_0001a87c,6);
    if (iVar3 == 0) {
      pcVar6 = strchr(param_1,0x20);
      if (pcVar6 == (char *)0x0) {
        return;
      }
      *pcVar6 = '\0';
      sprintf(acStack_138,DAT_0001a880,param_1);
      gsm_push_command2(iVar4,acStack_138,500,0,0xd);
      *(undefined4 *)(iVar4 + 0x180) = 3;
    }
    else {
      iVar3 = strncmp(param_1,DAT_0001a888,5);
      if (iVar3 != 0) {
        sprintf(acStack_138,DAT_0001a880,param_1);
        gsm_push_command(iVar4,acStack_138,0xffffffff);
        return;
      }
      sprintf(acStack_138,DAT_0001a880,param_1);
    }
  }
  else {
    iVar3 = strncasecmp(param_1,DAT_0001a890,0x11);
    piVar2 = DAT_0001a858;
    if (iVar3 == 0) {
      iVar3 = 0;
      if (0 < *DAT_0001a858) {
        do {
          iVar4 = get_channel_by_id(iVar3);
          iVar3 = iVar3 + 1;
          if (iVar4 != 0) {
            call_count_limit_reset(*(undefined4 *)(iVar4 + 0x2a8));
            sim_exp_reset(*(undefined4 *)(iVar4 + 0x298),0);
          }
        } while (iVar3 < *piVar2);
      }
      syscfg_save();
      return;
    }
    iVar3 = strncasecmp(param_1,DAT_0001a894,0xd);
    if (iVar3 == 0) {
      iVar3 = atoi(param_1 + 0xd);
      iVar3 = get_channel_by_id(iVar3 + -1);
      if (iVar3 != 0) {
        call_count_limit_reset(*(undefined4 *)(iVar3 + 0x2a8));
        sim_exp_reset(*(undefined4 *)(iVar3 + 0x298),0);
        return;
      }
      return;
    }
    iVar3 = strncasecmp(param_1,DAT_0001a898,9);
    if (iVar3 == 0) {
      iVar3 = atoi(param_1 + 9);
      iVar3 = get_channel_by_id(iVar3 + -1);
      if (iVar3 != 0) {
        sms_limit_reset(*(undefined4 *)(iVar3 + 0x2a4));
        return;
      }
      return;
    }
    iVar3 = strncmp(param_1,DAT_0001a89c,0xd);
    if (iVar3 == 0) {
      iVar3 = atoi(param_1 + 0xd);
      iVar3 = get_channel_by_id(iVar3 + -1);
      if (iVar3 != 0) {
        sms_limit_config(*(undefined4 *)(iVar3 + 0x2a4));
        return;
      }
      return;
    }
    iVar3 = strncasecmp(param_1,DAT_0001a8a0,0xe);
    if (iVar3 == 0) {
      iVar3 = atoi(param_1 + 0xe);
      iVar3 = get_channel_by_id(iVar3 + -1);
      if (iVar3 != 0) {
        basest_list_get2(*(undefined4 *)(iVar3 + 0x5ac));
        return;
      }
      return;
    }
    iVar3 = strncasecmp(param_1,DAT_0001a8a4,0xc);
    if (iVar3 != 0) {
      iVar3 = strncmp(param_1,DAT_0001a8b0,9);
      if (iVar3 == 0) {
        iVar3 = atoi(param_1 + 10);
        *DAT_0001a8b4 = iVar3;
        __debug_log(4,DAT_0001a844,DAT_0001a848,DAT_0001a8bc,DAT_0001a8b8,iVar3);
        return;
      }
      iVar3 = strncasecmp(param_1,DAT_0001a8c0,3);
      if (iVar3 == 0) {
        iVar3 = atoi(param_1 + 3);
        iVar4 = get_channel_by_id(iVar3 + -1);
        if (iVar4 != 0) {
          pcVar10 = param_1 + 6;
          cVar1 = param_1[6];
          pcVar6 = pcVar10;
          while (cVar1 != ' ') {
            pcVar6 = pcVar6 + 1;
            cVar1 = *pcVar6;
          }
          *pcVar6 = '\0';
          snprintf(acStack_158,0x20,DAT_0001a8c4,*(int *)(iVar4 + 0x2ac) + 1);
          __debug_log(4,DAT_0001a844,DAT_0001a848,DAT_0001a8cc,DAT_0001a8c8,pcVar10,pcVar6 + 1,
                      acStack_158);
          setsyscfg(acStack_158,DAT_0001a8d0);
          iVar3 = *(int *)(iVar4 + 0x5ac);
          *(undefined4 *)(iVar3 + 0x1b0) = 1;
          start_timer(*(undefined4 *)(iVar3 + 0x15c),1);
          iVar3 = *(int *)(iVar4 + 0x5ac);
          smb_log(*(undefined4 *)(iVar3 + 0x10c),DAT_0001a8c0);
          (**(code **)(iVar3 + 0x8f4))(iVar3,pcVar10,pcVar6 + 1,0,0);
          return;
        }
        setsyscfg(acStack_158,DAT_0001a8d4);
        snprintf(acStack_158,0x20,DAT_0001a8d8,iVar3);
      }
      else {
        iVar3 = strncasecmp(param_1,DAT_0001a8dc,4);
        if ((iVar3 != 0) && (iVar3 = strncasecmp(param_1,DAT_0001a8e0,4), iVar3 != 0)) {
          iVar3 = strcmp(param_1,DAT_0001a900);
          uVar5 = DAT_0001a904;
          if ((iVar3 == 0) ||
             (iVar3 = strcmp(param_1,DAT_0001a908), uVar5 = DAT_0001a90c, iVar3 == 0)) {
            emit_event_to_all_channels(0xffffffff,uVar5,0);
            return;
          }
          iVar3 = strncmp(param_1,DAT_0001a910,4);
          if (iVar3 == 0) {
            handle_modules_ctl();
            return;
          }
          iVar3 = strncmp(param_1,DAT_0001a914,7);
          if (iVar3 == 0) {
            handle_imei_setting();
            return;
          }
          iVar3 = strncmp(param_1,DAT_0001a918,3);
          if (iVar3 == 0) {
            iVar3 = atoi(param_1 + 3);
            iVar3 = get_channel_by_id(iVar3 + -1);
            if (iVar3 == 0) {
              return;
            }
            iVar3 = *(int *)(iVar3 + 0x5ac);
          }
          else {
            iVar3 = strncmp(param_1,DAT_0001a91c,0xc);
            if (iVar3 == 0) {
              handle_basest_save();
              return;
            }
            iVar3 = strncmp(param_1,DAT_0001a920,8);
            if (iVar3 == 0) {
              iVar3 = atoi(param_1 + 8);
              open_dspctl();
              puVar9 = DAT_0001a924;
              if (((((iVar3 != 0) && (puVar9 = DAT_0001a928, iVar3 != 1)) &&
                   (puVar9 = DAT_0001a92c, iVar3 != 2)) &&
                  ((puVar9 = DAT_0001a930, iVar3 != 3 && (puVar9 = DAT_0001a934, iVar3 != 4)))) &&
                 ((puVar9 = DAT_0001a938, iVar3 != 5 &&
                  ((puVar9 = DAT_0001a93c, iVar3 != 6 && (puVar9 = DAT_0001a940, iVar3 != 7)))))) {
                return;
              }
              *puVar9 = 0;
              return;
            }
            iVar3 = strncmp(param_1,DAT_0001a944,7);
            if (iVar3 == 0) {
              lVar8 = strtol(param_1 + 7,(char **)0x0,0);
              __debug_log(4,DAT_0001a844,DAT_0001a848,DAT_0001a94c,DAT_0001a948,lVar8);
              machine_limit_reset(lVar8);
                    /* WARNING: Subroutine does not return */
              exit(0);
            }
            iVar3 = strncmp(param_1,DAT_0001a950,4);
            if (iVar3 == 0) {
              pcVar6 = strchr(param_1 + 4,0x20);
              if (pcVar6 == (char *)0x0) {
                return;
              }
              *pcVar6 = '\0';
              iVar3 = atoi(param_1 + 4);
              iVar3 = get_channel_by_id(iVar3 + -1);
              if (iVar3 != 0) {
                handle_auto_dial(iVar3,pcVar6 + 1);
                return;
              }
              return;
            }
            iVar3 = strncmp(param_1,DAT_0001a954,3);
            if (iVar3 == 0) {
              if (*DAT_0001a958 == 0) {
                return;
              }
              pcVar6 = strchr(param_1 + 3,0x20);
              if (pcVar6 == (char *)0x0) {
                return;
              }
              *pcVar6 = '\0';
              pcVar10 = strchr(pcVar6 + 1,0x20);
              if (pcVar10 == (char *)0x0) {
                return;
              }
              *pcVar10 = '\0';
              iVar3 = atoi(param_1 + 3);
              iVar3 = get_channel_by_id(iVar3 + -1);
              if (iVar3 != 0) {
                url_start(*(undefined4 *)(iVar3 + 0x5ac),pcVar6 + 1,pcVar10 + 1);
                return;
              }
              return;
            }
            iVar3 = strncmp(param_1,DAT_0001a95c,9);
            if (iVar3 == 0) {
              gsm_debug_parser(param_1 + 10);
              return;
            }
            iVar3 = strncmp(param_1,DAT_0001a960,0xd);
            if (iVar3 == 0) {
              iVar3 = atoi(param_1 + 0xe);
              *DAT_0001a964 = iVar3;
              return;
            }
            iVar3 = strncmp(param_1,DAT_0001a968,9);
            if (iVar3 == 0) {
              iVar3 = get_channel_by_id();
              if (iVar3 != 0) {
                sVar7 = strlen(param_1);
                unix_write(iVar3,param_1,sVar7);
                return;
              }
              return;
            }
            iVar3 = strncmp(param_1,DAT_0001a96c,9);
            if (iVar3 == 0) {
              iVar3 = get_channel_by_id();
              if (iVar3 != 0) {
                sVar7 = strlen(param_1);
                smb_write(iVar3,param_1 + 4,sVar7 - 4);
                return;
              }
              return;
            }
            iVar3 = strncasecmp(param_1,DAT_0001a970,0xd);
            if (iVar3 == 0) {
              atoi(param_1 + 0xd);
              handle_asr_acd_reset();
              return;
            }
            iVar3 = strncasecmp(param_1,DAT_0001a974,8);
            if (iVar3 == 0) {
              all_lines_set_rct();
              return;
            }
            iVar3 = strncasecmp(param_1,DAT_0001a978,6);
            if (iVar3 == 0) {
              sim_num_query();
              return;
            }
            iVar3 = strncasecmp(param_1,DAT_0001a97c,3);
            if (iVar3 == 0) {
              syscfg_handler(param_1 + 3);
              return;
            }
            iVar3 = strncasecmp(param_1,DAT_0001a980,0xb);
            if (iVar3 == 0) {
              handle_line_limit_reset(param_1 + 0xb);
              return;
            }
            iVar3 = strncmp(param_1,DAT_0001a984,4);
            if (iVar3 != 0) {
              iVar3 = strncmp(param_1,DAT_0001a98c,5);
              if (iVar3 == 0) {
                pcVar6 = strchr(param_1 + 5,0x2c);
                if (pcVar6 == (char *)0x0) {
                  return;
                }
                *pcVar6 = '\0';
                iVar3 = atoi(param_1 + 5);
                iVar4 = atoi(pcVar6 + 1);
                uVar5 = 0;
              }
              else {
                iVar3 = strncmp(param_1,DAT_0001a990,5);
                if (iVar3 != 0) {
                  iVar3 = strncmp(param_1,DAT_0001a994,3);
                  if (iVar3 == 0) {
                    iVar3 = get_channel_by_id();
                    iVar4 = *(int *)(iVar3 + 0x5bc);
                    memset((void *)(iVar4 + 0x8ac),0,DAT_0001a998);
                    pdu_decode_to_utf8(param_1 + 3,(void *)(iVar4 + 0x8ac));
                    save_sms(iVar3,iVar4 + 0x8bc,iVar4 + 0x91a,0);
                    return;
                  }
                  iVar3 = strncmp(param_1,DAT_0001a99c,4);
                  if (iVar3 == 0) {
                    full_lines_call_test(param_1 + 4);
                    return;
                  }
                  return;
                }
                pcVar6 = strchr(param_1 + 5,0x2c);
                if (pcVar6 == (char *)0x0) {
                  return;
                }
                *pcVar6 = '\0';
                iVar3 = atoi(param_1 + 5);
                iVar4 = atoi(pcVar6 + 1);
                uVar5 = 1;
              }
              del_sms(iVar3,iVar4,uVar5);
              return;
            }
            iVar3 = atoi(param_1 + 4);
            iVar3 = get_channel_by_id(iVar3 + -1);
            if (iVar3 == 0) {
              return;
            }
            iVar3 = *(int *)(iVar3 + 0x5ac);
            *(undefined4 *)(iVar3 + 0x21c) = 0;
          }
          ata_emit_event(iVar3,DAT_0001a988,0);
          return;
        }
        iVar3 = atoi(param_1 + 4);
        iVar4 = get_channel_by_id(iVar3 + -1);
        if (iVar4 != 0) {
          snprintf(acStack_158,0x20,DAT_0001a8c4,*(int *)(iVar4 + 0x2ac) + 1);
          sVar7 = strlen(param_1);
          uVar5 = DAT_0001a8e4;
          if (param_1[sVar7 - 1] == ' ') {
            param_1[sVar7 - 1] = '\0';
          }
          __debug_log(4,DAT_0001a844,DAT_0001a848,DAT_0001a8e8,uVar5,param_1 + 7,acStack_158);
          setsyscfg(acStack_158,DAT_0001a8d0);
          iVar3 = *(int *)(iVar4 + 0x5ac);
          *(undefined4 *)(iVar3 + 0x1b4) = 1;
          start_timer(*(undefined4 *)(iVar3 + 0x15c));
          if (*(int *)(iVar4 + 0x2ac) < 0x10) {
            iVar3 = strncasecmp(param_1,DAT_0001a8dc,4);
          }
          else {
            gsm_push_command(*(undefined4 *)(iVar4 + 0x5ac),DAT_0001a8ec,DAT_0001a8f0);
            iVar3 = strncasecmp(param_1,DAT_0001a8dc,4);
          }
          iVar4 = *(int *)(iVar4 + 0x5ac);
          if (iVar3 == 0) {
            do_ussd_atcmd(iVar4,param_1 + 7,0xffffffff);
            return;
          }
          goto LAB_0001a208;
        }
        setsyscfg(acStack_158,DAT_0001a8d4);
        snprintf(acStack_158,0x20,DAT_0001a8d8,iVar3);
      }
      setsyscfg(acStack_158,DAT_0001a8fc);
      return;
    }
    iVar3 = atoi(param_1 + 0xc);
    iVar3 = get_channel_by_id(iVar3 + -1);
    if (iVar3 == 0) {
      return;
    }
    iVar4 = *(int *)(iVar3 + 0x5ac);
  }
LAB_0001a208:
  gsm_push_command2(iVar4);
  return;
}


/* 0001a9a0 handle_basest_save */

void handle_basest_save(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = DAT_0001a9e0;
  iVar3 = 0;
  if (*DAT_0001a9e0 < 1) {
    return;
  }
  do {
    iVar2 = get_channel_by_id(iVar3);
    iVar3 = iVar3 + 1;
    if (iVar2 != 0) {
      basest_params_active(*(undefined4 *)(iVar2 + 0x5ac));
    }
  } while (iVar3 < *piVar1);
  return;
}


/* 0001a9e4 handle_modules_ctl */

void handle_modules_ctl(void)

{
  int *piVar1;
  char *__s1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  __s1 = (char *)getsyscfg(DAT_0001aa8c);
  if ((__s1 != (char *)0x0) && (iVar2 = strcmp(__s1,DAT_0001aa90), iVar2 == 0)) {
    return;
  }
  piVar1 = DAT_0001aa94;
  iVar2 = 0;
  if (0 < *DAT_0001aa94) {
    do {
      iVar3 = get_channel_by_id(iVar2);
      if (iVar3 != 0) {
        iVar4 = gsm_down(iVar2);
        if (iVar4 == 0) {
          ata_emit_event(*(undefined4 *)(iVar3 + 0x5ac),DAT_0001aa9c,0);
          *(undefined1 *)(*(int *)(iVar3 + 0x5ac) + 0x8e0) = 1;
        }
        else {
          ata_emit_event(*(undefined4 *)(iVar3 + 0x5ac),DAT_0001aa98);
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *piVar1);
    return;
  }
  return;
}


/* 0001aaa0 handle_imei_setting */

void handle_imei_setting(void)

{
  int iVar1;
  char *__s2;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char acStack_30 [32];
  
  iVar5 = 0;
  if (0 < *DAT_0001acc0) {
    do {
      iVar1 = get_channel_by_id(iVar5);
      if (iVar1 != 0) {
        iVar4 = *(int *)(iVar1 + 0x5ac);
        __s2 = (char *)get_syscfg(DAT_0001acc4,*(int *)(iVar1 + 0x2ac) + 1);
        if ((*(char **)(iVar1 + 0x678) == (char *)0x0) ||
           (iVar2 = strcmp(*(char **)(iVar1 + 0x678),__s2), iVar2 != 0)) {
          set_imei(iVar4,1);
          *(undefined1 *)(iVar4 + 0x229) = 0;
          if (*(int *)(iVar4 + 0x220) != 0) {
            gsm_push_command(iVar4,DAT_0001acc8,1000);
            if ((*DAT_0001acc0 < *DAT_0001accc) || (*DAT_0001accc == *(int *)(iVar1 + 0x2ac) + 1)) {
              __debug_log(4,DAT_0001acd4,DAT_0001acd8,DAT_0001acdc,DAT_0001acd0,
                          *(int *)(*(int *)(iVar4 + 0x10c) + 0x2ac) + 1,
                          *(undefined1 *)(iVar4 + 0x17d));
            }
            uVar3 = DAT_0001ace4;
            if ((*DAT_0001ace0 != 0) ||
               (uVar3 = DAT_0001acec, DAT_0001ace8 == (*(uint *)(iVar4 + 0x17c) & 0xffff))) {
              gsm_push_command(iVar4,uVar3,2000);
            }
          }
          if (*(char *)(iVar4 + 0x22a) != '\0') {
            start_timer(*(undefined4 *)(iVar4 + 0x164),0xffffffff);
          }
          if (*DAT_0001acf0 == 0) {
            uVar3 = DAT_0001acf8;
            if (*DAT_0001ace0 == 0) {
              uVar3 = DAT_0001acfc;
            }
            gsm_push_command(iVar4,uVar3,DAT_0001ad00);
          }
          else {
            ata_emit_event(iVar4,DAT_0001acf4,0);
          }
          gsm_logout(iVar4);
          sprintf(acStack_30,DAT_0001ad04,*(int *)(*(int *)(iVar4 + 0x10c) + 0x2ac) + 1);
          setsyscfg(acStack_30,DAT_0001ad08);
          start_timer(*(undefined4 *)(iVar4 + 300),0xffffffff);
          if (*(char *)(iVar4 + 0x228) == '\0') {
            start_timer(*(undefined4 *)(iVar4 + 0x144),0xffffffff);
          }
          *(undefined1 *)(iVar4 + 0x22b) = 0;
          smb_write(*(undefined4 *)(iVar4 + 0x10c),DAT_0001ad0c,7);
          smb_log(*(undefined4 *)(iVar4 + 0x10c),DAT_0001ad10);
          smb_log(*(undefined4 *)(iVar4 + 0x10c),DAT_0001ad14);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *DAT_0001acc0);
  }
  return;
}


/* 0001ad18 ipin_info_callback */

void ipin_info_callback(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *__s;
  char local_81c [1024];
  char acStack_41c [1024];
  
  if ((param_2 & 1) != 0) {
    __s = acStack_41c;
    memset(__s,0,0x400);
    memset(local_81c,0,0x400);
    iVar1 = read(param_3,__s,0x400);
    iVar2 = 0;
    if (iVar1 < 1) {
      __debug_log(1,DAT_0001ae4c,DAT_0001ae50,DAT_0001ae54,DAT_0001ae48);
    }
    else {
      do {
        iVar1 = iVar1 + -1;
        iVar3 = iVar2 + 1;
        if (*__s == '\n') {
          local_81c[iVar2] = '\0';
          iVar3 = 0;
          process_ipin_info(local_81c);
        }
        else {
          local_81c[iVar2] = *__s;
          if (DAT_0001ae58 < iVar3) {
            iVar3 = 0;
            __debug_log(2,DAT_0001ae4c,DAT_0001ae50,DAT_0001ae5c,DAT_0001ae60);
          }
        }
        iVar2 = iVar3;
        __s = __s + 1;
      } while (0 < iVar1);
      if (0 < iVar3) {
        local_81c[iVar3] = '\0';
        process_ipin_info(local_81c);
      }
    }
  }
  return;
}


/* 0001ae64 ipin_callback_init */

undefined4 ipin_callback_init(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = open(DAT_0001aed4,0x800);
  if (iVar1 < 0) {
    __debug_log(1,DAT_0001aed8,DAT_0001aedc,DAT_0001aee0,DAT_0001aee4);
    uVar2 = 0xffffffff;
  }
  else {
    open(DAT_0001aed4,1,DAT_0001aedc,DAT_0001aee0);
    register_sock(iVar1,1,0,DAT_0001aee8);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0001aeec callback_create */

undefined4 * callback_create(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *__s;
  int iVar1;
  
  __s = (undefined4 *)malloc(0x8c);
  if (__s == (undefined4 *)0x0) {
    __debug_log(1,DAT_0001af84,DAT_0001af88,DAT_0001af8c,DAT_0001af90);
  }
  else {
    memset(__s,0,0x8c);
    iVar1 = ipp_callback_init(__s,param_2);
    if (iVar1 < 0) {
      free(__s);
      __s = (undefined4 *)0x0;
    }
    else {
      *__s = param_1;
      set_default_path(__s,param_3);
    }
  }
  return __s;
}


/* 0001af94 set_call_count_remain */

int * set_call_count_remain(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char *__s;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int local_5c;
  char acStack_58 [32];
  char acStack_38 [32];
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)0xffffffff;
  }
  if (param_1 != (int *)0x0) {
    iVar5 = *piVar1;
    if (param_2 != 0) {
      param_2 = 1;
    }
    iVar2 = sim_exp_get(*(undefined4 *)(iVar5 + 0x2ac),param_2,&local_5c,2);
    if (0 < local_5c) {
      stop_timer(param_1[2]);
      set_timer_interval(param_1[2],local_5c * 1000);
      start_timer(param_1[2],1);
    }
    if (iVar2 == -2) {
      __s = (char *)get_syscfg(DAT_0001b104,*(int *)(iVar5 + 0x2ac) + 1);
      iVar2 = -1;
      if ((__s != (char *)0x0) && (sVar3 = strlen(__s), sVar3 != 0)) {
        iVar4 = strcmp(__s,DAT_0001b108);
        if (iVar4 == 0) {
          sprintf(acStack_58,DAT_0001b108);
        }
        else {
          iVar2 = atoi(__s);
          sprintf(acStack_58,DAT_0001b10c,iVar2);
        }
      }
      stop_timer(param_1[2]);
      set_timer_interval(param_1[2],DAT_0001b110);
      start_timer(param_1[2],1);
    }
    else if (iVar2 < 0) {
      iVar2 = -1;
      sprintf(acStack_58,DAT_0001b108);
    }
    else {
      sprintf(acStack_58,DAT_0001b10c,iVar2);
    }
    param_1[1] = iVar2;
    sprintf(acStack_38,DAT_0001b104,*(int *)(iVar5 + 0x2ac) + 1);
    setsyscfg(acStack_38,acStack_58);
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


/* 0001b114 call_count_limit_change */

void call_count_limit_change(int *param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char acStack_50 [32];
  char acStack_30 [32];
  
  iVar4 = *param_1;
  if ((param_1[1] != -1) &&
     ((0 < param_2 ||
      ((pcVar2 = (char *)get_syscfg(DAT_0001b200,*(int *)(iVar4 + 0x2ac) + 1), pcVar2 != (char *)0x0
       && (*pcVar2 == '1')))))) {
    iVar3 = param_1[1];
    param_1[1] = iVar3 + -1;
    if (iVar3 + -1 < 0) {
      param_1[1] = 0;
    }
    sprintf(acStack_30,DAT_0001b204,*(int *)(*param_1 + 0x2ac) + 1);
    sprintf(acStack_50,DAT_0001b208,param_1[1]);
    setsyscfg(acStack_30,acStack_50);
    check_module_or_voip_disable(iVar4);
    piVar1 = DAT_0001b20c;
    iVar4 = *DAT_0001b210;
    iVar3 = *DAT_0001b20c + 1;
    *DAT_0001b20c = iVar3;
    if ((iVar3 + iVar4 * -10 < 0 == SBORROW4(iVar3,iVar4 * 10)) ||
       ((iVar3 + iVar4 * -2 < 0 == SBORROW4(iVar3,iVar4 * 2) &&
        (iVar4 = all_lines_idle(), iVar4 != 0)))) {
      syscfg_save();
      *piVar1 = 0;
    }
  }
  return;
}


/* 0001b214 check_remain_disable_voip */

void check_remain_disable_voip(undefined4 *param_1)

{
  check_module_or_voip_disable(*param_1);
  return;
}


/* 0001b21c call_count_limit_init */

void call_count_limit_init(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)malloc(0xc);
  uVar2 = DAT_0001b2a0;
  uVar1 = DAT_0001b29c;
  if (piVar3 == (int *)0x0) {
    __debug_log(1,DAT_0001b2a8,DAT_0001b2ac,0x82,DAT_0001b2a4);
    return;
  }
  *(int **)(param_1 + 0x2a8) = piVar3;
  *piVar3 = param_1;
  iVar4 = create_timer(uVar2,piVar3,uVar1,0x82);
  piVar3[2] = iVar4;
  set_call_count_remain(piVar3,0);
  check_module_or_voip_disable(param_1);
  return;
}


/* 0001b2b0 call_count_limit_check_again */

void call_count_limit_check_again(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = set_call_count_remain(param_1,0);
  if (iVar1 == 0) {
    syscfg_save();
  }
  check_remain_disable_voip(param_1);
  return;
}


/* 0001b2d4 call_count_limit_config */

void call_count_limit_config(undefined4 param_1)

{
  set_call_count_remain(param_1,1);
  check_remain_disable_voip(param_1);
  return;
}


/* 0001b2f0 call_count_limit_reset */

void call_count_limit_reset(undefined4 param_1)

{
  __debug_log(3,DAT_0001b330,DAT_0001b334,0x79,DAT_0001b32c);
  set_call_count_remain(param_1,2);
  return;
}


/* 0001b338 cdr_create */

void * cdr_create(char *param_1)

{
  void *__s;
  char *pcVar1;
  
  __s = malloc(0x10);
  if (__s == (void *)0x0) {
    __debug_log(1,DAT_0001b39c,DAT_0001b3a0,0x11,DAT_0001b3a4);
  }
  else {
    memset(__s,0,0x10);
    pcVar1 = strdup(param_1);
    *(char **)((int)__s + 0xc) = pcVar1;
  }
  return __s;
}


/* 0001b3a8 cdr_start_time */

void cdr_start_time(int param_1,undefined4 param_2)

{
  time_t *ptVar1;
  time_t tVar2;
  void *__ptr;
  
  if (*DAT_0001b40c == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x648) != 0) {
    __ptr = *(void **)(*(int *)(param_1 + 0x648) + 0xc);
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
    free(*(void **)(param_1 + 0x648));
  }
  ptVar1 = (time_t *)cdr_create(param_2);
  *(time_t **)(param_1 + 0x648) = ptVar1;
  if (ptVar1 == (time_t *)0x0) {
    return;
  }
  tVar2 = time((time_t *)0x0);
  *ptVar1 = tVar2;
  return;
}


/* 0001b410 cdr_cnt_time */

void cdr_cnt_time(int param_1)

{
  time_t tVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x648);
  if (iVar2 == 0) {
    return;
  }
  tVar1 = time((time_t *)0x0);
  *(time_t *)(iVar2 + 4) = tVar1;
  return;
}


/* 0001b434 write_cdr */

void write_cdr(int param_1)

{
  time_t tVar1;
  tm *ptVar2;
  char *extraout_r1;
  char *extraout_r1_00;
  char *__fmt;
  int iVar3;
  time_t *__timer;
  char acStack_110 [128];
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  int local_80;
  int local_7c;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  
  __timer = *(time_t **)(param_1 + 0x648);
  if (__timer != (time_t *)0x0) {
    iVar3 = 0;
    memset(acStack_110,0,0x80);
    tVar1 = time((time_t *)0x0);
    if (__timer[1] != 0) {
      iVar3 = tVar1 - __timer[1];
    }
    __timer[2] = tVar1;
    ptVar2 = localtime(__timer);
    memcpy(&local_48,ptVar2,0x24);
    ptVar2 = localtime(__timer + 1);
    memcpy(&local_6c,ptVar2,0x24);
    ptVar2 = localtime(__timer + 2);
    memcpy(&local_90,ptVar2,0x24);
    if (iVar3 == 0) {
      sprintf(acStack_110,DAT_0001b688,__timer[3],0,local_34 + 0x76c,local_38 + 1,local_3c,local_40,
              local_44,local_48,local_7c + 0x76c,local_80 + 1,local_84,local_88,local_8c,local_90,
              *(int *)(param_1 + 0x2ac) + 1);
      __fmt = extraout_r1_00;
    }
    else {
      sprintf(acStack_110,DAT_0001b684,__timer[3],iVar3,local_34 + 0x76c,local_38 + 1,local_3c,
              local_40,local_44,local_48,local_58 + 0x76c,local_5c + 1,local_60,local_64,local_68,
              local_6c,local_7c + 0x76c,local_80 + 1,local_84,local_88,local_8c,local_90,
              *(int *)(param_1 + 0x2ac) + 1);
      __fmt = extraout_r1;
    }
    syslog((int)acStack_110,__fmt);
    if ((void *)__timer[3] != (void *)0x0) {
      free((void *)__timer[3]);
    }
    free(__timer);
    *(undefined4 *)(param_1 + 0x648) = 0;
  }
  return;
}


/* 0001b68c set_tty_bps */

void set_tty_bps(int param_1,uint param_2)

{
  tcflag_t local_38 [2];
  uint local_30;
  tcflag_t local_2c;
  
  memset(local_38,0,0x24);
  tcgetattr(*(int *)(param_1 + 0xc),(termios *)local_38);
  local_38[0] = 0;
  local_38[1] = 0;
  local_2c = 0;
  local_30 = param_2 | 0x8b0;
  tcsetattr(*(int *)(param_1 + 0xc),0,(termios *)local_38);
  tcflush(*(int *)(param_1 + 0xc),0);
  memset((void *)(param_1 + 0x10),0,0x800);
  return;
}


/* 0001b70c get_bps */

undefined4 get_bps(void)

{
  undefined4 uVar1;
  char *__s;
  size_t sVar2;
  int iVar3;
  undefined1 *puVar4;
  
  __s = (char *)getsyscfg(DAT_0001b784);
  if ((__s != (char *)0x0) && (sVar2 = strlen(__s), sVar2 != 0)) {
    iVar3 = atoi(__s);
    *DAT_0001b788 = iVar3;
  }
  uVar1 = DAT_0001b790;
  puVar4 = (undefined1 *)*DAT_0001b788;
  if (puVar4 == (undefined1 *)0x2580) {
    return 0xd;
  }
  if ((int)puVar4 < 0x2581) {
    if (puVar4 == (undefined1 *)0x480) {
      *DAT_0001b788 = DAT_0001b78c;
      return uVar1;
    }
  }
  else if (puVar4 == &DAT_00009600) {
    return 0xf;
  }
  return 0xf;
}


/* 0001b794 open_fpga_uart */

undefined4 open_fpga_uart(int param_1,int param_2)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_34;
  char acStack_30 [32];
  
  __s = (char *)getsyscfg(DAT_0001b890);
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) {
    iVar2 = atoi(__s);
    *DAT_0001b894 = iVar2;
  }
  if (*DAT_0001b894 == 0x480) {
    *DAT_0001b894 = DAT_0001b898;
    local_34 = 0x1b;
  }
  else if (*DAT_0001b894 == 0x900) {
    *DAT_0001b894 = 0x38400;
    local_34 = 0xd;
  }
  else {
    *DAT_0001b894 = (int)&DAT_00009600;
    local_34 = 0x51;
  }
  sprintf(acStack_30,DAT_0001b89c,param_2 + 1);
  iVar2 = open(acStack_30,2);
  *(int *)(param_1 + 0xc) = iVar2;
  if (iVar2 < 0) {
    perror(DAT_0001b8a0);
    uVar3 = 0xffffffff;
  }
  else {
    *(undefined4 *)(param_1 + 0x8a8) = 1;
    iVar2 = ioctl(iVar2,100,&local_34);
    if (iVar2 < 0) {
      __debug_log(1,DAT_0001b8a8,DAT_0001b8ac,0xb0,DAT_0001b8a4);
    }
    uVar3 = *(undefined4 *)(param_1 + 0xc);
  }
  return uVar3;
}


/* 0001b8b0 uart_enable */

undefined4 uart_enable(void)

{
  return 0;
}


/* 0001b8b8 open_standard_uart */

undefined4 open_standard_uart(int param_1,int param_2)

{
  ulong __request;
  int __fd;
  undefined4 uVar1;
  char acStack_2c [32];
  
  sprintf(acStack_2c,DAT_0001b928,param_2 + 1);
  __fd = open(acStack_2c,DAT_0001b92c);
  __request = DAT_0001b930;
  *(int *)(param_1 + 0xc) = __fd;
  if (__fd < 0) {
    perror(DAT_0001b934);
    uVar1 = 0xffffffff;
  }
  else {
    ioctl(__fd,__request);
    uVar1 = get_bps();
    set_tty_bps(param_1,uVar1);
    uVar1 = *(undefined4 *)(param_1 + 0xc);
  }
  return uVar1;
}


/* 0001b938 open_uart */

void open_uart(undefined4 param_1,undefined4 param_2)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  
  __s = (char *)getsyscfg(DAT_0001b99c);
  if (((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) && (iVar2 = atoi(__s), iVar2 != 0)
     ) {
    open_fpga_uart(param_1,param_2);
    return;
  }
  open_standard_uart(param_1,param_2);
  return;
}


/* 0001b9a0 serial_init */

int * serial_init(int param_1)

{
  undefined4 uVar1;
  int *__s;
  int iVar2;
  undefined4 uVar3;
  
  __s = (int *)malloc(DAT_0001ba6c);
  if (__s == (int *)0x0) {
    __debug_log(1,DAT_0001ba70,DAT_0001ba74,0xe3,DAT_0001ba78);
  }
  else {
    memset(__s,0,DAT_0001ba6c);
    uVar3 = *(undefined4 *)(param_1 + 0x2ac);
    *(int **)(param_1 + 0x5bc) = __s;
    *__s = param_1;
    iVar2 = open_uart(__s,uVar3);
    if (iVar2 < 0) {
      free(__s);
      __s = (int *)0x0;
    }
    else {
      iVar2 = create_timer(DAT_0001ba80,param_1,DAT_0001ba7c);
      uVar1 = DAT_0001ba88;
      uVar3 = DAT_0001ba84;
      __s[1] = iVar2;
      iVar2 = create_timer(uVar1,param_1,uVar3);
      uVar3 = DAT_0001ba8c;
      __s[2] = iVar2;
      register_sock(__s[3],1,__s,uVar3);
    }
  }
  return __s;
}


/* 0001ba90 tty_callback */

void tty_callback(int param_1,uint param_2,int param_3)

{
  size_t __n;
  int *piVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  size_t __n_00;
  char *__s;
  char *__s_00;
  int iVar5;
  char local_1420 [2048];
  char local_c20 [2047];
  char acStack_421 [1025];
  
  if ((param_2 & 1) != 0) {
    __s = local_c20;
    __s_00 = acStack_421 + 1;
    memset(__s,0,0x800);
    memset(__s_00,0,0x400);
    memset(local_1420,0,0x800);
    __n = read(param_3,__s_00,0x400);
    if ((int)__n < 1) {
      piVar1 = __errno_location();
      uVar4 = DAT_0001bd40;
      if (*piVar1 != 0xb) {
        return;
      }
      goto LAB_0001bd20;
    }
    sVar3 = *(size_t *)(param_1 + 0x894);
    if (acStack_421[__n] == '\n') {
      if ((int)sVar3 < 1) {
        memcpy(__s,__s_00,__n);
      }
      else {
        __n_00 = DAT_0001bd48;
        if ((int)sVar3 < 0x801) {
          __n_00 = sVar3;
        }
        memcpy(__s,(void *)(param_1 + 0x10),__n_00);
        if ((int)(__n_00 + __n) <= DAT_0001bd44) {
          memcpy(__s + *(int *)(param_1 + 0x894),__s_00,__n);
        }
        __n = __n + *(int *)(param_1 + 0x894);
      }
    }
    else {
      memcpy((void *)(param_1 + sVar3 + 0x10),__s_00,__n);
      iVar2 = DAT_0001bd44;
      sVar3 = *(int *)(param_1 + 0x894) + __n;
      *(size_t *)(param_1 + 0x894) = sVar3;
      if ((int)sVar3 <= iVar2) {
        return;
      }
      __n = DAT_0001bd48;
      if ((int)sVar3 < 0x801) {
        __n = sVar3;
      }
      memcpy(__s,(void *)(param_1 + 0x10),__n);
    }
    *(undefined4 *)(param_1 + 0x894) = 0;
    memset((void *)(param_1 + 0x10),0,0x800);
    iVar2 = 0;
    if (0 < (int)__n) {
      do {
        __n = __n - 1;
        if (*DAT_0001bd4c == 0) {
          if (*__s == '\r' || *__s == '\n') goto LAB_0001bc70;
LAB_0001bc80:
          iVar5 = iVar2 + 1;
          local_1420[iVar2] = *__s;
          if (DAT_0001bd50 < iVar5) {
            local_1420[iVar2 + 1] = '\0';
            iVar2 = iVar5;
            goto LAB_0001bcc8;
          }
        }
        else {
          if (*__s != '\n') goto LAB_0001bc80;
LAB_0001bc70:
          local_1420[iVar2] = '\0';
LAB_0001bcc8:
          iVar5 = 0;
          parse_tty_info(param_1,local_1420,iVar2);
        }
        __s = __s + 1;
        iVar2 = iVar5;
      } while (0 < (int)__n);
      if (0 < iVar5) {
        local_1420[iVar5] = '\0';
        parse_tty_info(param_1,local_1420,iVar5);
      }
    }
  }
  uVar4 = DAT_0001bd54;
  if ((param_2 & 8) == 0) {
    return;
  }
LAB_0001bd20:
  __debug_log(1,DAT_0001bd38,DAT_0001bd3c,uVar4,DAT_0001bd58);
  return;
}


/* 0001bd5c sms_op_mode */

undefined4 sms_op_mode(void)

{
  char *__s1;
  int iVar1;
  
  __s1 = (char *)getsyscfg(DAT_0001bdb0);
  if (__s1 != (char *)0x0) {
    iVar1 = strcmp(__s1,DAT_0001bdb4);
    if (iVar1 == 0) {
      return 2;
    }
    iVar1 = strcmp(__s1,DAT_0001bdb8);
    if (iVar1 == 0) {
      return 1;
    }
  }
  return 0;
}


/* 0001bdbc is_sms_dial */

int is_sms_dial(void)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  
  iVar2 = 0;
  __s = (char *)getsyscfg(DAT_0001bdfc);
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) {
    iVar2 = atoi(__s);
  }
  return iVar2;
}


/* 0001be00 filt_plus */

void filt_plus(char *param_1)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  char local_110 [256];
  
  iVar4 = 0;
  memset(local_110,0,0x100);
  sVar2 = strlen(param_1);
  iVar3 = 0;
  if (0 < (int)sVar2) {
    do {
      cVar1 = param_1[iVar3];
      iVar3 = iVar3 + 1;
      if ((cVar1 != '+' && cVar1 != '(') && (cVar1 != ')')) {
        local_110[iVar4] = cVar1;
        iVar4 = iVar4 + 1;
      }
    } while (iVar3 < (int)sVar2);
  }
  memcpy(param_1,local_110,0x100);
  return;
}


/* 0001be84 handle_sms_dial */

void handle_sms_dial(int param_1,int param_2)

{
  int iVar1;
  size_t sVar2;
  char *__s;
  int iVar3;
  char acStack_13c [32];
  char acStack_11c [256];
  
  iVar1 = is_sms_dial();
  memset(acStack_11c,0,0x100);
  if (iVar1 != 0) {
    iVar3 = param_2 + 0x6e;
    filt_plus(iVar3);
    if (iVar1 == 1) {
      sprintf(acStack_11c,DAT_0001bff8,param_2 + 0x10);
      sVar2 = strlen(acStack_11c);
      unix_write(param_1,acStack_11c,sVar2);
    }
    else if (iVar1 == 2) {
      sprintf(acStack_13c,DAT_0001bffc,*(int *)(param_1 + 0x2ac) + 1,DAT_0001c000);
      setsyscfg(acStack_13c,param_2 + 0x10);
    }
    unix_write(param_1,DAT_0001c004,2);
    __s = (char *)getsyscfg(DAT_0001c008);
    if ((__s == (char *)0x0) || (sVar2 = strlen(__s), sVar2 == 0)) {
      snprintf(acStack_11c,0x100,DAT_0001c010,iVar3);
    }
    else {
      snprintf(acStack_11c,0x100,DAT_0001c00c,__s,iVar3);
    }
    if (iVar1 == 3) {
      sVar2 = strlen(acStack_11c);
      sprintf(acStack_11c + sVar2,DAT_0001c014,param_2 + 0x10);
    }
    sVar2 = strlen(acStack_11c);
    unix_write(param_1,acStack_11c,sVar2);
    _ata_load_state(param_1,DAT_0001c018,DAT_0001c01c,6,1,0);
  }
  return;
}


/* 0001c020 FUN_0001c020 */

void FUN_0001c020(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  char local_524 [256];
  char acStack_424 [512];
  char acStack_224 [512];
  
  iVar8 = 0;
  memset(acStack_424,0,0x200);
  memset(local_524,0,0x100);
  sprintf(acStack_424,DAT_0001c31c,param_2 + 0x10,param_2 + 0x6e);
  pcVar2 = (char *)getsyscfg(DAT_0001c320);
  memset(acStack_224,0,0x200);
  if (pcVar2 != (char *)0x0) {
    cVar1 = *pcVar2;
    while (cVar1 != '\0') {
      pcVar3 = strchr(pcVar2,0x3e);
      pcVar6 = pcVar2;
      pcVar7 = pcVar2;
      if (pcVar3 == (char *)0x0) {
LAB_0001c13c:
        iVar8 = snprintf(acStack_224,0x200,DAT_0001c324,pcVar6,param_2 + 0x10,
                         *(int *)(param_1 + 0x2ac) + 1,param_2 + 0x6e);
      }
      else {
        pcVar6 = pcVar3 + 1;
        *pcVar3 = '\0';
        pcVar3 = strchr(pcVar6,0x7c);
        pcVar7 = pcVar3;
        if (pcVar3 != (char *)0x0) {
          pcVar7 = pcVar3 + 1;
          *pcVar3 = '\0';
        }
        if (*pcVar6 != '\0') {
          sVar4 = strlen(pcVar2);
          iVar5 = memcmp(pcVar2,(void *)(param_2 + 0x10),sVar4);
          if (iVar5 == 0) goto LAB_0001c13c;
        }
      }
      if (0 < iVar8) {
        unix_write(param_1,acStack_224,iVar8);
        break;
      }
      if (pcVar7 == (char *)0x0) break;
      pcVar2 = pcVar7;
      cVar1 = *pcVar7;
    }
  }
  pcVar2 = (char *)getsyscfg(DAT_0001c328);
  if ((*pcVar2 == 'L') && (pcVar6 = strchr(pcVar2,0x2c), pcVar6 != (char *)0x0)) {
    iVar8 = atoi(pcVar2 + 1);
    if (0 < iVar8) {
      param_1 = get_channel_by_id(iVar8 + -1);
    }
    pcVar2 = strchr(pcVar2,0x2c);
    pcVar2 = pcVar2 + 1;
  }
  if ((pcVar2 != (char *)0x0) &&
     (strncpy(local_524,pcVar2,0xff), pcVar2 = local_524, local_524[0] != '\0')) {
    while( true ) {
      memset(acStack_224,0,0x200);
      pcVar6 = strchr(pcVar2,0x3e);
      if (pcVar6 == (char *)0x0) break;
      pcVar3 = pcVar6 + 1;
      *pcVar6 = '\0';
      pcVar7 = strchr(pcVar3,0x7c);
      pcVar6 = pcVar7;
      if (pcVar7 != (char *)0x0) {
        pcVar6 = pcVar7 + 1;
        *pcVar7 = '\0';
      }
      if (*pcVar3 != '\0') {
        sVar4 = strlen(pcVar2);
        iVar8 = memcmp(pcVar2,(void *)(param_2 + 0x10),sVar4);
        if (iVar8 == 0) {
          strncpy(acStack_224,pcVar3,DAT_0001c32c);
          iVar8 = *(int *)(param_1 + 0x5ac);
          smb_log(*(undefined4 *)(iVar8 + 0x10c),DAT_0001c330);
          (**(code **)(iVar8 + 0x8f4))(iVar8,acStack_224,acStack_424,0,0);
        }
      }
      if (pcVar6 == (char *)0x0) {
        return;
      }
      pcVar2 = pcVar6;
      if (*pcVar6 == '\0') {
        return;
      }
    }
    strncpy(acStack_224,pcVar2,DAT_0001c32c);
    iVar8 = *(int *)(param_1 + 0x5ac);
    smb_log(*(undefined4 *)(iVar8 + 0x10c),DAT_0001c330);
    (**(code **)(iVar8 + 0x8f4))(iVar8,acStack_224,acStack_424,0,0);
  }
  return;
}


/* 0001c334 save_sms_in_syscfg */

void save_sms_in_syscfg(int param_1,undefined4 param_2,byte *param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  size_t sVar7;
  bool bVar8;
  bool bVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_2d4;
  char acStack_2c4 [32];
  char acStack_2a4 [32];
  char acStack_284 [30];
  char acStack_266 [258];
  char acStack_164 [5];
  undefined1 auStack_15f [251];
  char acStack_64 [32];
  char acStack_44 [32];
  
  piVar10 = *(int **)(param_1 + 0x5bc);
  pcVar3 = DAT_0001c7e4;
  if (param_4 == 0) {
    pcVar3 = DAT_0001c7e8;
  }
  sprintf(acStack_44,pcVar3,*(int *)(param_1 + 0x2ac) + 1);
  pcVar3 = (char *)getsyscfg(acStack_44);
  if (pcVar3 != (char *)0x0) {
    memset(acStack_164,0,0x100);
    memset(acStack_266 + 2,0,0x100);
    iVar4 = atoi(pcVar3);
    uVar5 = getsyscfg(DAT_0001c7ec);
    iVar6 = snprintf(acStack_164,0x100,DAT_0001c7f0,uVar5,param_2);
    local_2d4 = 1;
    iVar12 = 0;
    iVar13 = 0;
    bVar8 = false;
    if (*param_3 != 0) {
      do {
        if (0x8f - iVar6 <= iVar13) {
          sVar7 = strlen(acStack_266 + 2);
          cVar1 = acStack_266[sVar7 + 1];
          iVar4 = iVar4 + 1;
          if (9 < iVar4) {
            iVar4 = 0;
          }
          bVar8 = false;
          pcVar3 = acStack_266 + sVar7;
          while (cVar1 == '\\') {
            bVar8 = (bool)(bVar8 ^ 1);
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + -1;
          }
          if (bVar8) {
            sVar7 = strlen(acStack_266 + 2);
            acStack_266[sVar7 + 1] = '\0';
          }
          pcVar3 = DAT_0001c7f4;
          if (param_4 == 0) {
            pcVar3 = DAT_0001c7f8;
          }
          sprintf(acStack_64,pcVar3,iVar4);
          sprintf(acStack_164 + iVar6,DAT_0001c7fc,local_2d4,acStack_266 + 2);
          bVar8 = true;
          iVar13 = 0;
          iVar12 = 0;
          __debug_log(4,DAT_0001c804,DAT_0001c808,DAT_0001c80c,DAT_0001c800,acStack_64,auStack_15f);
          sprintf(acStack_284,DAT_0001c810,*(int *)(*piVar10 + 0x2ac) + 1,acStack_64);
          setsyscfg(acStack_284,auStack_15f);
          relay_sms_to_mail(*(undefined4 *)(param_1 + 0x2ac),iVar4);
          memset(acStack_266 + 2,0,0x100);
          local_2d4 = local_2d4 + 1;
        }
        if ((*param_3 & 0xe0) == 0xc0) {
          iVar11 = 2;
        }
        else if ((*param_3 & 0xf0) == 0xe0) {
          iVar11 = 3;
        }
        else {
          iVar11 = 1;
        }
        for (; iVar11 != 0; iVar11 = iVar11 + -1) {
          bVar2 = *param_3;
          if ((bVar2 == 10 || bVar2 == 0x5c) || (bVar2 == 0xd)) {
            acStack_266[iVar12 + 2] = '\\';
            iVar12 = iVar12 + 1;
            iVar13 = iVar13 + 1;
          }
          if (bVar2 == 0xd || bVar2 == 10) {
            acStack_266[iVar12 + 2] = 'n';
          }
          else if (bVar2 == 0x22) {
            acStack_266[iVar12 + 2] = '\'';
          }
          else {
            acStack_266[iVar12 + 2] = bVar2;
          }
          param_3 = param_3 + 1;
          iVar12 = iVar12 + 1;
          iVar13 = iVar13 + 1;
        }
      } while (*param_3 != 0);
      if (0 < iVar13) {
        sVar7 = strlen(acStack_266 + 2);
        bVar9 = false;
        cVar1 = acStack_266[sVar7 + 1];
        pcVar3 = acStack_266 + sVar7;
        while (cVar1 == '\\') {
          bVar9 = (bool)(bVar9 ^ 1);
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + -1;
        }
        if (bVar9) {
          sVar7 = strlen(acStack_266 + 2);
          acStack_266[sVar7 + 1] = '\0';
        }
        iVar4 = iVar4 + 1;
        if (9 < iVar4) {
          iVar4 = 0;
        }
        pcVar3 = DAT_0001c7f4;
        if (param_4 == 0) {
          pcVar3 = DAT_0001c7f8;
        }
        sprintf(acStack_64,pcVar3,iVar4);
        uVar5 = DAT_0001c800;
        if (bVar8) {
          sprintf(acStack_164 + iVar6,DAT_0001c7fc,local_2d4,acStack_266 + 2);
        }
        else {
          sprintf(acStack_164 + iVar6,DAT_0001c814,acStack_266 + 2);
        }
        __debug_log(4,DAT_0001c804,DAT_0001c808,DAT_0001c818,uVar5,acStack_64,auStack_15f);
        sprintf(acStack_2a4,DAT_0001c810,*(int *)(*piVar10 + 0x2ac) + 1,acStack_64);
        setsyscfg(acStack_2a4,auStack_15f);
        relay_sms_to_mail(*(undefined4 *)(param_1 + 0x2ac),iVar4);
      }
    }
    sprintf(acStack_164,DAT_0001c81c,iVar4);
    if (param_4 != 0) {
      iVar12 = *(int *)(*piVar10 + 0x2ac);
    }
    else {
      iVar12 = *(int *)(*piVar10 + 0x2ac);
    }
    uVar5 = DAT_0001c820;
    if (param_4 == 0) {
      uVar5 = DAT_0001c824;
    }
    sprintf(acStack_2c4,DAT_0001c810,iVar12 + 1,uVar5);
    setsyscfg(acStack_2c4,acStack_164);
    piVar10 = DAT_0001c828;
    iVar4 = *DAT_0001c82c;
    iVar13 = *DAT_0001c828 + 1;
    iVar12 = iVar4 * 5;
    *DAT_0001c828 = iVar13;
    if (iVar13 != iVar12 && iVar13 + iVar4 * -5 < 0 == SBORROW4(iVar13,iVar12)) {
      syscfg_save();
      *piVar10 = 0;
    }
  }
  return;
}


/* 0001c830 save_sms */

void save_sms(int param_1,char *param_2,char *param_3,int param_4)

{
  int iVar1;
  size_t __n;
  size_t sVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  bool bVar8;
  bool bVar9;
  
  if (*DAT_0001ccf0 == 0) {
    save_sms_in_syscfg();
    return;
  }
  __debug_log(4,DAT_0001ccf8,DAT_0001ccfc,DAT_0001cd00,DAT_0001ccf4,*(int *)(param_1 + 0x2ac) + 1);
  if (param_4 != 0) {
    write_sms(param_1,*(int *)(param_1 + 0x2ac) + 1,param_3,param_2,0,0,param_4);
    return;
  }
  iVar4 = *(int *)(param_1 + 0x5bc);
  if (*DAT_0001cd04 != 0) {
    __n = strlen(param_3);
    if (*(int *)(iVar4 + 0x8b4) == 1) {
      iVar3 = *(int *)(iVar4 + 0x8b8);
      bVar9 = SBORROW4(iVar3,0x95);
      iVar1 = iVar3 + -0x95;
      bVar8 = iVar3 == 0x95;
    }
    else {
      iVar3 = *(int *)(iVar4 + 0x8b8);
      bVar9 = SBORROW4(iVar3,0x81);
      iVar1 = iVar3 + -0x81;
      bVar8 = iVar3 == 0x81;
    }
    if (bVar8 || iVar1 < 0 != bVar9) {
      iVar3 = strcmp(param_2,(char *)(iVar4 + 0xdc4));
      iVar1 = DAT_0001cd08;
      if ((iVar3 == 0) && (*(int *)(iVar4 + 0xdc0) == *(int *)(iVar4 + 0x8b4))) {
        iVar3 = *(int *)(iVar4 + DAT_0001cd08);
        if (iVar3 < 1) {
          write_sms(param_1,*(int *)(param_1 + 0x2ac) + 1,param_3,param_2,iVar4 + 0x8dc,
                    *(undefined4 *)(iVar4 + 0x8b4),0);
          stop_timer(*(undefined4 *)(iVar4 + 8));
          *(undefined4 *)(iVar4 + 0xdc0) = 0xffffffff;
          *(undefined4 *)(iVar4 + iVar1) = 0;
          memset((char *)(iVar4 + 0xdc4),0,0x20);
          goto LAB_0001ccd4;
        }
        pcVar5 = (char *)(iVar4 + 0xde4);
        pcVar6 = (char *)(iVar4 + 0x8bc);
        if ((int)(__n + iVar3) < 0x26c) {
          memcpy((void *)(iVar4 + iVar3 + 0xde4),param_3,__n);
        }
        else {
          write_sms(param_1,*(int *)(param_1 + 0x2ac) + 1,pcVar5,pcVar6,iVar4 + 0x8dc,
                    *(undefined4 *)(iVar4 + 0x8b4),0);
          pcVar5 = param_3;
          pcVar6 = param_2;
        }
        iVar1 = *(int *)(param_1 + 0x2ac);
        uVar7 = *(undefined4 *)(iVar4 + 0x8b4);
        param_3 = pcVar5;
        param_2 = pcVar6;
      }
      else {
        iVar1 = *(int *)(param_1 + 0x2ac);
        uVar7 = *(undefined4 *)(iVar4 + 0x8b4);
      }
      write_sms(param_1,iVar1 + 1,param_3,param_2,iVar4 + 0x8dc,uVar7,0);
      stop_timer(*(undefined4 *)(iVar4 + 8));
      *(undefined4 *)(iVar4 + 0xdc0) = 0xffffffff;
      *(undefined4 *)(iVar4 + DAT_0001cd08) = 0;
    }
    else {
      pcVar5 = (char *)(iVar4 + 0xdc4);
      sVar2 = strlen(pcVar5);
      if ((sVar2 == 0) ||
         ((iVar3 = strcmp(param_2,pcVar5), iVar1 = DAT_0001cd08, iVar3 == 0 &&
          (*(int *)(iVar4 + 0xdc0) == *(int *)(iVar4 + 0x8b4))))) {
        iVar1 = DAT_0001cd08;
        if ((0 < *(int *)(iVar4 + DAT_0001cd08)) &&
           (0x26b < (int)(__n + *(int *)(iVar4 + DAT_0001cd08)))) {
          write_sms(param_1,*(int *)(param_1 + 0x2ac) + 1,(void *)(iVar4 + 0xde4),iVar4 + 0x8bc,
                    iVar4 + 0x8dc,*(undefined4 *)(iVar4 + 0x8b4),0);
          *(undefined4 *)(iVar4 + iVar1) = 0;
          memset((void *)(iVar4 + 0xde4),0,0x400);
        }
        iVar1 = DAT_0001cd08;
        memcpy((void *)(iVar4 + *(int *)(iVar4 + DAT_0001cd08) + 0xde4),param_3,__n);
        *(size_t *)(iVar4 + iVar1) = *(int *)(iVar4 + iVar1) + __n;
        sprintf(pcVar5,DAT_0001cd0c,iVar4 + 0x8bc);
        *(undefined4 *)(iVar4 + 0xdc0) = *(undefined4 *)(iVar4 + 0x8b4);
        goto LAB_0001ca88;
      }
      if (0 < *(int *)(iVar4 + DAT_0001cd08)) {
        write_sms(param_1,*(int *)(param_1 + 0x2ac) + 1,iVar4 + 0xde4,iVar4 + 0x8bc,iVar4 + 0x8dc,
                  *(undefined4 *)(iVar4 + 0x8b4),0);
      }
      write_sms(param_1,*(int *)(param_1 + 0x2ac) + 1,param_3,param_2,iVar4 + 0x8dc,
                *(undefined4 *)(iVar4 + 0x8b4),0);
      stop_timer(*(undefined4 *)(iVar4 + 8));
      *(undefined4 *)(iVar4 + 0xdc0) = 0xffffffff;
      *(undefined4 *)(iVar4 + iVar1) = 0;
    }
    memset((void *)(iVar4 + 0xdc4),0,0x20);
LAB_0001ccd4:
    memset((void *)(iVar4 + 0xde4),0,0x400);
    return;
  }
  if ((*(int *)(iVar4 + 0xdb8) == 0) || (*(int *)(iVar4 + 0xdb4) == 0)) {
    uVar7 = *(undefined4 *)(iVar4 + 0x8b4);
    iVar1 = *(int *)(param_1 + 0x2ac);
  }
  else {
    iVar1 = push_long_sms(iVar4);
    if (-1 < iVar1) {
      save_long_sms(iVar4,0);
      goto LAB_0001ca88;
    }
    iVar1 = *(int *)(param_1 + 0x2ac);
    uVar7 = *(undefined4 *)(iVar4 + 0x8b4);
  }
  write_sms(param_1,iVar1 + 1,param_3,param_2,iVar4 + 0x8dc,uVar7,0);
LAB_0001ca88:
  start_timer(*(undefined4 *)(iVar4 + 8),0xffffffff);
  return;
}


/* 0001cd10 sms_saving */

void sms_saving(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x5bc);
  stop_timer(*(undefined4 *)(iVar1 + 8));
  if (*DAT_0001cd90 != 0) {
    write_sms(param_1,*(int *)(param_1 + 0x2ac) + 1,iVar1 + 0xde4,iVar1 + 0xdc4,iVar1 + 0x8dc,
              *(undefined4 *)(iVar1 + 0x8b4),0);
    return;
  }
  save_long_sms(iVar1,1,iVar1 + 0xde4,iVar1 + 0xdc4);
  return;
}


/* 0001cd94 handle_sms */

void handle_sms(int param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char acStack_264 [32];
  char acStack_244 [32];
  char acStack_224 [256];
  char acStack_124 [256];
  
  *(undefined4 *)(*(int *)(param_1 + 0x5bc) + DAT_0001d168) = 0;
  iVar6 = *(int *)(param_1 + 0x5ac);
  pcVar1 = (char *)getsyscfg(DAT_0001d16c);
  if ((((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) ||
      (iVar3 = atoi(pcVar1), iVar3 == 0)) &&
     (iVar3 = strcasecmp((char *)(param_2 + 0x6e),DAT_0001d170), iVar3 == 0)) {
    memset(acStack_124,0,0x100);
    uVar4 = getsyscfg(DAT_0001d174);
    iVar3 = snprintf(acStack_124,0x100,DAT_0001d178,uVar4);
    pcVar1 = (char *)getsyscfg(DAT_0001d17c);
    if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
      pcVar1 = (char *)getsyscfg(DAT_0001d184);
    }
    iVar5 = snprintf(acStack_124 + iVar3,0x100,DAT_0001d180,pcVar1);
    uVar4 = getsyscfg(DAT_0001d188);
    pcVar1 = acStack_124;
    snprintf(pcVar1 + iVar3 + iVar5,0x100,DAT_0001d18c,uVar4);
    iVar3 = *(int *)(param_1 + 0x5ac);
    smb_log(*(undefined4 *)(iVar3 + 0x10c),DAT_0001d190);
  }
  else {
    pcVar1 = (char *)(param_2 + 0x6e);
    iVar3 = strcasecmp(pcVar1,DAT_0001d194);
    if (iVar3 != 0) {
      iVar3 = strncasecmp(pcVar1,DAT_0001d1a0,5);
      if (iVar3 == 0) {
        pcVar1 = (char *)getsyscfg(DAT_0001d1a4);
        if ((pcVar1 == (char *)0x0) || (iVar3 = strcmp((char *)(param_2 + 0x74),pcVar1), iVar3 != 0)
           ) goto LAB_0001d0fc;
        __debug_log(4,DAT_0001d1ac,DAT_0001d1b0,DAT_0001d1b4,DAT_0001d1a8);
        syscfg_reset();
        sleep(2);
      }
      else {
        iVar3 = strncasecmp(pcVar1,DAT_0001d1b8,6);
        if (iVar3 != 0) {
          iVar3 = strncasecmp(pcVar1,DAT_0001d1c4,0xc);
          if (iVar3 == 0) {
            pcVar1 = (char *)getsyscfg(DAT_0001d1a4);
            if ((pcVar1 != (char *)0x0) &&
               (iVar3 = strcmp((char *)(param_2 + 0x7b),pcVar1), iVar3 == 0)) {
              sim_exp_reset(*(undefined4 *)(param_1 + 0x298),1);
            }
          }
          else {
            iVar3 = strncasecmp(pcVar1,DAT_0001d1c8,6);
            if (iVar3 == 0) {
              sprintf(acStack_264,DAT_0001d1cc,*(int *)(param_1 + 0x2ac) + 1);
              setsyscfg(acStack_264,param_2 + 0x75);
              syscfg_save();
            }
            else {
              iVar3 = sms_op_mode();
              if (iVar3 == 1) {
                handle_sms_dial(param_1,param_2);
              }
              else {
                iVar3 = sms_op_mode();
                if (iVar3 == 2) {
                  FUN_0001c020(param_1,param_2);
                }
                else {
                  *(undefined4 *)(*(int *)(param_1 + 0x5bc) + DAT_0001d168) = 1;
                }
              }
            }
          }
          goto LAB_0001d0fc;
        }
        pcVar1 = (char *)getsyscfg(DAT_0001d1a4);
        if ((pcVar1 == (char *)0x0) || (iVar3 = strcmp((char *)(param_2 + 0x75),pcVar1), iVar3 != 0)
           ) goto LAB_0001d0fc;
        __debug_log(4,DAT_0001d1ac,DAT_0001d1b0,DAT_0001d1c0,DAT_0001d1bc);
      }
      dev_reboot();
      goto LAB_0001d0fc;
    }
    pcVar1 = acStack_224;
    memset(pcVar1,0,0x100);
    sprintf(acStack_244,DAT_0001d198,*(int *)(param_1 + 0x2ac) + 1);
    uVar4 = getsyscfg(acStack_244);
    snprintf(pcVar1,0x100,DAT_0001d19c,uVar4);
    iVar3 = *(int *)(param_1 + 0x5ac);
    smb_log(*(undefined4 *)(iVar3 + 0x10c),DAT_0001d190);
  }
  (**(code **)(iVar3 + 0x8f4))(iVar3,param_2 + 0x10,pcVar1,0,0);
LAB_0001d0fc:
  iVar3 = param_2 + 0x10;
  iVar5 = param_2 + 0x6e;
  save_sms(param_1,iVar3,iVar5,0);
  if (*DAT_0001d1d0 == 0) {
    new_recv(*(undefined4 *)(iVar6 + 0x154),iVar3,iVar5,param_3,
             *(undefined4 *)(*(int *)(param_1 + 0x5bc) + DAT_0001d168),param_2 + 0x30);
  }
  check_auto_sms(param_1,iVar3,iVar5);
  return;
}


/* 0001d1d4 gsm_no_response */

void gsm_no_response(int param_1)

{
  __debug_log(4,DAT_0001d250,DAT_0001d254,DAT_0001d258,DAT_0001d24c,*(int *)(param_1 + 0x2ac) + 1);
  stop_timer(*(undefined4 *)(*(int *)(param_1 + 0x5bc) + 4));
  if (*(char *)(*(int *)(param_1 + 0x5ac) + 0x228) == '\0') {
    emit_event_to_gsm(param_1,DAT_0001d25c);
    start_timer(*(undefined4 *)(*(int *)(param_1 + 0x5bc) + 4),0xffffffff);
    return;
  }
  return;
}


/* 0001d260 FUN_0001d260 */

void FUN_0001d260(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  char acStack_60 [16];
  char acStack_50 [32];
  char acStack_30 [32];
  
  if ((*(int *)(*(int *)(param_1 + 0x10c) + 0x2b0) != 1) || (*(int *)(param_1 + 0x18c) != 1)) {
    unix_write(*(int *)(param_1 + 0x10c),DAT_0001d5c0,3);
    iVar2 = *(int *)(param_1 + 0x10c);
    if (((*(int *)(iVar2 + 0x298) == 0) || (*(int *)(*(int *)(iVar2 + 0x298) + 0x10) != 0)) &&
       ((*(int *)(*(int *)(iVar2 + 0x2a8) + 4) != 0 &&
        (((((*(int *)(iVar2 + 0x29c) == 0 || (*(int *)(*(int *)(iVar2 + 0x29c) + 8) != 0)) &&
           (*(int *)(iVar2 + 0x804) == 0)) &&
          ((iVar2 = disable_in(), iVar2 == 0 ||
           (iVar2 = disable_out(*(undefined4 *)(param_1 + 0x10c)), iVar2 == 0)))) &&
         (*(int *)(*(int *)(param_1 + 0x10c) + 0x824) == 0)))))) {
      unix_write(*(int *)(param_1 + 0x10c),DAT_0001d5c4,3);
      unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_0001d5c8,4);
    }
    iVar2 = *(int *)(param_1 + 0x10c);
    if ((((*(int *)(iVar2 + 0x298) != 0) && (*(int *)(*(int *)(iVar2 + 0x298) + 0x10) == 0)) ||
        ((*(int *)(iVar2 + 0x29c) != 0 && (*(int *)(*(int *)(iVar2 + 0x29c) + 8) == 0)))) &&
       (*DAT_0001d5cc == 1)) {
      unix_write(iVar2,DAT_0001d5c4,3);
      unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_0001d5d0,0xb);
    }
    if (*(int *)(param_1 + 0x18c) != 1) {
      sprintf(acStack_30,DAT_0001d5d8,*(int *)(*param_2 + 0x2ac) + 1,DAT_0001d5d4);
      setsyscfg(acStack_30,DAT_0001d5dc);
      sprintf(acStack_50,DAT_0001d5d8,*(int *)(*param_2 + 0x2ac) + 1,DAT_0001d5e0);
      setsyscfg(acStack_50,DAT_0001d5e4);
      if ((*(int *)(param_1 + 0x154) != 0) && (*DAT_0001d5e8 == 0)) {
        gsm_push_command(param_1,DAT_0001d5ec,0xffffffff);
      }
      if (*(int *)(*(int *)(param_1 + 0x10c) + 0x2b0) != 0) {
        snprintf(acStack_60,0x10,DAT_0001d5f0,*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac));
        setsyscfg(acStack_60,DAT_0001d5dc);
        setsyscfg(DAT_0001d5f4,DAT_0001d5f8);
      }
      smb_write(*(undefined4 *)(param_1 + 0x10c),DAT_0001d5fc,6);
      iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x114);
      *(undefined4 *)(param_1 + 0x18c) = 1;
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x118) = DAT_0001d600;
      }
      iVar2 = disable_out();
      if (iVar2 != 0) {
        unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_0001d5d0,0xb);
      }
      set_timer_interval(*(undefined4 *)(param_1 + 0x110),DAT_0001d604);
      start_timer(*(undefined4 *)(param_1 + 0x110),0xffffffff);
      if (*DAT_0001d5e8 == 0) {
        module_audio_device_settings(param_1);
      }
      set_default_settings(param_1);
      *(undefined1 *)(param_1 + 0x22c) = 0;
      start_timer(*(undefined4 *)(param_1 + 300),0xffffffff);
      if (*(int *)(param_1 + 0x154) != 0) {
        sms_cli_register();
      }
    }
  }
  bVar1 = *(byte *)(param_1 + 0x22c);
  *(byte *)(param_1 + 0x22c) = bVar1 + 1;
  if (10 < bVar1) {
    *(undefined1 *)(param_1 + 0x22c) = 0;
    iVar2 = *(int *)(param_1 + 0x10c);
    if ((((*(int *)(iVar2 + 0x298) == 0) || (*(int *)(*(int *)(iVar2 + 0x298) + 0x10) != 0)) &&
        (*(int *)(*(int *)(iVar2 + 0x2a8) + 4) != 0)) &&
       ((((*(int *)(iVar2 + 0x29c) == 0 || (*(int *)(*(int *)(iVar2 + 0x29c) + 8) != 0)) &&
         ((*(int *)(iVar2 + 0x804) == 0 &&
          ((iVar2 = disable_in(), iVar2 == 0 ||
           (iVar2 = disable_out(*(undefined4 *)(param_1 + 0x10c)), iVar2 == 0)))))) &&
        (*(int *)(*(int *)(param_1 + 0x10c) + 0x824) == 0)))) {
      unix_write(*(int *)(param_1 + 0x10c),DAT_0001d5c4,3);
    }
    iVar2 = disable_out(*(undefined4 *)(param_1 + 0x10c));
    if (iVar2 != 0) {
      unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_0001d5d0,0xb);
    }
  }
  send_channel_status(param_1);
  return;
}


/* 0001d608 release_wait_msg */

void release_wait_msg(int param_1)

{
  if (*(void **)(param_1 + 0x168) != (void *)0x0) {
    free(*(void **)(param_1 + 0x168));
  }
  *(undefined4 *)(param_1 + 0x168) = 0;
  if (*(void **)(param_1 + 0x16c) != (void *)0x0) {
    free(*(void **)(param_1 + 0x16c));
  }
  *(undefined4 *)(param_1 + 0x16c) = 0;
  if (*(void **)(param_1 + 0x170) != (void *)0x0) {
    free(*(void **)(param_1 + 0x170));
  }
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  stop_timer(*(undefined4 *)(param_1 + 0x118));
  return;
}


/* 0001d654 handle_cops */

void handle_cops(int param_1,char *param_2)

{
  byte bVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  char *pcVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int local_78;
  char acStack_74 [32];
  char acStack_54 [16];
  char acStack_44 [32];
  
  local_78 = 0;
  bVar1 = 0;
  iVar10 = *(int *)(param_1 + 0x5ac);
  if (param_2 != (char *)0x0) {
    do {
      pcVar2 = strchr(param_2,0x28);
      if (pcVar2 == (char *)0x0) break;
      pcVar3 = strchr(pcVar2 + 1,0x2c);
      if (pcVar3 == (char *)0x0) break;
      *pcVar3 = '\0';
      iVar4 = atoi(pcVar2 + 1);
      pcVar2 = strchr(pcVar3 + 1,0x22);
      if (pcVar2 == (char *)0x0) break;
      pcVar2 = pcVar2 + 1;
      pcVar3 = strchr(pcVar2,0x22);
      if (pcVar3 == (char *)0x0) break;
      *pcVar3 = '\0';
      if (iVar4 - 1U < 2) {
        local_78 = local_78 + 1;
        sprintf(acStack_44,DAT_0001d9c0,*(int *)(param_1 + 0x2ac) + 1);
        setsyscfg(acStack_44,pcVar2);
        if (iVar4 == 2) {
          sprintf(acStack_44,DAT_0001d9c4,*(int *)(param_1 + 0x2ac) + 1);
          setsyscfg(acStack_44,pcVar2);
          snprintf((char *)(*(int *)(param_1 + 0x5ac) + 0x1ec),0x13,pcVar2);
          smb_log(param_1,DAT_0001d9c8,pcVar2);
        }
      }
      pcVar2 = strchr(pcVar3 + 1,0x2c);
      if (pcVar2 == (char *)0x0) {
        return;
      }
      pcVar2 = strchr(pcVar2 + 1,0x2c);
      if (pcVar2 == (char *)0x0) {
        return;
      }
      pcVar2 = strchr(pcVar2 + 1,0x22);
      if (pcVar2 == (char *)0x0) break;
      pcVar2 = pcVar2 + 1;
      pcVar3 = strchr(pcVar2,0x22);
      if (pcVar3 == (char *)0x0) break;
      param_2 = pcVar3 + 1;
      *pcVar3 = '\0';
      if (iVar4 - 1U < 2) {
        sprintf(acStack_44,DAT_0001d9cc,*(int *)(param_1 + 0x2ac) + 1,local_78);
        setsyscfg(acStack_44,pcVar2);
        bVar6 = (bool)(bVar1 ^ 1);
        if (*(char *)(iVar10 + 0x22a) == '\0') {
          bVar6 = false;
        }
        if (bVar6) {
          pcVar3 = (char *)get_syscfg(DAT_0001d9d0,*(int *)(param_1 + 0x2ac) + 1);
          if ((pcVar3 == (char *)0x0) || (iVar5 = strcmp(pcVar2,pcVar3), iVar5 != 0)) {
            pcVar7 = pcVar3;
            if (pcVar3 != (char *)0x0) {
              pcVar7 = (char *)0x1;
            }
            if (iVar4 == 2) {
              uVar8 = (uint)pcVar7 & 1;
            }
            else {
              uVar8 = 0;
            }
            if ((uVar8 != 0) && (iVar4 = strcmp(pcVar2,pcVar3), iVar4 != 0)) {
              piVar9 = *(int **)(param_1 + 0x5bc);
              sprintf(acStack_44,DAT_0001d9d4,pcVar3);
              bVar1 = 1;
              gsm_push_command2(iVar10,acStack_44,0xffffffff,DAT_0001d9d8,0);
              sprintf(acStack_74,DAT_0001d9dc,*(int *)(*piVar9 + 0x2ac) + 1,DAT_0001d9e0);
              setsyscfg(acStack_74,DAT_0001d9e4);
              *(undefined4 *)(iVar10 + 0x18c) = 0xffffffff;
              stop_timer(*(undefined4 *)(iVar10 + 0x164));
              unix_write(param_1,DAT_0001d9e8,3);
            }
          }
          else {
            sprintf(acStack_44,DAT_0001d9d4,pcVar3);
            bVar1 = 1;
            gsm_push_command2(iVar10,acStack_44,0xffffffff,DAT_0001d9d8,0);
            stop_timer(*(undefined4 *)(iVar10 + 0x164));
          }
        }
      }
    } while (param_2 != (char *)0x0);
  }
  sprintf(acStack_54,DAT_0001d9ec,local_78);
  sprintf(acStack_44,DAT_0001d9f0,*(int *)(param_1 + 0x2ac) + 1);
  setsyscfg(acStack_44,acStack_54);
  return;
}


/* 0001d9f4 handle_cops2 */

void handle_cops2(int param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *__s;
  char acStack_30 [32];
  
  pcVar1 = strchr(param_2,0x22);
  __s = pcVar1 + 1;
  if (pcVar1 != (char *)0x0) {
    pcVar2 = strchr(__s,0x22);
    pcVar1 = DAT_0001da8c;
    if (pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
      sprintf(acStack_30,pcVar1,*(int *)(param_1 + 0x2ac) + 1);
      setsyscfg(acStack_30,__s);
      snprintf((char *)(*(int *)(param_1 + 0x5ac) + 0x1ec),0x13,__s);
      smb_log(param_1,DAT_0001da90,__s);
    }
  }
  return;
}


/* 0001da94 handle_calling_state */

/* WARNING: Removing unreachable block (ram,0x0001dc44) */
/* WARNING: Removing unreachable block (ram,0x0001ddcc) */
/* WARNING: Removing unreachable block (ram,0x0001ddd4) */
/* WARNING: Removing unreachable block (ram,0x0001ddec) */
/* WARNING: Removing unreachable block (ram,0x0001dc50) */
/* WARNING: Removing unreachable block (ram,0x0001dc68) */

void handle_calling_state(int param_1,int param_2,char *param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_24;
  int local_20;
  undefined1 auStack_1c [4];
  
  if (param_4 != 1) {
    if (param_4 == 2) {
      pcVar1 = strchr(param_3,0x2c);
      if (pcVar1 != (char *)0x0) {
        *pcVar1 = '\0';
      }
      iVar3 = atoi(param_3 + 8);
      iVar2 = atoi(pcVar1 + 1);
      if (iVar3 == 0) {
        iVar2 = 0;
      }
      if (iVar2 == 3) {
        iVar2 = 4;
      }
      else if (iVar2 == 2) {
        iVar2 = 3;
      }
      else {
        if (iVar2 - 1U < 2) {
          iVar2 = 2;
        }
        if (iVar2 == 0) goto LAB_0001dda0;
      }
      if (iVar2 != 4) {
        if (iVar2 != 3) {
LAB_0001dd14:
          iVar2 = 0;
          emit_event_to_gsm(param_1,DAT_0001dff8,0);
          uVar4 = DAT_0001dff8;
          goto LAB_0001dfe8;
        }
        *(undefined1 *)(param_2 + 0x229) = 0;
        if ((*DAT_0001e000 != 0) && (*(int *)(param_1 + 0x65c) != 0)) {
          return;
        }
        iVar2 = disable_in(param_1);
        if (iVar2 != 0) {
          pcVar1 = (char *)getsyscfg(DAT_0001e004);
          if (pcVar1 != (char *)0x0) {
            iVar2 = strcmp(pcVar1,DAT_0001e008);
LAB_0001df8c:
            if (iVar2 == 0) {
              return;
            }
          }
LAB_0001df94:
          ata_emit_event(param_1,DAT_0001e00c,0);
LAB_0001dfac:
          gsm_push_command3(param_2,1,0xffffffff);
          return;
        }
LAB_0001dcf8:
        emit_event_to_gsm(param_1,DAT_0001e014,0);
LAB_0001dfd0:
        iVar2 = 0;
        uVar4 = DAT_0001e014;
        goto LAB_0001dfe8;
      }
LAB_0001dc84:
      *(undefined1 *)(param_2 + 0x229) = 0;
      emit_event_to_gsm(param_1,DAT_0001e010,0);
    }
    else {
      if (param_4 != 3) {
        return;
      }
      sscanf(param_3 + 6,DAT_0001e018,auStack_1c,&local_20,&local_24);
      if (local_20 == 0) {
        local_24 = local_20;
      }
      if (local_24 == 3) {
        local_24 = 4;
      }
      else if (local_24 == 2) {
        local_24 = 3;
      }
      else if (local_24 - 1U < 2) {
        local_24 = 2;
      }
      iVar2 = local_24;
      if (local_24 == 0) goto LAB_0001dda0;
      if (local_24 != 4) {
        if (local_24 != 3) goto LAB_0001dfd8;
        *(undefined1 *)(param_2 + 0x229) = 0;
        if ((*DAT_0001e000 != 0) && (*(int *)(param_1 + 0x65c) != 0)) {
          return;
        }
        iVar2 = disable_in(param_1);
        if (iVar2 != 0) {
          pcVar1 = (char *)getsyscfg(DAT_0001e004);
          if (pcVar1 != (char *)0x0) {
            iVar2 = strcmp(pcVar1,DAT_0001e008);
            goto LAB_0001df8c;
          }
          goto LAB_0001df94;
        }
        emit_event_to_gsm(param_1,DAT_0001e014,0);
        goto LAB_0001dfd0;
      }
      *(undefined1 *)(param_2 + 0x229) = 0;
      emit_event_to_gsm(param_1,DAT_0001e010,0);
    }
    iVar2 = 0;
    uVar4 = DAT_0001e04c;
    goto LAB_0001dfe8;
  }
  pcVar1 = strchr(param_3,0x3a);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  iVar2 = atoi(pcVar1 + 1);
  if (*DAT_0001dff4 == 0) {
    if (iVar2 != 0) {
      if (iVar2 != 1) {
        if (iVar2 != 4) {
          if (iVar2 == 3) {
            *(undefined1 *)(param_2 + 0x229) = 0;
            if ((*DAT_0001e000 != 0) && (*(int *)(param_1 + 0x65c) != 0)) {
              return;
            }
            iVar2 = disable_in(param_1);
            if (iVar2 != 0) {
              pcVar1 = (char *)getsyscfg(DAT_0001e004);
              if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_0001e008), iVar2 == 0)) {
                return;
              }
              ata_emit_event(param_1,DAT_0001e00c,0);
              goto LAB_0001dfac;
            }
            goto LAB_0001dcf8;
          }
          goto LAB_0001dd14;
        }
        goto LAB_0001dc84;
      }
      *(char *)(param_2 + 0x229) = *(char *)(param_2 + 0x229) + '\x01';
      if (0x32 < *(byte *)(param_2 + 0x229)) {
        iVar2 = strncmp((char *)(param_2 + 0x1d8),DAT_0001dffc,4);
        if ((iVar2 == 0) || (*DAT_0001e020 != 0)) {
          if (*(int *)(param_2 + 0x220) != 0) {
            gsm_push_command(param_2,DAT_0001e024,1000);
            uVar4 = DAT_0001e028;
            if ((*DAT_0001e000 == 0) &&
               (uVar4 = DAT_0001e030, DAT_0001e02c != (*(uint *)(param_2 + 0x17c) & 0xffff))) {
              uVar4 = DAT_0001e034;
            }
            gsm_push_command(param_2,uVar4,2000);
          }
          if (*DAT_0001e020 == 0) {
            uVar5 = DAT_0001e040;
            uVar4 = DAT_0001e03c;
            if (*DAT_0001e000 == 0) {
              uVar5 = 0xffffffff;
              uVar4 = DAT_0001e044;
            }
            gsm_push_command(param_2,uVar4,uVar5);
          }
          else {
            ata_emit_event(param_2,DAT_0001e038,0);
          }
          if (*(char *)(param_2 + 0x22a) != '\0') {
            start_timer(*(undefined4 *)(param_2 + 0x164),0xffffffff);
          }
          gsm_logout(param_2);
        }
        else {
          ata_emit_event(param_2,DAT_0001e048);
        }
        *(undefined1 *)(param_2 + 0x229) = 0;
        *(undefined1 *)(param_2 + 0x22b) = 0;
      }
      goto LAB_0001dfdc;
    }
  }
  else if (iVar2 != 0) {
LAB_0001dfd8:
    emit_event_to_gsm(param_1);
LAB_0001dfdc:
    iVar2 = 0;
    uVar4 = DAT_0001dff8;
    goto LAB_0001dfe8;
  }
LAB_0001dda0:
  uVar4 = DAT_0001e01c;
  *(char *)(param_2 + 0x229) = (char)iVar2;
  emit_event_to_gsm(param_1,uVar4,iVar2);
  uVar4 = DAT_0001e01c;
LAB_0001dfe8:
  ata_emit_event(param_1,uVar4,iVar2);
  return;
}


/* 0001e050 handle_clcc_state */

void handle_clcc_state(int param_1,int param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 uVar5;
  int local_24;
  undefined1 auStack_20 [4];
  int local_1c;
  
  sscanf(param_3 + 6,DAT_0001e258,&local_1c,auStack_20,&local_24);
  if (local_24 == 0) {
    emit_event_to_gsm(param_1,DAT_0001e25c,0);
    ata_emit_event(param_1,DAT_0001e260,0);
    *(int *)(param_2 + 0x234) = local_1c;
  }
  else if (local_24 == 3) {
    ata_emit_event(param_1,DAT_0001e264,0);
    emit_event_to_gsm(param_1,DAT_0001e264,0);
  }
  else if (local_24 == 4) {
    iVar1 = disable_in(param_1);
    if (iVar1 == 0) {
      pcVar2 = strchr(param_3,0x22);
      if (pcVar2 != (char *)0x0) {
        pcVar2 = pcVar2 + 1;
        pcVar3 = strchr(pcVar2,0x22);
        if (pcVar3 != (char *)0x0) {
          *pcVar3 = '\0';
        }
        if (*(void **)(param_1 + 0x674) != (void *)0x0) {
          free(*(void **)(param_1 + 0x674));
        }
        *(undefined4 *)(param_1 + 0x674) = 0;
        if ((pcVar2 != (char *)0x0) && (sVar4 = strlen(pcVar2), sVar4 != 0)) {
          pcVar2 = strdup(pcVar2);
          uVar5 = DAT_0001e274;
          *(char **)(param_1 + 0x674) = pcVar2;
          __debug_log(4,DAT_0001e278,DAT_0001e27c,DAT_0001e280,uVar5,pcVar2);
        }
      }
      emit_event_to_gsm(param_1,DAT_0001e284,0);
      ata_emit_event(param_1,DAT_0001e284,0);
    }
    else {
      pcVar2 = (char *)getsyscfg(DAT_0001e268);
      if ((pcVar2 == (char *)0x0) || (iVar1 = strcmp(pcVar2,DAT_0001e26c), iVar1 != 0)) {
        ata_emit_event(param_1,DAT_0001e270,0);
        gsm_push_command3(param_2,1,0xffffffff);
      }
    }
  }
  else if (local_24 == 6) {
    if (*(char *)(param_2 + 0x231) == '\0') {
      emit_event_to_gsm(param_1,DAT_0001e290,0);
      uVar5 = DAT_0001e270;
    }
    else {
      uVar5 = DAT_0001e288;
      if (*(int *)(param_2 + 0x234) != local_1c) {
        uVar5 = DAT_0001e28c;
      }
    }
    ata_emit_event(param_1,uVar5,0);
    *(undefined1 *)(param_2 + 0x231) = 0;
  }
  return;
}


/* 0001e294 handle_sim_inserted_checking */

void handle_sim_inserted_checking
               (undefined4 param_1,int param_2,int *param_3,char *param_4,int param_5)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  char acStack_74 [32];
  char acStack_54 [32];
  char acStack_34 [32];
  
  pcVar3 = acStack_74;
  pcVar1 = acStack_74;
  if (*(int *)(param_2 + 400) != 0) {
    *(undefined4 *)(param_2 + 400) = 0;
    return;
  }
  if (param_5 == 1) {
    pcVar1 = strchr(param_4,0x2c);
    if (pcVar1 == (char *)0x0) goto LAB_0001e484;
    iVar2 = atoi(pcVar1 + 1);
    iVar5 = 1;
    if (iVar2 == 1) {
LAB_0001e3dc:
      iVar2 = *(int *)(*param_3 + 0x2ac);
      pcVar3 = acStack_34;
LAB_0001e430:
      sprintf(pcVar3,DAT_0001e49c,iVar2 + 1,DAT_0001e498);
      uVar4 = DAT_0001e4a0;
      pcVar1 = pcVar3;
LAB_0001e478:
      setsyscfg(pcVar1,uVar4);
      *(int *)(param_2 + 0x200) = iVar5;
      goto LAB_0001e484;
    }
    if (iVar2 != 0) goto LAB_0001e484;
LAB_0001e37c:
    iVar5 = *(int *)(*param_3 + 0x2ac);
    pcVar1 = acStack_54;
  }
  else {
    if (param_5 == 2) {
      iVar5 = strncmp(param_4 + 6,DAT_0001e494,5);
    }
    else {
      if (param_5 != 3) {
        if (param_5 != 4) {
          if (param_5 == 5) {
            pcVar3 = strchr(param_4,0x20);
            if (pcVar3 == (char *)0x0) goto LAB_0001e484;
            iVar5 = atoi(pcVar3 + 1);
            if (iVar5 == 1) goto LAB_0001e3dc;
            if (iVar5 != 0) goto LAB_0001e484;
            iVar2 = *(int *)(*param_3 + 0x2ac);
          }
          else {
            if (param_5 != 6) goto LAB_0001e484;
            iVar5 = atoi(param_4 + 6);
            if (iVar5 == 1) {
              iVar2 = *(int *)(*param_3 + 0x2ac);
              goto LAB_0001e430;
            }
            if (iVar5 != 0) goto LAB_0001e484;
            iVar2 = *(int *)(*param_3 + 0x2ac);
            pcVar1 = acStack_34;
          }
          sprintf(pcVar1,DAT_0001e49c,iVar2 + 1,DAT_0001e498);
          uVar4 = DAT_0001e4a4;
          goto LAB_0001e478;
        }
        goto LAB_0001e37c;
      }
      iVar5 = strncmp(param_4 + 7,DAT_0001e494,5);
    }
    if (iVar5 == 0) {
      sprintf(acStack_54,DAT_0001e49c,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001e498);
      setsyscfg(acStack_54,DAT_0001e4a0);
      *(undefined4 *)(param_2 + 0x200) = 1;
      goto LAB_0001e484;
    }
    iVar5 = *(int *)(*param_3 + 0x2ac);
    pcVar1 = acStack_34;
  }
  sprintf(pcVar1,DAT_0001e49c,iVar5 + 1,DAT_0001e498);
  setsyscfg(pcVar1,DAT_0001e4a4);
  *(undefined4 *)(param_2 + 0x200) = 0;
LAB_0001e484:
  send_channel_status(param_2);
  return;
}


/* 0001e4a8 set_cellinfo */

void set_cellinfo(int *param_1,char *param_2)

{
  char *pcVar1;
  char *__s;
  undefined4 local_e4;
  undefined4 local_e0;
  char acStack_dc [32];
  char acStack_bc [32];
  char acStack_9c [128];
  
  if (param_2 != (char *)0x0) {
    pcVar1 = strchr(param_2,0x22);
    __s = acStack_9c;
    if (pcVar1 != (char *)0x0) {
      sscanf(param_2,DAT_0001e590,&local_e0,&local_e4);
      sprintf(__s,DAT_0001e5a4,local_e0,local_e4);
      sprintf(acStack_dc,DAT_0001e598,*(int *)(*param_1 + 0x2ac) + 1,DAT_0001e594);
      goto LAB_0001e584;
    }
  }
  sprintf(acStack_bc,DAT_0001e598,*(int *)(*param_1 + 0x2ac) + 1,DAT_0001e594);
  setsyscfg(acStack_bc,DAT_0001e59c);
  sprintf(acStack_dc,DAT_0001e598,*(int *)(*param_1 + 0x2ac) + 1,DAT_0001e5a0);
  __s = DAT_0001e59c;
LAB_0001e584:
  setsyscfg(acStack_dc,__s);
  return;
}


/* 0001e5a8 handle_creg */

void handle_creg(int param_1,int param_2,int *param_3,char *param_4,int param_5)

{
  byte bVar1;
  int *piVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  int local_1cc;
  int local_1c8;
  char acStack_1c4 [32];
  char acStack_1a4 [64];
  char acStack_164 [32];
  char acStack_144 [32];
  char acStack_124 [32];
  char acStack_104 [32];
  char acStack_e4 [32];
  char acStack_c4 [32];
  char acStack_a4 [128];
  
  if (param_5 == 1) {
    local_1cc = -1;
    local_1c8 = 2;
    memset(acStack_a4,0,0x80);
    pcVar3 = strchr(param_4,0x22);
    if (pcVar3 == (char *)0x0) {
      sscanf(param_4,DAT_0001ec7c,&local_1c8,&local_1cc);
      set_cellinfo(param_3,0);
      if (local_1cc == -1) {
        return;
      }
    }
    else {
      pcVar3 = acStack_a4;
      sscanf(param_4,DAT_0001ec74,&local_1c8,&local_1cc,acStack_a4);
      sVar4 = strlen(acStack_a4);
      if ((sVar4 == 0) || (local_1cc == -1)) {
        local_1c8 = 2;
        sscanf(param_4,DAT_0001ec78,&local_1cc,acStack_a4,pcVar3);
        sVar4 = strlen(acStack_a4);
        if (sVar4 == 0) {
          return;
        }
        if (local_1cc == -1) {
          return;
        }
      }
      set_cellinfo(param_3,acStack_a4);
    }
    sVar4 = strlen(acStack_a4);
    if (sVar4 != 0) {
      emit_gsm_cell_info(param_1,acStack_a4);
    }
    piVar2 = DAT_0001ec80;
    if (((*DAT_0001ec80 == 0) && (local_1c8 == 0)) && (-1 < local_1cc)) {
      gsm_push_command(param_2,DAT_0001ec84,0xffffffff);
    }
    if (local_1cc != 1 && local_1cc != 5) {
      if (*(int *)(param_2 + 0x18c) != 0) {
        sprintf(acStack_c4,DAT_0001ec8c,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001ec88);
        setsyscfg(acStack_c4,DAT_0001ec90);
        sprintf(acStack_e4,DAT_0001ec8c,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001ec94);
        setsyscfg(acStack_e4,DAT_0001ec98);
        sprintf(acStack_104,DAT_0001ec8c,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001ec9c);
        setsyscfg(acStack_104,DAT_0001ec98);
        sprintf(acStack_124,DAT_0001ec8c,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001eca0);
        setsyscfg(acStack_124,DAT_0001eca4);
        sprintf(acStack_144,DAT_0001ec8c,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001eca8);
        setsyscfg(acStack_144,DAT_0001eca4);
        sprintf(acStack_164,DAT_0001ecac,*(int *)(param_1 + 0x2ac) + 1);
        setsyscfg(acStack_164,DAT_0001ecb0);
        sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
        ata_emit_event(param_1,DAT_0001ecb4,0);
        smb_write(param_1,DAT_0001ecb8,7);
        set_timer_interval(*(undefined4 *)(param_2 + 0x110),DAT_0001ecbc);
        if (*(int *)(param_2 + 0x154) != 0) {
          sms_cli_register();
        }
        iVar6 = *(int *)(param_2 + 0x160);
        if ((iVar6 != 0) && (*(char *)(iVar6 + 0x98) == '\x01')) {
          start_timer(*(undefined4 *)(iVar6 + 8),0xffffffff);
          start_timer(*(undefined4 *)(*(int *)(param_2 + 0x160) + 0xc),0xffffffff);
        }
        uVar5 = DAT_0001ecc4;
        if (*(int *)(param_2 + 0x220) != 0) {
          uVar5 = DAT_0001ecc0;
        }
        set_timer_interval(*(undefined4 *)(param_2 + 0x128),uVar5);
        if ((*(int *)(param_2 + 0x200) != 0) && (*(int *)(param_2 + 0x220) == 0)) {
          start_timer(*(undefined4 *)(param_2 + 0x128),0xffffffff);
        }
        if (*(int *)(param_2 + 0x18c) == 1) {
          smb_write(param_1,DAT_0001ecc8,8);
          start_timer(*(undefined4 *)(param_2 + 0x128),0xffffffff);
        }
        unix_write(param_1,DAT_0001eccc,3);
        if (*(int *)(param_1 + 0x114) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 0x114) + 0x118) = 500;
        }
        gsm_push_command(param_2,DAT_0001ecd0,1000);
        *(undefined4 *)(param_2 + 0x18c) = 0;
        start_timer(*(undefined4 *)(param_2 + 0x140),0xffffffff);
      }
      if (*piVar2 == 0) {
        if (*DAT_0001ecd4 == 0) {
          if (1 < local_1cc - 3U) goto LAB_0001ec64;
        }
        else if (local_1cc != 3) goto LAB_0001ec64;
        if (*DAT_0001ecd4 != 0) {
          *(undefined4 *)(param_2 + 0x194) = 0;
        }
        if (((*(char *)(param_2 + 0x22a) != '\0') ||
            (gsm_push_command(param_2,DAT_0001ecd8,DAT_0001ecdc), *(char *)(param_2 + 0x22a) != '\0'
            )) && (bVar1 = *(byte *)(param_2 + 0x22b), *(byte *)(param_2 + 0x22b) = bVar1 + 1,
                  9 < bVar1)) {
          pcVar3 = (char *)get_syscfg(DAT_0001ece0,*(int *)(param_1 + 0x2ac) + 1);
          *(undefined1 *)(param_2 + 0x22b) = 0;
          if ((pcVar3 != (char *)0x0) && (sVar4 = strlen(pcVar3), sVar4 != 0)) {
            sprintf(acStack_1a4,DAT_0001ece4,pcVar3);
            gsm_push_command2(param_2,acStack_1a4,0xffffffff,DAT_0001ece8,0);
            stop_timer(*(undefined4 *)(param_2 + 0x164));
            sprintf(acStack_1c4,DAT_0001ec8c,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001ecec);
            setsyscfg(acStack_1c4,DAT_0001ec98);
          }
        }
      }
      goto LAB_0001ec64;
    }
  }
  else {
    if (param_5 != 2) goto LAB_0001ec64;
    iVar6 = atoi(param_4 + 8);
    if (iVar6 < 2) {
      if (*(int *)(param_2 + 0x18c) != 0) {
        sprintf(acStack_1c4,DAT_0001ec8c,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001ec88);
        setsyscfg(acStack_1c4,DAT_0001ec90);
        sprintf(acStack_164,DAT_0001ec8c,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001ec94);
        setsyscfg(acStack_164,DAT_0001ec98);
        sprintf(acStack_144,DAT_0001ec8c,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001ec9c);
        setsyscfg(acStack_144,DAT_0001ec98);
        sprintf(acStack_124,DAT_0001ec8c,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001eca0);
        setsyscfg(acStack_124,DAT_0001eca4);
        sprintf(acStack_104,DAT_0001ec8c,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001eca8);
        setsyscfg(acStack_104,DAT_0001eca4);
        sprintf(acStack_e4,DAT_0001ecac,*(int *)(param_1 + 0x2ac) + 1);
        setsyscfg(acStack_e4,DAT_0001ecb0);
        sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
        smb_write(param_1,DAT_0001ecb8,7);
        set_timer_interval(*(undefined4 *)(param_2 + 0x128),DAT_0001ecc0);
        if ((*(int *)(param_2 + 0x200) != 0) && (*(int *)(param_2 + 0x220) == 0)) {
          start_timer(*(undefined4 *)(param_2 + 0x128),0xffffffff);
        }
        if (*(int *)(param_2 + 0x18c) == 1) {
          smb_write(param_1,DAT_0001ecc8,8);
          set_timer_interval(*(undefined4 *)(param_2 + 0x128),DAT_0001ecf0);
          start_timer(*(undefined4 *)(param_2 + 0x128),0xffffffff);
        }
        unix_write(param_1,DAT_0001eccc,3);
        if (*(int *)(param_1 + 0x114) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 0x114) + 0x118) = 500;
        }
        gsm_push_command(param_2,DAT_0001ecd0,1000);
        *(undefined4 *)(param_2 + 0x18c) = 0;
        start_timer(*(undefined4 *)(param_2 + 0x140),0xffffffff);
      }
      goto LAB_0001ec64;
    }
  }
  stop_timer(*(undefined4 *)(param_2 + 0x128));
  FUN_0001d260(param_2,param_3);
LAB_0001ec64:
  send_channel_status(param_2);
  return;
}


/* 0001ecf4 handle_cmt */

void handle_cmt(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = DAT_0001ed64;
  memset((void *)(param_2 + 0x8ac),0,DAT_0001ed68);
  if (*piVar1 == 0) {
    *(undefined4 *)(param_2 + 0x8a4) = 1;
  }
  else {
    cdma_sms_decode(param_3,(void *)(param_2 + 0x8ac));
  }
  *(undefined4 *)(param_2 + 0x898) = 1;
  if (*piVar1 != 0) {
    ioctl(*(int *)(param_2 + 0xc),500,param_2 + 0x8b8);
    return;
  }
  return;
}


/* 0001ed6c FUN_0001ed6c */

void FUN_0001ed6c(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  
  iVar1 = disable_in();
  if (iVar1 != 0) {
    uVar5 = *(undefined4 *)(param_1 + 0x5ac);
    pcVar2 = (char *)getsyscfg(DAT_0001ef00);
    if ((pcVar2 != (char *)0x0) && (iVar1 = strcmp(pcVar2,DAT_0001ef04), iVar1 == 0)) {
      return;
    }
    ata_emit_event(param_1,DAT_0001ef08,0);
    gsm_push_command3(uVar5,1,0xffffffff);
    return;
  }
  pcVar6 = (char *)(param_2 + 6);
  pcVar2 = strchr(pcVar6,0x22);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = strchr(pcVar6,0x2c);
    if (pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
    }
    if (*(void **)(param_1 + 0x674) != (void *)0x0) {
      free(*(void **)(param_1 + 0x674));
    }
    *(undefined4 *)(param_1 + 0x674) = 0;
    if ((pcVar6 == (char *)0x0) || (sVar3 = strlen(pcVar6), sVar3 == 0)) goto LAB_0001eed0;
    pcVar2 = strdup(pcVar6);
    uVar5 = DAT_0001ef0c;
    *(char **)(param_1 + 0x674) = pcVar2;
    uVar4 = DAT_0001ef1c;
  }
  else {
    pcVar2 = pcVar2 + 1;
    pcVar6 = strchr(pcVar2,0x22);
    if (pcVar6 != (char *)0x0) {
      *pcVar6 = '\0';
    }
    if (*(void **)(param_1 + 0x674) != (void *)0x0) {
      free(*(void **)(param_1 + 0x674));
    }
    *(undefined4 *)(param_1 + 0x674) = 0;
    if ((pcVar2 == (char *)0x0) || (sVar3 = strlen(pcVar2), sVar3 == 0)) goto LAB_0001eed0;
    pcVar2 = strdup(pcVar2);
    uVar5 = DAT_0001ef0c;
    *(char **)(param_1 + 0x674) = pcVar2;
    uVar4 = DAT_0001ef18;
  }
  __debug_log(4,DAT_0001ef10,DAT_0001ef14,uVar4,uVar5,pcVar2);
LAB_0001eed0:
  emit_event_to_gsm(param_1,DAT_0001ef20,0);
  ata_emit_event(param_1,DAT_0001ef20,0);
  return;
}


/* 0001ef24 FUN_0001ef24 */

void FUN_0001ef24(undefined4 param_1,char *param_2)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
  smb_write(param_1,param_2,sVar1);
  return;
}


/* 0001ef4c FUN_0001ef4c */

void FUN_0001ef4c(int *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_48 [4];
  int local_44;
  char acStack_40 [32];
  char acStack_20 [16];
  
  iVar3 = *param_1;
  sscanf(param_2,DAT_0001f07c,&local_44,auStack_48);
  sprintf(acStack_20,DAT_0001f080,local_44);
  sprintf(acStack_40,DAT_0001f088,*(int *)(*param_1 + 0x2ac) + 1,DAT_0001f084);
  setsyscfg(acStack_40,acStack_20);
  if (local_44 == 99) {
    *(undefined1 *)(iVar3 + 0x7f8) = 0;
  }
  if ((((local_44 < 99) && (*(int *)(*(int *)(iVar3 + 0x5ac) + 0x18c) != 1)) &&
      (*(char *)(iVar3 + 0x7f8) == '\0')) &&
     ((iVar1 = strncmp((char *)(*(int *)(iVar3 + 0x5ac) + 0x1d8),DAT_0001f08c,5), iVar1 == 0 ||
      (*DAT_0001f090 != 0)))) {
    *(undefined1 *)(iVar3 + 0x7f8) = 1;
    smb_write(iVar3,DAT_0001f094,8);
  }
  iVar1 = *(int *)(iVar3 + 0x5ac);
  if (((*(byte *)(iVar1 + 0x22f) < 10) && (local_44 < 10)) &&
     ((iVar2 = *(int *)(iVar1 + 0x160), iVar2 != 0 && (*(char *)(iVar2 + 0x98) == '\x01')))) {
    *(undefined4 *)(iVar2 + 0xa4) = 1;
  }
  *(undefined1 *)(iVar1 + 0x22f) = (undefined1)local_44;
  smb_log(iVar3,DAT_0001f098,local_44);
  return;
}


/* 0001f09c handle_ceer */

void handle_ceer(int param_1,char *param_2)

{
  char *pcVar1;
  int local_a0;
  int local_9c;
  char acStack_98 [128];
  
  if (*DAT_0001f7cc == 0) {
    if ((*DAT_0001f880 != 0) && (pcVar1 = strchr(param_2,0x2c), pcVar1 != (char *)0x0)) {
      param_2 = pcVar1 + 1;
      pcVar1 = strchr(param_2,0x2c);
      if (pcVar1 != (char *)0x0) {
        param_2 = pcVar1 + 1;
      }
    }
    pcVar1 = strchr(param_2,0x22);
    if (pcVar1 != (char *)0x0) {
      param_2 = pcVar1 + 1;
      pcVar1 = strchr(param_2,0x22);
      if (pcVar1 != (char *)0x0) {
        *pcVar1 = '\0';
      }
    }
    emit_hangup_cause(param_1,param_1 + 0x2b4,param_2);
    smb_log(param_1,DAT_0001f87c,param_2);
    pcVar1 = strstr(param_2,DAT_0001f804);
    if (((((((pcVar1 == (char *)0x0) &&
            (pcVar1 = strstr(param_2,DAT_0001f7d8), pcVar1 == (char *)0x0)) &&
           (pcVar1 = strstr(param_2,DAT_0001f884), pcVar1 == (char *)0x0)) &&
          ((pcVar1 = strstr(param_2,DAT_0001f88c), pcVar1 == (char *)0x0 &&
           (pcVar1 = strstr(param_2,DAT_0001f7e4), pcVar1 == (char *)0x0)))) &&
         (((pcVar1 = strstr(param_2,DAT_0001f7ec), pcVar1 == (char *)0x0 &&
           ((pcVar1 = strstr(param_2,DAT_0001f7f4), pcVar1 == (char *)0x0 &&
            (pcVar1 = strstr(param_2,DAT_0001f7fc), pcVar1 == (char *)0x0)))) &&
          (pcVar1 = strstr(param_2,DAT_0001f80c), pcVar1 == (char *)0x0)))) &&
        ((((pcVar1 = strstr(param_2,DAT_0001f814), pcVar1 == (char *)0x0 &&
           (pcVar1 = strstr(param_2,DAT_0001f81c), pcVar1 == (char *)0x0)) &&
          (pcVar1 = strstr(param_2,DAT_0001f824), pcVar1 == (char *)0x0)) &&
         (((pcVar1 = strstr(param_2,DAT_0001f82c), pcVar1 == (char *)0x0 &&
           (pcVar1 = strstr(param_2,DAT_0001f834), pcVar1 == (char *)0x0)) &&
          ((pcVar1 = strstr(param_2,DAT_0001f83c), pcVar1 == (char *)0x0 &&
           ((pcVar1 = strstr(param_2,DAT_0001f84c), pcVar1 == (char *)0x0 &&
            (pcVar1 = strstr(param_2,DAT_0001f854), pcVar1 == (char *)0x0)))))))))) &&
       ((pcVar1 = strstr(param_2,DAT_0001f85c), pcVar1 == (char *)0x0 &&
        ((pcVar1 = strstr(param_2,DAT_0001f864), pcVar1 == (char *)0x0 &&
         (pcVar1 = strstr(param_2,DAT_0001f86c), pcVar1 == (char *)0x0)))))) {
      strstr(param_2,DAT_0001f874);
    }
    ata_emit_event(param_1);
    return;
  }
  memset(acStack_98,0,0x80);
  sscanf(param_2,DAT_0001f7d0,&local_9c,&local_a0);
  if (local_9c == 0) {
    if (local_a0 == 0) {
LAB_0001f110:
      sprintf(acStack_98,DAT_0001f7d8);
    }
    else {
      if (local_a0 == 0x10) {
        ata_emit_event(param_1,DAT_0001f7d4);
        goto LAB_0001f110;
      }
      sprintf(acStack_98,DAT_0001f7dc,param_2);
    }
    emit_hangup_cause(param_1,param_1 + 0x2b4,acStack_98);
    goto LAB_0001f430;
  }
  switch(local_a0) {
  case 1:
    ata_emit_event(param_1,DAT_0001f7e0,0);
    pcVar1 = DAT_0001f7e4;
    break;
  default:
    ata_emit_event(param_1,DAT_0001f878,0);
    sprintf(acStack_98,DAT_0001f7dc,param_2);
    goto LAB_0001f414;
  case 3:
    ata_emit_event(param_1,DAT_0001f7e8,0);
    pcVar1 = DAT_0001f7ec;
    break;
  case 6:
    ata_emit_event(param_1,DAT_0001f7f0,0);
    pcVar1 = DAT_0001f7f4;
    break;
  case 8:
    ata_emit_event(param_1,DAT_0001f7f8,0);
    pcVar1 = DAT_0001f7fc;
    break;
  case 0x10:
    ata_emit_event(param_1,DAT_0001f7d4,0);
    pcVar1 = DAT_0001f7d8;
    break;
  case 0x11:
    ata_emit_event(param_1,DAT_0001f800,0);
    pcVar1 = DAT_0001f804;
    break;
  case 0x12:
    ata_emit_event(param_1,DAT_0001f808,0);
    pcVar1 = DAT_0001f80c;
    break;
  case 0x13:
    ata_emit_event(param_1,DAT_0001f810,0);
    pcVar1 = DAT_0001f814;
    break;
  case 0x15:
    ata_emit_event(param_1,DAT_0001f818,0);
    pcVar1 = DAT_0001f81c;
    break;
  case 0x16:
    ata_emit_event(param_1,DAT_0001f820,0);
    pcVar1 = DAT_0001f824;
    break;
  case 0x1b:
    ata_emit_event(param_1,DAT_0001f828,0);
    pcVar1 = DAT_0001f82c;
    break;
  case 0x1c:
    ata_emit_event(param_1,DAT_0001f830,0);
    pcVar1 = DAT_0001f834;
    break;
  case 0x1d:
    ata_emit_event(param_1,DAT_0001f838,0);
    pcVar1 = DAT_0001f83c;
    break;
  case 0x1f:
    ata_emit_event(param_1,DAT_0001f840,0);
    pcVar1 = DAT_0001f844;
    break;
  case 0x22:
    ata_emit_event(param_1,DAT_0001f848,0);
    pcVar1 = DAT_0001f84c;
    break;
  case 0x26:
    ata_emit_event(param_1,DAT_0001f850,0);
    pcVar1 = DAT_0001f854;
    break;
  case 0x29:
    ata_emit_event(param_1,DAT_0001f858,0);
    pcVar1 = DAT_0001f85c;
    break;
  case 0x2a:
    ata_emit_event(param_1,DAT_0001f860,0);
    pcVar1 = DAT_0001f864;
    break;
  case 0x2b:
    ata_emit_event(param_1,DAT_0001f868,0);
    pcVar1 = DAT_0001f86c;
    break;
  case 0x2c:
    ata_emit_event(param_1,DAT_0001f870,0);
    pcVar1 = DAT_0001f874;
  }
  sprintf(acStack_98,pcVar1);
LAB_0001f414:
  emit_hangup_cause(param_1,param_1 + 0x2b4,acStack_98);
LAB_0001f430:
  smb_log(param_1,DAT_0001f87c,acStack_98);
  return;
}


/* 0001f890 handle_cgatt */

void handle_cgatt(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_30 [32];
  
  emit_gsm_cgatt_info();
  iVar1 = atoi(param_2);
  sprintf(acStack_30,DAT_0001f8e8,*(int *)(param_1 + 0x2ac) + 1);
  uVar2 = DAT_0001f8f0;
  if (iVar1 == 1) {
    uVar2 = DAT_0001f8ec;
  }
  setsyscfg(acStack_30,uVar2);
  return;
}


/* 0001f8f4 handle_cgreg */

void handle_cgreg(int param_1,char *param_2)

{
  undefined4 uVar1;
  int local_30;
  undefined1 auStack_2c [4];
  char acStack_28 [32];
  
  sscanf(param_2,DAT_0001f954,auStack_2c,&local_30);
  sprintf(acStack_28,DAT_0001f958,*(int *)(param_1 + 0x2ac) + 1);
  uVar1 = DAT_0001f95c;
  if (local_30 == 5 || local_30 == 1) {
    uVar1 = DAT_0001f960;
  }
  setsyscfg(acStack_28,uVar1);
  return;
}


/* 0001f964 iccid_format_check */

undefined4 iccid_format_check(char *param_1)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  
  sVar2 = strlen(param_1);
  if ((int)sVar2 < 0xc) {
    return 0xffffffff;
  }
  iVar3 = 0;
  if (0 < (int)sVar2) {
    do {
      pcVar1 = param_1 + iVar3;
      iVar3 = iVar3 + 1;
      if (*pcVar1 != '0' && *pcVar1 != ' ') {
        return 0;
      }
    } while (iVar3 < (int)sVar2);
  }
  return 0xffffffff;
}


/* 0001f9b0 handle_dtmf */

void handle_dtmf(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_c;
  undefined1 local_b;
  
  local_b = (undefined1)((ushort)*DAT_0001faa4 >> 8);
  local_c = (undefined1)*DAT_0001faa4;
  iVar1 = atoi(param_2);
  local_c = (undefined1)iVar1;
  if (iVar1 - 0x30U < 10) {
    ata_emit_event(param_1,DAT_0001faa8,&local_c);
    iVar1 = *(int *)(param_1 + 0x2ac);
    uVar2 = DAT_0001fab4;
  }
  else if (iVar1 == 0x23) {
    ata_emit_event(param_1,DAT_0001fab8,&local_c);
    iVar1 = *(int *)(param_1 + 0x2ac);
    uVar2 = DAT_0001fabc;
  }
  else {
    if (iVar1 != 0x2a) {
      return;
    }
    ata_emit_event(param_1,DAT_0001fac0,&local_c);
    iVar1 = *(int *)(param_1 + 0x2ac);
    uVar2 = DAT_0001fac4;
  }
  __debug_log(4,DAT_0001faac,DAT_0001fab0,uVar2,DAT_0001fac8,iVar1 + 1,local_c);
  return;
}


/* 0001facc handle_dtmf2 */

void handle_dtmf2(int param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char local_1c;
  undefined1 local_1b;
  
  uVar4 = DAT_0001fbd8;
  cVar1 = *param_2;
  local_1b = (undefined1)((ushort)*DAT_0001fbd0 >> 8);
  local_1c = (char)*DAT_0001fbd0;
  if (cVar1 == '#') {
    local_1c = cVar1;
    ata_emit_event(param_1,DAT_0001fbd4,&local_1c);
    iVar3 = *(int *)(param_1 + 0x2ac);
    uVar2 = DAT_0001fbe4;
    uVar4 = DAT_0001fbd8;
  }
  else if (cVar1 == '*') {
    local_1c = cVar1;
    ata_emit_event(param_1,DAT_0001fbe8,&local_1c);
    iVar3 = *(int *)(param_1 + 0x2ac);
    uVar2 = 0x700;
  }
  else {
    iVar3 = atoi(param_2);
    local_1c = (char)iVar3 + '0';
    ata_emit_event(param_1,DAT_0001fbec,&local_1c);
    iVar3 = *(int *)(param_1 + 0x2ac);
    uVar2 = DAT_0001fbf0;
  }
  __debug_log(4,DAT_0001fbdc,DAT_0001fbe0,uVar2,uVar4,iVar3 + 1,local_1c);
  return;
}


/* 0001fbf4 smb_sms_limit_report */

void smb_sms_limit_report(int param_1)

{
  char *__format;
  int iVar1;
  char acStack_2c [32];
  
  __format = DAT_0001fc70;
  if (*(int *)(param_1 + 0x110) != 0) {
    iVar1 = *(int *)(param_1 + 0x850);
    if ((iVar1 != -1) || (*(int *)(param_1 + 0x854) != -1)) {
      if (0 < iVar1) {
        *(int *)(param_1 + 0x850) = iVar1 + -1;
      }
      if (0 < *(int *)(param_1 + 0x854)) {
        *(int *)(param_1 + 0x854) = *(int *)(param_1 + 0x854) + -1;
      }
      iVar1 = sprintf(acStack_2c,__format,*(undefined4 *)(param_1 + 0x850),
                      *(undefined4 *)(param_1 + 0x854));
      smb_write(param_1,acStack_2c,iVar1);
    }
  }
  return;
}


/* 0001fc74 mc8618_dump_pdu */

void mc8618_dump_pdu(undefined4 param_1,int param_2)

{
  if (0 < param_2) {
    do {
      param_2 = param_2 + -1;
    } while (param_2 != 0);
    return;
  }
  return;
}


/* 0001fc88 parse_tty_info */

/* WARNING: Type propagation algorithm not settling */

void parse_tty_info(int *param_1,char *param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 local_4bc;
  int local_4b8 [3];
  int local_4ac;
  undefined4 local_4a8;
  int local_4a4;
  int local_4a0;
  int local_49c;
  undefined4 local_498;
  int local_494;
  int local_490;
  undefined4 local_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  undefined4 local_47c;
  undefined4 uStack_478;
  char acStack_474 [32];
  char acStack_454 [16];
  char acStack_444 [32];
  char acStack_424 [32];
  char acStack_404 [32];
  char acStack_3e4 [32];
  char acStack_3c4 [32];
  char acStack_3a4 [32];
  char acStack_384 [32];
  char acStack_364 [32];
  char acStack_344 [32];
  char acStack_324 [32];
  char acStack_304 [32];
  char acStack_2e4 [32];
  char acStack_2c4 [32];
  char acStack_2a4 [32];
  char acStack_284 [32];
  char acStack_264 [32];
  char acStack_244 [32];
  char acStack_224 [32];
  char acStack_204 [32];
  char acStack_1e4 [32];
  char acStack_1c4 [64];
  char acStack_184 [128];
  char acStack_104 [32];
  char acStack_e4 [32];
  char acStack_c4 [64];
  char acStack_84 [32];
  char acStack_64 [64];
  
  iVar11 = *param_1;
  iVar10 = *(int *)(iVar11 + 0x5ac);
  if (param_3 == 0) {
    return;
  }
  if (param_1[0x226] == 0 && param_3 < 2) {
    return;
  }
  ata_emit_event(iVar10,DAT_00020c48,0);
  send_at_receive(*param_1,param_2);
  if (*(char *)(iVar11 + 0x595) != '\0') {
    __debug_log(4,DAT_00020c50,DAT_00020c54,DAT_00020c58,DAT_00020c4c,*(int *)(*param_1 + 0x2ac) + 1
                ,param_3,param_2);
  }
  iVar3 = strncasecmp(param_2,DAT_00020c5c,8);
  if (iVar3 == 0) {
    FUN_0001ef24(iVar11,param_2,param_3);
    return;
  }
  iVar3 = strncasecmp(param_2,DAT_00020c60,9);
  if (iVar3 == 0) {
    gsm_push_command(iVar10,DAT_00020c64,0xffffffff);
    FUN_0001ef24(iVar11,param_2,param_3);
    if (*(int *)(iVar10 + 0x8d0) != 2) {
      return;
    }
    iVar11 = *DAT_00020c68;
    *(undefined4 *)(iVar10 + 0x8d0) = 0;
    if (iVar11 != 0) {
      return;
    }
    if (*(char *)(iVar10 + 0x17d) != '\0') {
      return;
    }
    gsm_push_command(iVar10,DAT_00020c6c,2000);
    return;
  }
  iVar3 = strncasecmp(param_2,DAT_00020c70,10);
  if (iVar3 == 0) {
    return;
  }
  start_timer(*(undefined4 *)(*(int *)(iVar11 + 0x5bc) + 4),0xffffffff);
  iVar3 = strncasecmp(param_2,DAT_00020c74,8);
  if (iVar3 == 0) {
    ata_emit_event(iVar11,DAT_00020c78,0);
    emit_event_to_gsm(iVar11,DAT_00020c78,0);
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020c7c,4);
  if ((iVar3 == 0) || (iVar3 = strcasecmp(param_2,DAT_00020c80), iVar3 == 0)) {
    iVar3 = disable_in(iVar11);
    if (iVar3 != 0) {
      pcVar4 = (char *)getsyscfg(DAT_00020c84);
      if ((pcVar4 != (char *)0x0) && (iVar3 = strcmp(pcVar4,DAT_00020c88), iVar3 == 0)) {
        return;
      }
      ata_emit_event(iVar11,DAT_00020c8c,0);
      gsm_push_command3(iVar10,1,0xffffffff);
      return;
    }
    ata_emit_event(iVar11,DAT_00020c90,0);
    if (*(int *)(iVar11 + 0x114) != 0) {
      ata_emit_event(*(int *)(iVar11 + 0x114),DAT_00020c94,0);
    }
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020c98,5);
  if (iVar3 == 0) {
    emit_event_to_gsm(iVar11,DAT_00020ec4,0);
    ata_emit_event(iVar11,DAT_00020ec8,0);
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020c9c,5);
  if (iVar3 == 0) {
    if (*DAT_00020c68 == 0) {
      iVar3 = strncasecmp(param_2 + 7,DAT_00020ca4,3);
      if (iVar3 == 0) {
        emit_event_to_gsm(iVar11,DAT_00020ea8,param_2 + 7);
      }
      else {
        pcVar4 = strstr(param_2,DAT_00020ca8);
        if (pcVar4 != (char *)0x0) {
          emit_event_to_gsm(iVar11,DAT_00020ea8,DAT_00020ca8);
        }
        pcVar4 = strstr(param_2,DAT_00020cac);
        if (pcVar4 != (char *)0x0) {
          emit_event_to_gsm(iVar11,DAT_00020ea8,DAT_00020cac);
        }
        pcVar4 = strstr(param_2,DAT_00020cb0);
        if (pcVar4 != (char *)0x0) {
          *DAT_00020cb4 = 1;
        }
      }
    }
    else {
      emit_event_to_gsm(iVar11,DAT_00020ea8,DAT_00020ca0);
    }
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020cb8,4);
  if (iVar3 == 0) {
    iVar3 = strncasecmp(param_2 + 6,DAT_00020cbc,9);
    if ((iVar3 == 0) || (iVar3 = strncasecmp(param_2 + 6,DAT_00020cc0,8), iVar3 == 0)) {
      emit_event_to_gsm(iVar11,DAT_00020ea8,DAT_00020cc4);
    }
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020cc8,10);
  if ((((iVar3 == 0) || (iVar3 = strncasecmp(param_2,DAT_00020ccc,9), iVar3 == 0)) ||
      (iVar3 = strncasecmp(param_2,DAT_00020cd0,4), iVar3 == 0)) ||
     ((iVar3 = strncasecmp(param_2,DAT_00020cd4,5), iVar3 == 0 ||
      (iVar3 = strncasecmp(param_2,DAT_00020cd8,6), iVar3 == 0)))) {
    if ((*(char *)(iVar10 + 0x231) == '\0') && (*DAT_00020c68 == 0)) {
      emit_event_to_gsm(iVar11,DAT_00020cdc,0);
      ata_emit_event(iVar11,DAT_00020c8c,0);
    }
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020ce0,5);
  if ((iVar3 == 0) || (iVar3 = strncasecmp(param_2,DAT_00020ce4,6), iVar3 == 0)) {
    emit_event_to_gsm(iVar11,DAT_00020ec4,0);
    ata_emit_event(iVar11,DAT_00020ec8,0);
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020ce8,5);
  if (iVar3 == 0) {
    handle_ceer(iVar11,param_2 + 7);
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020cec,0xf);
  if ((iVar3 == 0) || (iVar3 = strncasecmp(param_2,DAT_00020cf0,0x10), iVar3 == 0)) {
    sprintf(acStack_84,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020e4c);
    setsyscfg(acStack_84,DAT_00020cf4);
    uVar9 = get_syscfg(DAT_00020cf8,*(int *)(*param_1 + 0x2ac) + 1);
    __debug_log(4,DAT_00020c50,DAT_00020c54,0x790,DAT_00020cfc,uVar9);
    pcVar4 = DAT_00020d00;
    if (*DAT_00020e04 == 0) {
      pcVar4 = DAT_00020d04;
    }
    sprintf(acStack_64,pcVar4,uVar9);
    gsm_push_command2(iVar10,acStack_64,0xffffffff,DAT_00020d08,0);
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020d0c,0xe);
  if ((iVar3 == 0) || (iVar3 = strncasecmp(param_2,DAT_00020d10,0xf), iVar3 == 0)) {
    sprintf(acStack_e4,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020e4c);
    setsyscfg(acStack_e4,DAT_00020d08);
    uVar9 = get_syscfg(DAT_00020d14,*(int *)(*param_1 + 0x2ac) + 1);
    __debug_log(4,DAT_00020c50,DAT_00020c54,DAT_00020d1c,DAT_00020d18,uVar9);
    pcVar4 = DAT_00020d00;
    if (*DAT_00020e04 == 0) {
      pcVar4 = DAT_00020d04;
    }
    sprintf(acStack_c4,pcVar4,uVar9);
    gsm_push_command2(iVar10,acStack_c4,0xffffffff,DAT_00020d08,0);
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020d20,0xe);
  if ((iVar3 == 0) || (iVar3 = strncasecmp(param_2,DAT_00020d24,0xf), iVar3 == 0)) {
    sprintf(acStack_104,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020e4c);
    setsyscfg(acStack_104,DAT_00020d28);
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020d2c,5);
  if (iVar3 == 0) {
    handle_creg(iVar11,iVar10,param_1,param_2,1);
    return;
  }
  iVar3 = strncasecmp(param_2,DAT_00020d30,6);
  if (iVar3 == 0) {
    handle_creg(iVar11,iVar10,param_1,param_2,2);
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020d34,4);
  if (iVar3 == 0) {
    FUN_0001ef4c(param_1,param_2 + 5);
    return;
  }
  iVar3 = strncasecmp(param_2,DAT_00020d38,5);
  if (iVar3 == 0) {
    handle_calling_state(iVar11,iVar10,param_2,1);
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020d3c,9);
  if (iVar3 == 0) {
    handle_dtmf(iVar11,param_2 + 0xb);
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020d40,5);
  if (iVar3 == 0) {
    handle_calling_state(iVar11,iVar10,param_2,2);
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020d44,5);
  if (iVar3 == 0) {
    handle_clcc_state(iVar11,iVar10,param_2);
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020d48,6);
  if (iVar3 == 0) {
    handle_cgatt(iVar11,param_2 + 8);
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020d4c,6);
  if (iVar3 == 0) {
    handle_cgreg(iVar11,param_2);
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020d50,5);
  if (iVar3 == 0) {
    if (*DAT_00020d54 != 0) {
      return;
    }
    pcVar4 = strchr(param_2,0x2c);
    if (pcVar4 == (char *)0x0) {
      return;
    }
    pcVar4 = pcVar4 + 1;
    cVar1 = *pcVar4;
    while (cVar1 == ' ') {
      pcVar4 = pcVar4 + 1;
      cVar1 = *pcVar4;
    }
    local_490 = atoi(pcVar4);
    uVar9 = *(undefined4 *)(iVar10 + 0x154);
LAB_000206ac:
    add_sms_index(iVar10,uVar9,local_490);
    return;
  }
  iVar3 = strncasecmp(param_2,DAT_00020d58,5);
  if ((iVar3 == 0) || (iVar3 = strncasecmp(param_2,DAT_00020d5c,4), iVar3 == 0)) {
    if (*DAT_00020d54 != 0) {
      return;
    }
    handle_cmt(iVar11,param_1,param_2);
    return;
  }
  iVar3 = strncasecmp(param_2,DAT_00020d60,5);
  if ((iVar3 == 0) || (iVar3 = strncasecmp(param_2,DAT_00020d64,4), iVar3 == 0)) {
    if (*DAT_00020d54 != 0) {
      return;
    }
    iVar3 = *DAT_00020e04;
    param_1[0x227] = 1;
    param_1[0x229] = 1;
    if (iVar3 == 0) {
      return;
    }
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020d68,5);
  if (iVar3 == 0) {
    sscanf(param_2 + 6,DAT_00020d6c,&local_490);
    if (*DAT_00020d54 != 0) {
      return;
    }
    uVar9 = *(undefined4 *)(iVar10 + 0x154);
    goto LAB_000206ac;
  }
  iVar3 = strncasecmp(param_2,DAT_00020d70,5);
  if (iVar3 == 0) {
    FUN_0001ed6c(iVar11,param_2);
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020d74,3);
  if (iVar3 == 0) {
    param_2 = (char *)chop(param_2);
    if (*(void **)(iVar11 + 0x674) != (void *)0x0) {
      free(*(void **)(iVar11 + 0x674));
    }
    *(undefined4 *)(iVar11 + 0x674) = 0;
    sVar5 = strlen(param_2 + 5);
    if (sVar5 != 0) {
      pcVar4 = strdup(param_2 + 5);
      *(char **)(iVar11 + 0x674) = pcVar4;
    }
    __debug_log(4,DAT_00020c50,DAT_00020c54,DAT_00020d7c,DAT_00020d78,
                *(undefined4 *)(iVar11 + 0x674));
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020d80,5);
  if (iVar3 == 0) {
    __debug_log(4,DAT_00020c50,DAT_00020c54,DAT_00020d88,DAT_00020d84,param_2);
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020d8c,8);
  if (iVar3 == 0) {
    pcVar4 = (char *)getsyscfg(DAT_00020d90);
    if ((pcVar4 == (char *)0x0) || (sVar5 = strlen(pcVar4), sVar5 == 0)) {
      pcVar4 = DAT_00020d94;
    }
    if (pcVar4 != (char *)0x0) {
      sVar5 = strlen(pcVar4);
      iVar3 = strncmp(param_2 + 10,pcVar4,sVar5);
      if (iVar3 == 0) {
        stop_timer(*(undefined4 *)(iVar10 + 0x124));
      }
    }
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020d98,7);
  if (iVar3 == 0) {
    handle_sim_inserted_checking(iVar11,iVar10,param_1,param_2,1);
    goto LAB_00023070;
  }
  iVar3 = strncmp((char *)(iVar10 + 0x1d8),DAT_00020ca8,5);
  if (((((iVar3 == 0) || (*DAT_00020d9c != 0)) || (*DAT_00020c68 != 0)) || (*DAT_00020e04 != 0)) &&
     (iVar3 = strncasecmp(param_2,DAT_00020da0,5), iVar3 == 0)) {
    handle_sim_inserted_checking(iVar11,iVar10,param_1,param_2,3);
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020da4,0x1a);
  if (iVar3 == 0) {
    handle_sim_inserted_checking(iVar11,iVar10,param_1,param_2,4);
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020da8,6);
  if (iVar3 == 0) {
    handle_sim_inserted_checking(iVar11,iVar10,param_1,param_2,5);
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020dac,5);
  if (iVar3 == 0) {
    handle_sim_inserted_checking(iVar11,iVar10,param_1,param_2,6);
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020db0,5);
  if (((iVar3 == 0) || (iVar3 = strncasecmp(param_2,DAT_00020db4,4), iVar3 == 0)) ||
     ((iVar3 = strncasecmp(param_2,DAT_00020db8,5), iVar3 == 0 ||
      (iVar3 = strncasecmp(param_2,DAT_00020dbc,8), iVar3 == 0)))) {
    iVar3 = strncasecmp(param_2,DAT_00020dbc,8);
    if (iVar3 == 0) {
      param_2[7] = '\"';
    }
    pcVar4 = strchr(param_2,0x22);
    if (pcVar4 != (char *)0x0) {
      pcVar4 = pcVar4 + 1;
      pcVar6 = strchr(pcVar4,0x22);
      if (pcVar6 != (char *)0x0) {
        *pcVar6 = '\0';
      }
      if (*DAT_00020e04 == 0) {
        sVar5 = strlen(pcVar4);
        iVar3 = 0;
        if (sVar5 != 0xf) {
          return;
        }
        do {
          iVar7 = isdigit((uint)(byte)pcVar4[iVar3]);
          iVar3 = iVar3 + 1;
          if (iVar7 == 0) {
            return;
          }
        } while (iVar3 < 0xf);
      }
      sprintf(acStack_104,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020dc0);
      setsyscfg(acStack_104,pcVar4);
      if (*(void **)(iVar11 + 0x678) != (void *)0x0) {
        free(*(void **)(iVar11 + 0x678));
      }
      pcVar6 = strdup(pcVar4);
      *(char **)(iVar11 + 0x678) = pcVar6;
      snprintf(acStack_184,0x80,DAT_00020dc4,pcVar4);
      sVar5 = strlen(acStack_184);
      smb_write(iVar11,acStack_184,sVar5);
      stop_timer(*(undefined4 *)(iVar10 + 0x144));
    }
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020dc8,10);
  if ((iVar3 == 0) && (*(char *)(iVar10 + 0x22a) != '\0')) {
    pcVar4 = (char *)get_syscfg(DAT_00020dcc,*(int *)(iVar11 + 0x2ac) + 1);
    if ((pcVar4 != (char *)0x0) && (sVar5 = strlen(pcVar4), sVar5 != 0)) {
      if (*DAT_00020dd0 == 0) {
        sprintf(acStack_1c4,DAT_00020dd4,pcVar4);
        gsm_push_command2(iVar10,acStack_1c4,0xffffffff,DAT_00020dd8,0);
        stop_timer(*(undefined4 *)(iVar10 + 0x164));
        sprintf(acStack_104,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020e68);
        setsyscfg(acStack_104,DAT_00020e74);
      }
      else {
        start_timer(*(undefined4 *)(iVar10 + 0x164),0xffffffff);
      }
    }
    if (*DAT_00020d9c != 0) {
      *(undefined4 *)(iVar10 + 0x194) = 0;
      module_audio_device_settings(iVar10);
      set_default_settings(iVar10);
    }
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020dc8,10);
  if (iVar3 == 0) {
    get_imsi(iVar10);
    pcVar4 = (char *)get_syscfg(DAT_00020ddc,*(int *)(*(int *)(iVar10 + 0x10c) + 0x2ac) + 1);
    if ((pcVar4 != (char *)0x0) && (sVar5 = strlen(pcVar4), sVar5 == 0)) {
      get_iccid(iVar10);
    }
    if (*DAT_00020d9c != 0) {
      *(undefined4 *)(iVar10 + 0x194) = 0;
      module_audio_device_settings(iVar10);
      set_default_settings(iVar10);
    }
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020de0,5);
  if (iVar3 == 0) {
    pcVar4 = param_2 + 7;
    pcVar6 = strchr(pcVar4,0x22);
    if (pcVar6 != (char *)0x0) {
      pcVar4 = pcVar6 + 1;
      pcVar6 = strchr(pcVar4,0x22);
      if (pcVar6 != (char *)0x0) {
        *pcVar6 = '\0';
      }
    }
    pcVar6 = (char *)getsyscfg(DAT_00020e18);
    iVar3 = 0;
    if ((pcVar6 != (char *)0x0) && (sVar5 = strlen(pcVar6), sVar5 != 0)) {
      iVar3 = atoi(pcVar6);
    }
    pcVar6 = (char *)get_syscfg(DAT_00020de4,*(int *)(iVar11 + 0x2ac) + 1);
    cVar1 = *pcVar4;
    while (cVar1 == ' ') {
      pcVar4 = pcVar4 + 1;
      cVar1 = *pcVar4;
    }
    if (((pcVar6 == (char *)0x0) || (sVar5 = strlen(pcVar6), sVar5 == 0)) ||
       (iVar7 = strncmp(pcVar6,pcVar4,sVar5), iVar7 == 0)) {
      if (*(char *)(iVar10 + 0x238) == '\0' && iVar3 == 0) {
        uVar9 = DAT_00020dec;
        if (*DAT_00020e04 != 0) {
          uVar9 = DAT_00020de8;
        }
        gsm_push_command(iVar10,uVar9,0xffffffff);
      }
    }
    else {
      if (iVar3 == 0) {
        sprintf(acStack_104,DAT_00020e20,*(int *)(iVar11 + 0x2ac) + 1,DAT_00020e24);
        setsyscfg(acStack_104,DAT_00020e74);
        uVar9 = DAT_00020dec;
        if (*DAT_00020e04 != 0) {
          uVar9 = DAT_00020de8;
        }
        gsm_push_command(iVar10,uVar9,0xffffffff);
      }
      sms_limit_reset(*(undefined4 *)(iVar11 + 0x2a4));
      sim_exp_reset(*(undefined4 *)(iVar11 + 0x298),0);
    }
    sprintf(acStack_1e4,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020df0);
    setsyscfg(acStack_1e4,pcVar4);
    snprintf(acStack_184,0x80,DAT_00020df4,pcVar4);
    *(undefined4 *)(iVar10 + 0x8e4) = 1;
    sVar5 = strlen(acStack_184);
    smb_write(iVar11,acStack_184,sVar5);
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020df8,5);
  if (iVar3 == 0) {
    pcVar4 = param_2 + 6;
    iVar3 = iccid_format_check(pcVar4);
    if (iVar3 < 0) {
      return;
    }
    sprintf(acStack_204,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020e3c);
    setsyscfg(acStack_204,pcVar4);
    smb_log(iVar11,DAT_00020e00,pcVar4);
    goto LAB_00023070;
  }
  if ((*DAT_00020e9c != 0) && (iVar3 = strncasecmp(param_2,DAT_00020dfc,6), iVar3 == 0)) {
    pcVar4 = param_2 + 7;
    iVar3 = iccid_format_check(pcVar4);
    if (iVar3 < 0) {
      return;
    }
    sprintf(acStack_224,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020e3c);
    setsyscfg(acStack_224,pcVar4);
    smb_log(iVar11,DAT_00020e00,pcVar4);
    goto LAB_00023070;
  }
  piVar2 = DAT_00020e04;
  if ((*DAT_00020e04 != 0) && (iVar3 = strncasecmp(param_2,DAT_00020e08,9), iVar3 == 0)) {
    iVar3 = iccid_format_check(param_2 + 0xc);
    if (iVar3 < 0) {
      return;
    }
    sprintf(acStack_244,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020e3c);
    setsyscfg(acStack_244,param_2 + 0xc);
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00020e0c,5);
  if (iVar3 == 0) {
    iVar3 = 0;
    pcVar4 = param_2;
    do {
      pcVar4 = strchr(pcVar4,0x22);
      if (pcVar4 == (char *)0x0) break;
      iVar3 = iVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (iVar3 < 3);
    if ((iVar3 == 3) && (*pcVar4 != '\"')) {
      pcVar6 = strchr(pcVar4,0x22);
      uVar9 = DAT_00020e10;
      iVar3 = 0;
      if (pcVar6 != (char *)0x0) {
        *pcVar6 = '\0';
      }
      __debug_log(4,DAT_00020f14,DAT_00020f18,DAT_00020e14,uVar9,pcVar4);
      pcVar8 = (char *)getsyscfg(DAT_00020e18);
      if (((pcVar8 == (char *)0x0) || (sVar5 = strlen(pcVar8), sVar5 == 0)) ||
         (iVar3 = atoi(pcVar8), iVar3 == 0)) {
        pcVar8 = (char *)(iVar10 + 0x238);
        memset(pcVar8,iVar3,0x20);
        pcVar6 = strstr(pcVar6 + 1,DAT_00020e1c);
        if ((pcVar6 != (char *)0x0) && (*pcVar4 != '+')) {
          *(undefined1 *)(iVar10 + 0x238) = 0x2b;
        }
        sVar5 = strlen(pcVar8);
        strncpy((char *)(iVar10 + sVar5 + 0x238),pcVar4,0x1e);
        sms_cli_register(*(undefined4 *)(iVar10 + 0x154));
        sprintf(acStack_244,DAT_00020e20,*(int *)(iVar11 + 0x2ac) + 1,DAT_00020e24);
        setsyscfg(acStack_244,pcVar8);
      }
    }
    if (*(void **)(iVar10 + 0x168) != (void *)0x0) {
      free(*(void **)(iVar10 + 0x168));
    }
    *(undefined4 *)(iVar10 + 0x168) = 0;
    goto LAB_00023070;
  }
  if (((0xd < param_3) && (iVar3 = strncasecmp(param_2 + param_3 + -9,DAT_00020e28,9), iVar3 == 0))
     || (iVar3 = strncmp(param_2,DAT_00020e2c,3), iVar3 == 0)) {
LAB_00021438:
    if (*(char *)(iVar11 + 0x595) != '\0') {
      __debug_log(4,DAT_00020f14,DAT_00020f18,DAT_00020e38,DAT_00020e34,*(int *)(iVar11 + 0x2ac) + 1
                 );
    }
    unix_write(iVar11,DAT_00020e58,2);
    unix_write(iVar11,DAT_00020e5c,3);
    sprintf(acStack_244,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020e60);
    setsyscfg(acStack_244,DAT_00020e64);
    sprintf(acStack_264,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020e68);
    setsyscfg(acStack_264,DAT_00020e74);
    sprintf(acStack_284,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020e6c);
    setsyscfg(acStack_284,DAT_00020e74);
    sprintf(acStack_2a4,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020e70);
    setsyscfg(acStack_2a4,DAT_00020e74);
    sprintf(acStack_2c4,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020e78);
    setsyscfg(acStack_2c4,DAT_00020e80);
    sprintf(acStack_2e4,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020e7c);
    setsyscfg(acStack_2e4,DAT_00020e80);
    sprintf(acStack_304,DAT_00020e84,*(int *)(iVar11 + 0x2ac) + 1);
    setsyscfg(acStack_304,DAT_00020e88);
    sms_cli_register(*(undefined4 *)(*(int *)(iVar11 + 0x5ac) + 0x154));
    sprintf(acStack_324,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020e3c);
    setsyscfg(acStack_324,DAT_00020e74);
    *(undefined4 *)(iVar10 + 0x8e4) = 0;
    *(undefined4 *)(iVar10 + 0x18c) = 0xffffffff;
    *(undefined4 *)(iVar10 + 0x194) = 0;
    if (*(char *)(iVar10 + 0x22a) != '\0') {
      start_timer(*(undefined4 *)(iVar10 + 0x164));
    }
    stop_timer(*(undefined4 *)(iVar10 + 300));
    goto LAB_00023070;
  }
  if (*piVar2 != 0) {
    iVar3 = strncmp(param_2,DAT_00020e30,7);
    if (iVar3 == 0) goto LAB_00021438;
    if ((*piVar2 != 0) && (iVar3 = strncmp(param_2,DAT_00020e40,5), iVar3 == 0)) {
      iVar3 = atoi(param_2 + 6);
      if (iVar3 == 1) {
        sprintf(acStack_344,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020e4c);
        setsyscfg(acStack_344,DAT_00020e44);
        *(undefined4 *)(iVar10 + 0x200) = 1;
        set_timer_interval(*(undefined4 *)(iVar10 + 0x110),DAT_00020e48);
        start_timer(*(undefined4 *)(iVar10 + 0x110),0xffffffff);
      }
      else if (iVar3 == 0) {
        sprintf(acStack_364,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020e4c);
        setsyscfg(acStack_364,DAT_00020e50);
        *(undefined4 *)(iVar10 + 0x200) = 0;
        *(undefined4 *)(iVar10 + 0x18c) = 0xffffffff;
      }
      goto LAB_00023070;
    }
  }
  iVar3 = strncmp(param_2,DAT_00020e54,9);
  if (iVar3 == 0) {
    clear_cmd_list(iVar10);
    unix_write(iVar11,DAT_00020e58,2);
    unix_write(iVar11,DAT_00020e5c,3);
    sprintf(acStack_364,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020e60);
    setsyscfg(acStack_364,DAT_00020e64);
    sprintf(acStack_344,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020e68);
    setsyscfg(acStack_344,DAT_00020e74);
    sprintf(acStack_384,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020e6c);
    setsyscfg(acStack_384,DAT_00020e74);
    sprintf(acStack_3a4,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020e70);
    setsyscfg(acStack_3a4,DAT_00020e74);
    sprintf(acStack_3c4,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020e78);
    setsyscfg(acStack_3c4,DAT_00020e80);
    sprintf(acStack_3e4,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020e7c);
    setsyscfg(acStack_3e4,DAT_00020e80);
    sprintf(acStack_404,DAT_00020e84,*(int *)(iVar11 + 0x2ac) + 1);
    setsyscfg(acStack_404,DAT_00020e88);
    sms_cli_register(*(undefined4 *)(*(int *)(iVar11 + 0x5ac) + 0x154));
    *(undefined4 *)(iVar10 + 0x18c) = 0xffffffff;
    goto LAB_00023070;
  }
  iVar3 = strncmp(param_2,DAT_00020e8c,6);
  if ((iVar3 == 0) || (iVar3 = strncmp(param_2,DAT_00020e90,7), iVar3 == 0)) {
    sprintf(acStack_424,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020eb4);
    setsyscfg(acStack_424,DAT_00020e94);
    goto LAB_00023070;
  }
  iVar3 = strncmp(param_2,DAT_00020e98,6);
  if (iVar3 == 0) {
    sprintf(acStack_424,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020eb4);
    setsyscfg(acStack_424,param_2);
    goto LAB_00023070;
  }
  if ((*DAT_00020e9c != 0) && (iVar3 = strncmp(param_2,DAT_00020ea0,8), iVar3 == 0)) {
    sprintf(acStack_424,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020eb4);
    setsyscfg(acStack_424,param_2 + 10);
    goto LAB_00023070;
  }
  if ((*piVar2 != 0) && (iVar3 = strncmp(param_2,DAT_00020ea4,6), iVar3 == 0)) {
    emit_event_to_gsm(iVar11,DAT_00020ea8,DAT_00020eac);
    goto LAB_00023070;
  }
  iVar3 = strncmp(param_2,DAT_00020eb0,5);
  if (iVar3 == 0) {
    sprintf(acStack_424,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020eb4);
    setsyscfg(acStack_424,param_2 + 6);
    goto LAB_00023070;
  }
  iVar3 = strncmp(param_2,DAT_00020eb8,5);
  if (iVar3 == 0) {
    pcVar6 = strchr(param_2 + 5,0x22);
    pcVar4 = (char *)0x0;
    if (pcVar6 != (char *)0x0) {
      pcVar4 = pcVar6 + 1;
      pcVar6 = strchr(pcVar4,0x22);
      if (pcVar6 != (char *)0x0) {
        *pcVar6 = '\0';
      }
    }
    ata_emit_event(iVar11,DAT_00020ebc,pcVar4);
    goto LAB_00023070;
  }
  if (*piVar2 != 0) {
    iVar3 = strncmp(param_2,DAT_00020ec0,6);
    if (iVar3 == 0) {
      emit_event_to_gsm(iVar11,DAT_00020ec4,0);
      ata_emit_event(iVar11,DAT_00020ec8,0);
      goto LAB_00023070;
    }
    if (*piVar2 != 0) {
      iVar3 = strncmp(param_2,DAT_00020ecc,6);
      if (iVar3 == 0) {
        ata_emit_event(iVar11,DAT_00020ed0,0);
        emit_event_to_gsm(iVar11,DAT_00020ed0,0);
        goto LAB_00023070;
      }
      if (*piVar2 != 0) {
        iVar3 = strncmp(param_2,DAT_00020ed4,6);
        if (iVar3 == 0) {
          iVar3 = atoi(param_2 + 7);
          emit_event_to_gsm(iVar11,DAT_00020ed8,0);
          ata_emit_event(iVar11,DAT_00020edc,0);
          if (param_1[0x226] != 0) {
            uVar9 = pdu_decode_to_utf8((int)param_1 + 0xbae,param_1 + 0x22b);
            param_1[0x226] = 0;
            if (param_1[0x229] != 0) {
              gsm_push_command2(iVar10,DAT_00020ee0,0xffffffff,DAT_00020ee4,0);
            }
            param_1[0x229] = 0;
            handle_sms(iVar11,param_1 + 0x22b,param_1[0x228]);
            if (*DAT_00020ee8 == 0) {
              smpp_recv(*(int *)(*(int *)(iVar10 + 0x10c) + 0x2ac) + 1,param_1 + 0x22f,
                        (int)param_1 + 0x91a,uVar9);
            }
            param_1[0x228] = 0;
          }
          if (iVar3 != 0x1f) {
            return;
          }
          if (*(int *)(iVar11 + 0x510) != 0) {
            return;
          }
          gsm_push_command(iVar10,DAT_00020eec,DAT_00020ef0);
          gsm_push_command3(iVar10,4,0xffffffff);
          set_timer_interval(*(undefined4 *)(iVar10 + 0x110),DAT_00020f08);
          return;
        }
        if (*piVar2 != 0) {
          iVar3 = strncmp(param_2,DAT_00020ef4,6);
          if (iVar3 == 0) goto LAB_00023070;
          iVar3 = strncmp(param_2,DAT_00020ef8,6);
          if (iVar3 == 0) {
            handle_dtmf2(iVar11,param_2 + 6);
            goto LAB_00023070;
          }
        }
      }
    }
  }
  iVar3 = strncmp(param_2,DAT_00020efc,8);
  if (iVar3 == 0) {
    sscanf(param_2,DAT_00020f00,&local_494,&local_498);
    if (local_494 == 200) {
      sprintf(acStack_424,DAT_00020f04,local_498);
      gsm_push_command(iVar10,acStack_424,DAT_00020f08);
    }
    url_result(iVar10,local_494);
    goto LAB_00023070;
  }
  pcVar4 = *(char **)(iVar10 + 0x168);
  if (pcVar4 != (char *)0x0) {
    if (*(int *)(iVar10 + 0x184) == 1) {
      iVar3 = strncasecmp(pcVar4,DAT_00020f20,5);
      if (iVar3 == 0) {
        local_4a0 = iVar3;
        local_49c = iVar3;
        set_timer_interval(*(undefined4 *)(iVar10 + 0x114),2000);
        start_timer(*(undefined4 *)(iVar10 + 0x114),1);
        *(undefined1 *)(iVar10 + 0x174) = 0;
        send_simdata_buffer(iVar10);
        sscanf(*(char **)(iVar10 + 0x168),DAT_00020f0c,&local_49c,&local_4a0);
        __debug_log(4,DAT_00020f14,DAT_00020f18,DAT_00020f1c,DAT_00020f10,local_49c,local_4a0);
        iVar7 = strncmp(param_2,DAT_00020f20,5);
        if (iVar7 == 0) {
          sms_limit_change(*(undefined4 *)(iVar11 + 0x2a4));
          smb_sms_limit_report(iVar11);
          if (*(int *)(iVar10 + 0x1b0) != 0) {
            *(undefined4 *)(iVar10 + 0x1b0) = 0;
            stop_timer(*(undefined4 *)(iVar10 + 0x15c));
            sprintf(acStack_444,DAT_00020f24,*(int *)(*param_1 + 0x2ac) + 1,DAT_00020f28);
            setsyscfg(acStack_444,DAT_00020f2c);
          }
          iVar3 = atoi(param_2 + 7);
          report_sms_sending_state(*(undefined4 *)(iVar10 + 0x154),0,iVar3);
          iVar3 = send_sms_udh_pdu(iVar10);
          if ((iVar3 < 1) &&
             ((sms_return(iVar11,iVar11 + 0x555,iVar11 + 0x575,0), local_4a0 == 0 ||
              (local_49c == local_4a0)))) {
            iVar3 = atoi(param_2 + 7);
            send_sms_status(*(undefined4 *)(iVar10 + 0x178),1,0,iVar3);
            *(undefined1 *)(iVar10 + 0x174) = 0;
            *(undefined4 *)(iVar10 + 0x178) = 0;
            send_channel_status(iVar10);
          }
          release_wait_msg(iVar10);
          *(undefined4 *)(iVar10 + 0x180) = 0;
        }
        else {
          iVar7 = strncmp(param_2,DAT_00020f30,5);
          if ((iVar7 == 0) || (iVar7 = strncmp(param_2 + 5,DAT_00020f30,5), iVar7 == 0)) {
            local_4a4 = iVar3;
            iVar3 = strncmp(param_2 + 5,DAT_00020f30,5);
            if (iVar3 == 0) {
              sscanf(param_2,DAT_00020f34,&local_4a4);
            }
            if ((((*(int *)(iVar10 + 0x170) == 0) || (*(int *)(iVar10 + 0x16c) == 0)) ||
                (iVar3 = *(int *)(iVar10 + 0x180) + -1, *(int *)(iVar10 + 0x180) = iVar3, iVar3 < 1)
                ) || (local_4a4 == 0x1c)) {
              *(undefined4 *)(iVar10 + 0x180) = 0;
              if (*(int *)(iVar10 + 0x1b0) != 0) {
                *(undefined4 *)(iVar10 + 0x1b0) = 0;
                stop_timer(*(undefined4 *)(iVar10 + 0x15c));
                snprintf(acStack_454,0x10,DAT_00022ee0,local_4a4);
                sprintf(acStack_444,DAT_00022ee4,*(int *)(*param_1 + 0x2ac) + 1,DAT_00022ee8);
                setsyscfg(acStack_444,acStack_454);
                sprintf(acStack_474,DAT_00022ee4,*(int *)(*param_1 + 0x2ac) + 1,DAT_00022eec);
                setsyscfg(acStack_474,DAT_00022ef0);
              }
              if (local_4a4 == 0) {
                report_sms_sending_state(*(undefined4 *)(iVar10 + 0x154),500,0xffffffff);
                sms_return(iVar11,iVar11 + 0x555,iVar11 + 0x575,500);
                uVar9 = *(undefined4 *)(iVar10 + 0x178);
                local_4a8 = 500;
              }
              else {
                sscanf(param_2,DAT_00022ef4,&local_4a8);
                report_sms_sending_state(*(undefined4 *)(iVar10 + 0x154),local_4a8,0xffffffff);
                sms_return(iVar11,iVar11 + 0x555,iVar11 + 0x575,local_4a8);
                uVar9 = *(undefined4 *)(iVar10 + 0x178);
              }
              send_sms_status(uVar9,2,local_4a8,0);
              *(undefined1 *)(iVar10 + 0x174) = 0;
              *(undefined4 *)(iVar10 + 0x178) = 0;
              send_channel_status(iVar10);
            }
            else {
              gsm_push_command2(iVar10,*(int *)(iVar10 + 0x170),500,0,0xd);
              gsm_push_command5(iVar10,*(undefined4 *)(iVar10 + 0x16c),0xffffffff,DAT_00022edc,0x1a,
                                *(undefined4 *)(iVar10 + 0x170));
              start_timer(*(undefined4 *)(iVar10 + 0x15c),0xffffffff);
            }
            *(undefined4 *)(iVar10 + 0x184) = 0;
            if (*(void **)(iVar10 + 0x168) != (void *)0x0) {
              free(*(void **)(iVar10 + 0x168));
            }
            *(undefined4 *)(iVar10 + 0x168) = 0;
            if (*(void **)(iVar10 + 0x16c) != (void *)0x0) {
              free(*(void **)(iVar10 + 0x16c));
            }
            *(undefined4 *)(iVar10 + 0x16c) = 0;
            if (*(void **)(iVar10 + 0x170) != (void *)0x0) {
              free(*(void **)(iVar10 + 0x170));
            }
            *(undefined4 *)(iVar10 + 0x170) = 0;
            stop_timer(*(undefined4 *)(iVar10 + 0x118));
          }
        }
      }
      else {
        iVar3 = strncasecmp(pcVar4,DAT_00022ef8,8);
        if (iVar3 == 0) {
          iVar11 = strncmp(param_2,DAT_00022efc,5);
          if (iVar11 == 0) {
            sscanf(pcVar4 + 8,DAT_00022ee0,param_1 + 0x228);
            __debug_log(4,DAT_00022f04,DAT_00022f08,DAT_00022f0c,DAT_00022f00,param_1[0x228]);
            param_1[0x226] = 1;
            release_wait_msg(iVar10);
            return;
          }
          release_wait_msg(iVar10);
          get_sms_from_index(iVar10,*(undefined4 *)(iVar10 + 0x154));
          return;
        }
        iVar3 = strncasecmp(pcVar4,DAT_00022f10,6);
        if (iVar3 == 0) {
          iVar3 = report_ussd(iVar10,*(undefined4 *)(iVar10 + 0x154),param_2);
          if (-1 < iVar3) {
            release_wait_msg(iVar10);
          }
        }
        else {
          iVar3 = strncasecmp(pcVar4,DAT_00022f14,6);
          if (iVar3 == 0) {
            *(undefined4 *)(iVar10 + 0x184) = 0;
            sprintf(acStack_474,DAT_00022ee4,*(int *)(*param_1 + 0x2ac) + 1,DAT_00022f18);
            setsyscfg(acStack_474,param_2);
            release_wait_msg(iVar10);
          }
        }
      }
    }
    else {
      sVar5 = strlen(pcVar4);
      iVar3 = strncasecmp(param_2,pcVar4,sVar5);
      if (iVar3 == 0) {
        iVar3 = strncasecmp(pcVar4,DAT_00022f1c,5);
        if (iVar3 == 0) {
          handle_cops(iVar11,param_2);
          release_wait_msg(iVar10);
        }
        else {
          iVar3 = strncasecmp(pcVar4,DAT_00022f20,6);
          if (iVar3 == 0) {
            report_sms_sending_state(*(undefined4 *)(iVar10 + 0x154),0,0xffffffff);
            sms_return(iVar11,iVar11 + 0x555,iVar11 + 0x575,0);
            release_wait_msg(iVar10);
          }
          else {
            iVar3 = strncasecmp(pcVar4,DAT_00022f10,6);
            if (iVar3 == 0) {
              iVar3 = report_ussd(iVar10,*(undefined4 *)(iVar10 + 0x154),param_2);
              if (iVar3 < 0) {
                *(undefined4 *)(iVar10 + 0x184) = 1;
              }
              else {
                release_wait_msg(iVar10);
              }
            }
            else {
              iVar3 = strncasecmp(pcVar4,DAT_00022f24,5);
              if (iVar3 == 0) {
                report_call_wait_state(iVar10,param_2);
                release_wait_msg(iVar10);
              }
              else {
                iVar3 = strncasecmp(pcVar4,DAT_00022f28,5);
                if (iVar3 == 0) {
                  report_call_forward_state(iVar10,param_2);
                  release_wait_msg(iVar10);
                }
                else {
                  iVar3 = strncasecmp(pcVar4,DAT_00022f2c,6);
                  if (iVar3 == 0) {
                    release_wait_msg(iVar10);
                  }
                  else {
                    iVar3 = strncasecmp(pcVar4,DAT_00022f30,7);
                    if (iVar3 == 0) {
                      *(undefined4 *)(iVar10 + 0x184) = 1;
                    }
                    else {
                      iVar3 = strncasecmp(pcVar4,DAT_00022f34,5);
                      if (iVar3 == 0) {
                        basest_parse(iVar10,param_2);
                        release_wait_msg(iVar10);
                      }
                      else {
                        iVar3 = strncasecmp(pcVar4,DAT_00022f38,5);
                        if (iVar3 == 0) {
                          if (param_3 < 0x14) {
                            return;
                          }
                          sscanf(param_2,DAT_00022f3c,&local_4ac);
                          if (local_4ac == 0) {
                            current_basest_parse(iVar10);
                          }
                          else {
                            basest_parse_m35(iVar10,param_2 + 9);
                            release_wait_msg(iVar10);
                          }
                        }
                        else {
                          iVar3 = strncasecmp(pcVar4,DAT_00022f40,4);
                          if (iVar3 == 0) {
                            release_wait_msg(iVar10);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        iVar3 = strncasecmp(param_2,DAT_00022f44,5);
        if (((iVar3 == 0) || (iVar3 = strncmp(param_2 + 5,DAT_00022f44,5), iVar3 == 0)) ||
           (iVar3 = strncasecmp(param_2,DAT_00022f48,7), iVar3 == 0)) {
          iVar3 = strncasecmp(pcVar4,DAT_00022f4c,5);
          if (iVar3 == 0) {
            local_48c = *DAT_00022f50;
            uStack_488 = DAT_00022f50[1];
            uStack_484 = DAT_00022f50[2];
            uStack_480 = DAT_00022f50[3];
            local_47c = DAT_00022f50[4];
            uStack_478 = DAT_00022f50[5];
            report_ussd(iVar10,*(undefined4 *)(iVar10 + 0x154),&local_48c);
            release_wait_msg(iVar10);
          }
          else {
            iVar3 = strncasecmp(pcVar4,DAT_00022f54,4);
            if ((iVar3 == 0) || (iVar3 = strncasecmp(pcVar4,DAT_00022f24,5), iVar3 == 0)) {
              report_call_wait_return(iVar10,DAT_00022f44);
              release_wait_msg(iVar10);
            }
            else {
              iVar3 = strncasecmp(pcVar4,DAT_00022f58,4);
              if ((iVar3 == 0) || (iVar3 = strncasecmp(pcVar4,DAT_00022f28,5), iVar3 == 0)) {
                if ((*(int *)(iVar10 + 0x16c) == 0) ||
                   (iVar3 = *(int *)(iVar10 + 0x180) + -1, *(int *)(iVar10 + 0x180) = iVar3,
                   iVar3 < 1)) {
                  report_call_forward_return(iVar10,DAT_00022f44,pcVar4 + 5);
                  *(undefined4 *)(iVar10 + 0x180) = 0;
                }
                else {
                  gsm_push_command2(iVar10,*(int *)(iVar10 + 0x16c),0xffffffff,pcVar4,0xd);
                }
                if (*(void **)(iVar10 + 0x168) != (void *)0x0) {
                  free(*(void **)(iVar10 + 0x168));
                }
                *(undefined4 *)(iVar10 + 0x168) = 0;
                if (*(void **)(iVar10 + 0x16c) != (void *)0x0) {
                  free(*(void **)(iVar10 + 0x16c));
                }
                *(undefined4 *)(iVar10 + 0x16c) = 0;
                if (*(void **)(iVar10 + 0x170) != (void *)0x0) {
                  free(*(void **)(iVar10 + 0x170));
                }
                *(undefined4 *)(iVar10 + 0x170) = 0;
                stop_timer(*(undefined4 *)(iVar10 + 0x118));
              }
              else {
                iVar3 = strncasecmp(pcVar4,DAT_00022f5c,4);
                if (iVar3 == 0) {
                  *(undefined4 *)(iVar10 + 400) = 1;
                  set_module_ctl(*(int *)(iVar11 + 0x2ac) + 1,0);
                  ata_emit_event(*(undefined4 *)(iVar11 + 0x5ac),DAT_00022f60,0);
                  release_wait_msg(iVar10);
                  sprintf(acStack_474,DAT_00022ee4,*(int *)(*param_1 + 0x2ac) + 1,DAT_00022f64);
                  setsyscfg(acStack_474,DAT_00022f5c);
                }
                else {
                  iVar3 = strncasecmp(pcVar4,DAT_00022f68,4);
                  if (iVar3 == 0) {
                    *(undefined4 *)(iVar10 + 400) = 1;
                    set_module_ctl(*(int *)(iVar11 + 0x2ac) + 1,0);
                    ata_emit_event(*(undefined4 *)(iVar11 + 0x5ac),DAT_00022f60,0);
                    release_wait_msg(iVar10);
                    sprintf(acStack_474,DAT_00022ee4,*(int *)(*param_1 + 0x2ac) + 1,DAT_00022f64);
                    setsyscfg(acStack_474,DAT_00022f68);
                  }
                  else {
                    iVar3 = strncasecmp(pcVar4,DAT_00022f1c,4);
                    if (iVar3 == 0) {
                      release_wait_msg(iVar10);
                    }
                    else {
                      iVar3 = strncasecmp(pcVar4,DAT_00022f14,6);
                      if (iVar3 == 0) {
                        release_wait_msg(iVar10);
                      }
                      else {
                        iVar3 = strncasecmp(pcVar4,DAT_00022f2c,6);
                        if (iVar3 == 0) {
                          release_wait_msg(iVar10);
                        }
                        else {
                          iVar3 = strncasecmp(pcVar4,DAT_00022f6c,7);
                          if (iVar3 == 0) {
                            release_wait_msg(iVar10);
                          }
                          else {
                            iVar3 = strncasecmp(pcVar4,DAT_00022f70,7);
                            if (iVar3 == 0) {
                              release_wait_msg(iVar10);
                              if ((*DAT_00022f74 == 0) && (*(int *)(iVar10 + 0x220) != 0)) {
                                *(undefined1 *)(iVar10 + 0x17c) = 1;
                                gsm_push_command(iVar10,DAT_00022f78,0xffffffff);
                              }
                            }
                            else {
                              iVar3 = strncasecmp(pcVar4,DAT_00022f7c,4);
                              if (iVar3 == 0) {
                                iVar3 = *(int *)(iVar10 + 0x180) + -1;
                                *(int *)(iVar10 + 0x180) = iVar3;
                                if (0 < iVar3) {
                                  uVar9 = DAT_00022f84;
                                  if (*piVar2 != 0) {
                                    uVar9 = DAT_00022f80;
                                  }
                                  gsm_push_command2(iVar10,uVar9,0xffffffff,DAT_00022f7c,0);
                                }
                                release_wait_msg(iVar10);
                              }
                              else {
                                iVar3 = strncasecmp(pcVar4,DAT_00023024,4);
                                if (iVar3 == 0) {
                                  gsm_set_cnmi(iVar10);
                                  release_wait_msg(iVar10);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
          iVar3 = strncasecmp(param_2,DAT_00022f88,2);
          if (iVar3 == 0) {
            iVar3 = strncasecmp(pcVar4,DAT_00022f8c,10);
            if (iVar3 == 0) {
              report_ussd(iVar10,*(undefined4 *)(iVar10 + 0x154),DAT_00022f90);
              release_wait_msg(iVar10);
            }
            else {
              iVar3 = strncasecmp(pcVar4,DAT_00022f54,4);
              if (iVar3 == 0) {
                report_call_wait_return(iVar10,DAT_00022f88);
                release_wait_msg(iVar10);
              }
              else {
                iVar3 = strncasecmp(pcVar4,DAT_00022f58,4);
                if (iVar3 == 0) {
                  report_call_forward_return(iVar10,DAT_00022f88,pcVar4 + 5);
                  release_wait_msg(iVar10);
                }
                else {
                  iVar3 = strncasecmp(pcVar4,DAT_00022f5c,4);
                  if (iVar3 == 0) {
                    sprintf(acStack_474,DAT_00022ee4,*(int *)(*param_1 + 0x2ac) + 1,DAT_00022f64);
                    setsyscfg(acStack_474,DAT_00022f5c);
                    uVar9 = get_syscfg(DAT_00022f94,*(int *)(*param_1 + 0x2ac) + 1);
                    pcVar4 = DAT_00022f98;
                    if (*piVar2 == 0) {
                      pcVar4 = DAT_00022f9c;
                    }
                    sprintf(acStack_1c4,pcVar4,uVar9);
                    gsm_push_command(iVar10,acStack_1c4,0xffffffff);
                    release_wait_msg(iVar10);
                  }
                  else {
                    iVar3 = strncasecmp(pcVar4,DAT_00022f68,4);
                    if (iVar3 == 0) {
                      release_wait_msg(iVar10);
                    }
                    else {
                      iVar3 = strncasecmp(pcVar4,DAT_00022f2c,6);
                      if (iVar3 == 0) {
                        release_wait_msg(iVar10);
                      }
                      else {
                        iVar3 = strncasecmp(pcVar4,DAT_00022f6c,7);
                        if (iVar3 == 0) {
                          release_wait_msg(iVar10);
                          gsm_push_command(iVar10,DAT_00022fa0,DAT_00022fa4);
                          gsm_push_command(iVar10,DAT_00022fa8,2000);
                          gsm_push_command(iVar10,DAT_00022fa8,0xffffffff);
                        }
                        else {
                          iVar3 = strncasecmp(pcVar4,DAT_00022f70,7);
                          if (iVar3 == 0) {
                            release_wait_msg(iVar10);
                            if ((*(int *)(iVar10 + 0x220) != 0) && (*DAT_00022fac == 2)) {
                              *(undefined1 *)(iVar10 + 0x17c) = 2;
                            }
                          }
                          else {
                            iVar3 = strncasecmp(pcVar4,DAT_00022f10,6);
                            if (iVar3 != 0) {
                              iVar3 = strncasecmp(pcVar4,DAT_00022f40,4);
                              if (iVar3 == 0) {
                                release_wait_msg(iVar10);
                              }
                              else {
                                release_wait_msg(iVar10);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            iVar3 = strncasecmp(param_2,DAT_00022f34,5);
            if (iVar3 == 0) {
              iVar3 = strncasecmp(pcVar4,DAT_00022fb0,6);
              if (iVar3 == 0) {
                release_wait_msg(iVar10);
                handle_bcch1(*(undefined4 *)(iVar10 + 0x160),param_2);
              }
              else {
                iVar3 = strncasecmp(pcVar4,DAT_00022fb4,6);
                if (iVar3 == 0) {
                  release_wait_msg(iVar10);
                  handle_bcch2(*(undefined4 *)(iVar10 + 0x160),param_2);
                }
                else {
                  iVar3 = strncasecmp(pcVar4,DAT_00022fb8,6);
                  if (iVar3 == 0) {
                    release_wait_msg(iVar10);
                    handle_bcch3(*(undefined4 *)(iVar10 + 0x160),param_2);
                  }
                }
              }
            }
            else {
              iVar3 = strncasecmp(param_2,DAT_00022f38,5);
              if (iVar3 == 0) {
                if ((0x14 < param_3) &&
                   (sscanf(param_2,DAT_00022f3c,local_4b8 + 2), local_4b8[2] == 0)) {
                  pcVar4 = *(char **)(iVar10 + 0x168);
                  iVar3 = strncasecmp(pcVar4,DAT_00022fbc,6);
                  if (iVar3 == 0) {
                    release_wait_msg(iVar10);
                    handle_bcch1_m35(*(undefined4 *)(iVar10 + 0x160),param_2 + 9);
                  }
                  else {
                    iVar3 = strncasecmp(pcVar4,DAT_00022fc0,6);
                    if (iVar3 == 0) {
                      release_wait_msg(iVar10);
                      handle_bcch3_m35(*(undefined4 *)(iVar10 + 0x160),param_2 + 9);
                    }
                  }
                }
              }
              else {
                iVar3 = strncasecmp(pcVar4,DAT_00022fc4,4);
                if (iVar3 == 0) {
                  iVar3 = auto_ussd_recv(iVar10,param_2);
                  if (-1 < iVar3) {
                    release_wait_msg(iVar10);
                  }
                }
                else {
                  iVar3 = strncmp(param_2,DAT_00022fc8,6);
                  if ((iVar3 == 0) || (iVar3 = strncmp(param_2,DAT_00022fcc,8), iVar3 == 0)) {
                    *(undefined4 *)(iVar10 + 0x184) = 1;
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00022f10,6);
  if (iVar3 == 0) {
    auto_ussd_recv(iVar10,param_2);
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00022f1c,5);
  if (iVar3 == 0) {
    handle_cops2(iVar11,param_2);
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00022fd0,5);
  if (iVar3 == 0) {
    ata_emit_event(iVar10,DAT_00022fd4,0);
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00022fd8,5);
  if (iVar3 == 0) {
    pcVar4 = strchr(param_2,0x22);
    if (pcVar4 != (char *)0x0) {
      pcVar6 = strchr(pcVar4 + 1,0x22);
      if (pcVar6 != (char *)0x0) {
        *pcVar6 = '\0';
        sscanf(pcVar4 + 1,DAT_00022fdc,iVar10 + 0x1bc);
        pcVar4 = strchr(pcVar6 + 1,0x2c);
        if (pcVar4 != (char *)0x0) {
          iVar3 = atoi(pcVar4 + 1);
          *(int *)(iVar10 + 0x1d4) = iVar3;
        }
      }
    }
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00022fe0,10);
  if (iVar3 == 0) {
    uVar9 = DAT_00022f84;
    if (*piVar2 != 0) {
      uVar9 = DAT_00022f80;
    }
    *(undefined4 *)(iVar10 + 0x180) = 3;
    gsm_push_command2(iVar10,uVar9,0xffffffff,DAT_00022f7c,0);
    goto LAB_00023070;
  }
  iVar3 = strncasecmp(param_2,DAT_00022fe4,0xf);
  if ((iVar3 == 0) || (iVar3 = strncasecmp(param_2,DAT_00022fe8,0xf), iVar3 == 0)) {
    gsm_set_cnmi(iVar10);
    goto LAB_00023070;
  }
  if (((*piVar2 != 0) && (iVar3 = strncasecmp(param_2,DAT_00022fec,9), iVar3 == 0)) ||
     ((iVar3 = strcmp(param_2,DAT_00022ff0), iVar3 != 0 &&
      (iVar3 = strncmp(param_2,DAT_00022ff4,0x1c), iVar3 != 0)))) goto LAB_00023070;
  sprintf(acStack_474,DAT_00022ee4,*(int *)(*param_1 + 0x2ac) + 1,DAT_00022f64);
  setsyscfg(acStack_474,DAT_00022ff8);
  *(undefined4 *)(iVar10 + 0x200) = 0;
  if (*(int *)(iVar10 + 0x18c) < 1) goto LAB_00023070;
  uVar9 = DAT_00022ffc;
  if (*DAT_00022f74 == 0) {
    if (*DAT_00023000 == 0) {
      uVar9 = DAT_00023008;
      if (*DAT_00023018 == 0) {
        uVar9 = DAT_0002300c;
      }
      goto LAB_00023044;
    }
    ata_emit_event(iVar10,DAT_00023004);
  }
  else {
LAB_00023044:
    gsm_push_command(iVar10,uVar9,DAT_00023010);
  }
  gsm_push_command3(iVar10,4,0xffffffff);
  set_timer_interval(*(undefined4 *)(iVar10 + 0x110),DAT_00023014);
  *(undefined4 *)(iVar10 + 0x18c) = 0xffffffff;
LAB_00023070:
  if (param_1[0x226] == 0) {
    if (param_1[0x227] != 0) {
      param_1[0x227] = 0;
      local_4b8[0] = -1;
      local_4bc = 0xffffffff;
      cds_decode(param_2,local_4b8,&local_4bc,acStack_444);
      if (local_4b8[0] == 0x30) {
        local_4b8[0] = 0;
      }
      if (param_1[0x229] != 0) {
        gsm_push_command2(iVar10,DAT_00023020,0xffffffff,DAT_00023024,0);
      }
      param_1[0x229] = 0;
      report_sms_deliver(*(undefined4 *)(iVar10 + 0x154),local_4bc,acStack_444,local_4b8[0]);
      send_deliver(iVar10,local_4bc,local_4b8[0]);
    }
  }
  else if (*DAT_00023018 == 0) {
    uVar9 = pdu_decode_to_utf8(param_2,param_1 + 0x22b);
    param_1[0x226] = 0;
    if (param_1[0x229] != 0) {
      gsm_push_command2(iVar10,DAT_00023020,0xffffffff,DAT_00023024,0);
    }
    param_1[0x229] = 0;
    handle_sms(iVar11,param_1 + 0x22b,param_1[0x228]);
    if (*DAT_0002301c == 0) {
      smpp_recv(*(int *)(*(int *)(iVar10 + 0x10c) + 0x2ac) + 1,param_1 + 0x22f,(int)param_1 + 0x91a,
                uVar9);
    }
    param_1[0x228] = 0;
  }
  else {
    local_4b8[1] = 0;
    ioctl(param_1[3],500,local_4b8 + 1);
    memcpy((void *)((int)param_1 + param_1[0x36c] + 0xbae),param_2,param_3 - 1);
    param_1[0x36c] = param_1[0x36c] + param_3 + -1;
  }
  stop_timer(*(undefined4 *)(iVar10 + 0x120));
  return;
}


/* 00023214 coordinator_init */

void coordinator_init(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 7;
  puVar1 = DAT_00023230;
  do {
    iVar2 = iVar2 + -1;
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
  } while (-1 < iVar2);
  return;
}


/* 00023234 register_channel */

int register_channel(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00023284;
  iVar2 = -1;
  if (param_1 < 8) {
    iVar2 = *(int *)(param_1 * 8 + DAT_00023284 + 4);
    if ((iVar2 == 0) || (iVar2 == param_3)) {
      *(int *)(param_1 * 8 + DAT_00023284 + 4) = param_3;
      *(undefined4 *)(iVar1 + param_1 * 8) = param_2;
      iVar2 = param_1;
    }
    else {
      iVar2 = -1;
    }
  }
  return iVar2;
}


/* 00023288 unregister_channel */

undefined4 unregister_channel(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = DAT_000232b8 + param_1 * 8;
  if (param_1 < 8) {
    uVar1 = 0xffffffff;
    if (*(int *)(iVar2 + 4) != 0) {
      uVar1 = 0;
      *(undefined4 *)(iVar2 + 4) = 0;
    }
    return uVar1;
  }
  return 0xffffffff;
}


/* 000232bc get_login_state_by_line */

int get_login_state_by_line(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = DAT_000232fc;
  iVar4 = 0;
  do {
    iVar2 = *piVar3;
    iVar5 = iVar4 + 1;
    piVar3 = piVar3 + 2;
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x2ac) == param_1)) {
      return *(int *)(iVar2 + 0x2b0);
    }
    iVar1 = iVar4 + -6;
    if (7 < iVar5) {
      iVar2 = 0;
    }
    iVar4 = iVar5;
  } while (iVar5 == 7 || iVar1 < 0 != SBORROW4(iVar5,7));
  return iVar2;
}


/* 00023300 has_login_line */

undefined4 has_login_line(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar1 = DAT_00023368;
  while( true ) {
    iVar2 = *piVar1;
    piVar1 = piVar1 + 2;
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x2b0) != 0)) break;
    iVar3 = iVar3 + 1;
    if (7 < iVar3) {
      return 0;
    }
  }
  __debug_log(4,DAT_00023370,DAT_00023374,0x4c,DAT_0002336c,iVar3);
  return 1;
}


/* 00023378 get_channel_by_id */

undefined4 get_channel_by_id(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 8) {
    uVar1 = *(undefined4 *)(DAT_00023390 + param_1 * 8 + 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 00023394 emit_event_to_all_leds */

void emit_event_to_all_leds(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 7;
  piVar3 = DAT_000233dc;
  do {
    iVar1 = *piVar3;
    piVar3 = piVar3 + 2;
    if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x114), iVar1 != 0)) {
      ata_emit_event(iVar1,param_1,param_2);
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return;
}


/* 000233e0 emit_event_to_all_channels */

void emit_event_to_all_channels(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 7;
  piVar3 = DAT_0002343c;
  do {
    iVar1 = *piVar3;
    piVar3 = piVar3 + 2;
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x2ac) != param_1 || param_1 == -1)) {
      ata_emit_event(iVar1,param_2,param_3);
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return;
}


/* 00023440 all_lines_idle */

undefined4 all_lines_idle(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = DAT_0002347c;
  iVar2 = 0;
  do {
    iVar4 = *piVar1;
    iVar3 = iVar2 + 1;
    piVar1 = piVar1 + 2;
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x65c) != 0)) {
      return 0;
    }
    iVar4 = iVar2 + -6;
    if (7 < iVar3) {
      param_1 = 1;
    }
    iVar2 = iVar3;
  } while (iVar3 == 7 || iVar4 < 0 != SBORROW4(iVar3,7));
  return param_1;
}


/* 00023480 all_gsms_logout */

void all_gsms_logout(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = DAT_000234cc;
  iVar2 = 0;
  do {
    iVar4 = *piVar1;
    iVar3 = iVar2 + 1;
    piVar1 = piVar1 + 2;
    if (((iVar4 != 0) && (iVar4 = *(int *)(iVar4 + 0x5ac), *(int *)(iVar4 + 0x200) != 0)) &&
       (*(int *)(iVar4 + 0x18c) != 0)) {
      return;
    }
    iVar4 = iVar2 + -6;
    if (7 < iVar3) {
      piVar1 = (int *)0x1;
    }
    iVar2 = iVar3;
  } while (iVar3 == 7 || iVar4 < 0 != SBORROW4(iVar3,7));
  return;
}


/* 000234d0 all_gsms_login */

int all_gsms_login(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = 0;
  piVar4 = DAT_00023518;
  do {
    iVar3 = *piVar4;
    iVar2 = iVar1 + 1;
    piVar4 = piVar4 + 2;
    if (((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x5ac), *(int *)(iVar3 + 0x200) != 0)) &&
       (param_1 = *(int *)(iVar3 + 0x18c), param_1 == 0)) {
      return 0;
    }
    iVar3 = iVar1 + -6;
    if (7 < iVar2) {
      param_1 = 1;
    }
    iVar1 = iVar2;
  } while (iVar2 == 7 || iVar3 < 0 != SBORROW4(iVar2,7));
  return param_1;
}


/* 0002351c open_dspctl */

void open_dspctl(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  uVar2 = 8;
  uVar4 = 0;
  if (param_1 == 0) {
    uVar3 = 4;
  }
  else {
    uVar3 = uVar2;
    if (param_1 == 1) {
      uVar4 = 4;
    }
    else if (param_1 == 2) {
      uVar3 = 0xc;
      uVar4 = uVar2;
    }
    else if (param_1 == 3) {
      uVar4 = 0xc;
      uVar3 = 0x10;
    }
    else if (param_1 == 4) {
      uVar4 = 0x10;
      uVar3 = 0x14;
    }
    else if (param_1 == 5) {
      uVar4 = 0x14;
      uVar3 = 0x18;
    }
    else if (param_1 == 6) {
      uVar4 = 0x18;
      uVar3 = 0x1c;
    }
    else if (param_1 == 7) {
      uVar4 = 0x1c;
      uVar3 = 0x20;
    }
  }
  if (uVar3 <= uVar4) {
    return;
  }
  piVar6 = (int *)(DAT_000235d4 + uVar4 * 8);
  iVar5 = uVar3 - uVar4;
  do {
    iVar1 = *piVar6;
    piVar6 = piVar6 + 2;
    if (iVar1 != 0) {
      channel_open_dsp(iVar1,1);
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}


/* 000235d8 close_dsp */

void close_dsp(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  uVar2 = 8;
  uVar4 = 0;
  if (param_1 == 0) {
    uVar3 = 4;
  }
  else {
    uVar3 = uVar2;
    if (param_1 == 1) {
      uVar4 = 4;
    }
    else if (param_1 == 2) {
      uVar3 = 0xc;
      uVar4 = uVar2;
    }
    else if (param_1 == 3) {
      uVar4 = 0xc;
      uVar3 = 0x10;
    }
    else if (param_1 == 4) {
      uVar4 = 0x10;
      uVar3 = 0x14;
    }
    else if (param_1 == 5) {
      uVar4 = 0x14;
      uVar3 = 0x18;
    }
    else if (param_1 == 6) {
      uVar4 = 0x18;
      uVar3 = 0x1c;
    }
    else if (param_1 == 7) {
      uVar4 = 0x1c;
      uVar3 = 0x20;
    }
  }
  if (uVar3 <= uVar4) {
    return;
  }
  piVar6 = (int *)(DAT_0002368c + uVar4 * 8);
  iVar5 = uVar3 - uVar4;
  do {
    iVar1 = *piVar6;
    piVar6 = piVar6 + 2;
    if (iVar1 != 0) {
      channel_close_dsp();
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}


/* 00023690 machine_limit_reset */

undefined4 machine_limit_reset(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  piVar1 = DAT_0002376c;
  *DAT_0002376c = param_1;
  uVar2 = DAT_00023778;
  uVar5 = DAT_00023774;
  if (param_1 == -1) {
    *DAT_00023770 = 1;
    uVar4 = uVar5;
  }
  else {
    uVar4 = DAT_0002377c;
    if (param_1 != 0) {
      uVar4 = uVar5;
    }
  }
  setsyscfg(uVar2,uVar4);
  syscfg_apply();
  iVar7 = 0;
  iVar8 = DAT_00023780;
  do {
    uVar5 = DAT_00023784;
    iVar6 = *(int *)(iVar8 + 4);
    if (iVar6 != 0) {
      if (*piVar1 == 0) {
        uVar2 = *(undefined4 *)(iVar6 + 0x5ac);
        *(undefined4 *)(iVar6 + 0x81c) = 0xffffffff;
        *(undefined4 *)(iVar6 + 0x820) = 0xffffffff;
      }
      else {
        *(undefined4 *)(iVar6 + 0x820) = 0xffffffff;
        disable_in(iVar6,uVar5);
        *(undefined4 *)(iVar6 + 0x81c) = 0xffffffff;
        disable_out(iVar6);
        iVar3 = gsm_down(iVar7);
        uVar2 = *(undefined4 *)(iVar6 + 0x5ac);
        uVar5 = DAT_00023788;
        if (iVar3 != 0) {
          uVar5 = DAT_00023784;
        }
      }
      ata_emit_event(uVar2,uVar5,0);
    }
    iVar7 = iVar7 + 1;
    iVar8 = iVar8 + 8;
  } while (iVar7 < 8);
  save_m_limit();
  return 1;
}


/* 0002378c all_lines_enable */

void all_lines_enable(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = DAT_00023810;
  do {
    iVar3 = *(int *)(iVar5 + 4);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x820) = 0xffffffff;
      disable_in();
      *(undefined4 *)(iVar3 + 0x81c) = 0xffffffff;
      disable_out(iVar3);
      iVar1 = gsm_down(iVar4);
      uVar2 = DAT_00023814;
      if (iVar1 == 0) {
        uVar2 = DAT_00023818;
      }
      ata_emit_event(*(undefined4 *)(iVar3 + 0x5ac),uVar2,0);
    }
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 8;
  } while (iVar4 < 8);
  setsyscfg(DAT_00023820,DAT_0002381c);
  syscfg_apply();
  return;
}


/* 00023824 all_lines_disable */

void all_lines_disable(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 7;
  piVar4 = DAT_00023888;
  do {
    uVar1 = DAT_0002388c;
    iVar2 = *piVar4;
    piVar4 = piVar4 + 2;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x81c) = 1;
      *(undefined4 *)(iVar2 + 0x820) = 1;
      ata_emit_event(*(undefined4 *)(iVar2 + 0x5ac),uVar1);
      ata_emit_event(*(undefined4 *)(iVar2 + 0x5ac),DAT_0002388c,0);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  setsyscfg(DAT_00023894,DAT_00023890);
  syscfg_apply();
  return;
}


/* 00023898 get_login_channel */

int get_login_channel(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = DAT_000238d4;
  iVar4 = 0;
  do {
    iVar2 = *piVar3;
    iVar5 = iVar4 + 1;
    piVar3 = piVar3 + 2;
    if ((iVar2 != 0) && (*(int *)(*(int *)(iVar2 + 0x5ac) + 0x18c) != 0)) {
      return iVar2;
    }
    iVar1 = iVar4 + -6;
    if (7 < iVar5) {
      iVar2 = 0;
    }
    iVar4 = iVar5;
  } while (iVar5 == 7 || iVar1 < 0 != SBORROW4(iVar5,7));
  return iVar2;
}


/* 000238d8 all_lines_set_rct */

void all_lines_set_rct(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  piVar3 = DAT_00023914;
  do {
    iVar1 = *piVar3;
    piVar3 = piVar3 + 2;
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x520) == 0)) {
      set_rct(iVar2 + 1);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 8);
  return;
}


/* 00023918 gsm_debug_set */

void gsm_debug_set(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = DAT_000239c4;
  if (param_1 == 0) {
    if (*DAT_000239c4 < 1) {
      return;
    }
    iVar2 = 0;
    piVar3 = DAT_000239c8;
    do {
      if (*piVar3 != 0) {
        *(undefined1 *)(*piVar3 + 0x595) = 0;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 2;
    } while (iVar2 < *piVar1);
    return;
  }
  if (param_1 <= *DAT_000239c4) {
    iVar2 = *(int *)(DAT_000239cc + param_1 * 8 + -4);
    if (iVar2 != 0) {
      *(undefined1 *)(iVar2 + 0x595) = 1;
    }
    return;
  }
  iVar2 = 0;
  piVar3 = DAT_000239c8;
  if (*DAT_000239c4 < 1) {
    return;
  }
  do {
    if (*piVar3 != 0) {
      *(undefined1 *)(*piVar3 + 0x595) = 1;
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 2;
  } while (iVar2 < *piVar1);
  return;
}


/* 000239d0 all_lines_reset_asr */

void all_lines_reset_asr(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  piVar4 = DAT_00023a00;
  do {
    iVar2 = *piVar4;
    iVar1 = iVar3 + 1;
    piVar4 = piVar4 + 2;
    iVar3 = iVar3 + 1;
    if (iVar2 != 0) {
      handle_asr_acd_reset(iVar1);
    }
  } while (iVar3 < 8);
  return;
}


/* 00023a04 create_datalist */

undefined4 * create_datalist(void)

{
  undefined4 *__s;
  undefined4 local_10;
  
  local_10 = 0;
  __s = (undefined4 *)memblk_alloc(&local_10,0x18);
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x18);
    *__s = local_10;
  }
  return __s;
}


/* 00023a54 datalist_ref */

void datalist_ref(int param_1)

{
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


/* 00023a64 datalist_init */

void datalist_init(void *param_1)

{
  memset(param_1,0,0x18);
  return;
}


/* 00023a70 datalist_free */

void datalist_free(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    memblk_free();
    return;
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  return;
}


/* 00023a8c datalist_size */

undefined4 datalist_size(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}


/* 00023a94 datalist_insert */

undefined4 datalist_insert(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *__s;
  bool bVar6;
  
  __s = *(void **)(param_1 + 0x14);
  if (__s == (void *)0x0) {
    __s = (void *)memblk_alloc(param_1,0xc);
    memset(__s,0,0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((int)__s + 8);
    *(undefined4 *)((int)__s + 8) = 0;
  }
  if (__s == (void *)0x0) {
    return 0xffffffff;
  }
  *(undefined4 *)((int)__s + 4) = param_3;
  if (param_2 == 0) {
    *(undefined4 *)((int)__s + 8) = *(undefined4 *)(param_1 + 0xc);
    *(void **)(param_1 + 0xc) = __s;
    if (*(int *)(param_1 + 0x10) != 0) goto LAB_00023b68;
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    if (param_2 < iVar2) {
      iVar3 = *(int *)(param_1 + 0xc);
      iVar1 = 0;
      iVar4 = iVar3;
      iVar5 = iVar3;
      if (0 < iVar2) {
        do {
          bVar6 = iVar1 == param_2;
          iVar1 = iVar1 + 1;
          iVar5 = iVar4;
          if (bVar6) break;
          iVar5 = *(int *)(iVar4 + 8);
          iVar3 = iVar4;
          iVar4 = iVar5;
        } while (iVar1 < iVar2);
      }
      *(int *)((int)__s + 8) = iVar5;
      *(void **)(iVar3 + 8) = __s;
      goto LAB_00023b68;
    }
    *(void **)(*(int *)(param_1 + 0x10) + 8) = __s;
  }
  *(void **)(param_1 + 0x10) = __s;
LAB_00023b68:
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return 0;
}


/* 00023b7c datalist_insert_type */

int datalist_insert_type(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *__s;
  bool bVar5;
  
  iVar1 = type_create(param_3);
  if (iVar1 == 0) {
    return 0;
  }
  __s = *(undefined4 **)(param_1 + 0x14);
  if (__s == (undefined4 *)0x0) {
    __s = (undefined4 *)memblk_alloc(param_1,0xc);
    memset(__s,0,0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = __s[2];
    __s[2] = 0;
  }
  if (__s == (undefined4 *)0x0) {
    type_free(param_3,iVar1);
    return 0;
  }
  *__s = param_3;
  __s[1] = iVar1;
  if (param_2 == 0) {
    __s[2] = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 **)(param_1 + 0xc) = __s;
    if (*(int *)(param_1 + 0x10) != 0) goto LAB_00023c6c;
  }
  else {
    iVar3 = *(int *)(param_1 + 4);
    if (param_2 < iVar3) {
      iVar2 = 0;
      iVar4 = *(int *)(param_1 + 0xc);
      if (0 < iVar3) {
        do {
          bVar5 = iVar2 == param_2;
          iVar2 = iVar2 + 1;
          if (bVar5) break;
          iVar4 = *(int *)(iVar4 + 8);
        } while (iVar2 < iVar3);
      }
      __s[2] = iVar4;
      goto LAB_00023c6c;
    }
    *(undefined4 **)(*(int *)(param_1 + 0x10) + 8) = __s;
  }
  *(undefined4 **)(param_1 + 0x10) = __s;
LAB_00023c6c:
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return iVar1;
}


/* 00023c80 datalist_append */

undefined4 datalist_append(int param_1,undefined4 param_2)

{
  int iVar1;
  void *__s;
  
  __s = *(void **)(param_1 + 0x14);
  if (__s == (void *)0x0) {
    __s = (void *)memblk_alloc(param_1,0xc);
    memset(__s,0,0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((int)__s + 8);
    *(undefined4 *)((int)__s + 8) = 0;
  }
  if (__s != (void *)0x0) {
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 != 0) {
      *(void **)(iVar1 + 8) = __s;
    }
    *(undefined4 *)((int)__s + 4) = param_2;
    if (iVar1 == 0) {
      *(void **)(param_1 + 0xc) = __s;
    }
    *(void **)(param_1 + 0x10) = __s;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    return 0;
  }
  return 0xffffffff;
}


/* 00023cf8 datalist_append_type */

int datalist_append_type(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  void *__s;
  
  iVar1 = type_create(param_2);
  if (iVar1 == 0) {
    return 0;
  }
  __s = *(void **)(param_1 + 0x14);
  if (__s == (void *)0x0) {
    __s = (void *)memblk_alloc(param_1,0xc);
    memset(__s,0,0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((int)__s + 8);
    *(undefined4 *)((int)__s + 8) = 0;
  }
  if (__s == (void *)0x0) {
    type_free(param_2,iVar1);
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 != 0) {
    *(void **)(iVar2 + 8) = __s;
  }
  *(int *)((int)__s + 4) = iVar1;
  if (iVar2 == 0) {
    *(void **)(param_1 + 0xc) = __s;
  }
  *(void **)(param_1 + 0x10) = __s;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return iVar1;
}


/* 00023da0 datalist_remove_data */

undefined4 datalist_remove_data(int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  void *__s;
  bool bVar3;
  
  __s = *(void **)(param_1 + 0xc);
  if (__s == (void *)0x0) {
    return 0xffffffff;
  }
  iVar1 = *(int *)((int)__s + 8);
  if (*(int *)((int)__s + 4) != param_2) {
    do {
      pvVar2 = __s;
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      __s = *(void **)((int)pvVar2 + 8);
      iVar1 = *(int *)((int)__s + 8);
    } while (*(int *)((int)__s + 4) != param_2);
    *(int *)((int)pvVar2 + 8) = iVar1;
    if (__s == *(void **)(param_1 + 0x10)) {
      *(void **)(param_1 + 0x10) = pvVar2;
    }
    memset(__s,0,0xc);
    iVar1 = *(int *)(param_1 + 4);
    *(undefined4 *)((int)__s + 8) = *(undefined4 *)(param_1 + 0x14);
    *(int *)(param_1 + 4) = iVar1 + -1;
    *(void **)(param_1 + 0x14) = __s;
    return 0;
  }
  pvVar2 = *(void **)(param_1 + 0x10);
  bVar3 = __s == pvVar2;
  if (bVar3) {
    pvVar2 = (void *)0x0;
  }
  *(int *)(param_1 + 0xc) = iVar1;
  if (bVar3) {
    *(void **)(param_1 + 0x10) = pvVar2;
  }
  memset(__s,0,0xc);
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)((int)__s + 8) = *(undefined4 *)(param_1 + 0x14);
  *(int *)(param_1 + 4) = iVar1 + -1;
  *(void **)(param_1 + 0x14) = __s;
  return 0;
}


/* 00023e7c datalist_remove */

undefined4 datalist_remove(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  void *__s;
  void *__s_00;
  bool bVar4;
  
  uVar2 = param_2 >> 0x1f;
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 <= (int)param_2) {
    uVar2 = 1;
  }
  if ((uVar2 == 0) && (__s_00 = *(void **)(param_1 + 0xc), __s_00 != (void *)0x0)) {
    pvVar3 = *(void **)((int)__s_00 + 8);
    if (param_2 == 0) {
      *(undefined4 *)((int)__s_00 + 8) = *(undefined4 *)((int)pvVar3 + 8);
      *(void **)(param_1 + 0xc) = pvVar3;
      memset(__s_00,0,0xc);
      iVar1 = *(int *)(param_1 + 4);
      *(undefined4 *)((int)__s_00 + 8) = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 4) = iVar1 + -1;
      *(void **)(param_1 + 0x14) = __s_00;
      return 0;
    }
    uVar2 = 1;
    if (1 < iVar1) {
      do {
        __s = pvVar3;
        bVar4 = uVar2 == param_2;
        uVar2 = uVar2 + 1;
        if (bVar4) {
          *(void **)((int)__s_00 + 8) = *(void **)((int)__s + 8);
          if (__s == *(void **)(param_1 + 0x10)) {
            *(void **)(param_1 + 0x10) = __s_00;
          }
          memset(__s,0,0xc);
          iVar1 = *(int *)(param_1 + 4);
          *(undefined4 *)((int)__s + 8) = *(undefined4 *)(param_1 + 0x14);
          *(int *)(param_1 + 4) = iVar1 + -1;
          *(void **)(param_1 + 0x14) = __s;
          return 0;
        }
        pvVar3 = *(void **)((int)__s + 8);
        __s_00 = __s;
      } while ((int)uVar2 < iVar1);
    }
    return 0xffffffff;
  }
  return 0xffffffff;
}


/* 00023f6c datalist_getdata */

undefined4 datalist_getdata(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = *(int *)(param_1 + 4);
  uVar2 = param_2 >> 0x1f;
  if (iVar3 <= (int)param_2) {
    uVar2 = 1;
  }
  if ((uVar2 == 0) && (iVar1 = *(int *)(param_1 + 0xc), iVar1 != 0)) {
    uVar2 = 0;
    if (0 < iVar3) {
      do {
        bVar4 = uVar2 == param_2;
        uVar2 = uVar2 + 1;
        if (bVar4) {
          *param_3 = *(undefined4 *)(iVar1 + 4);
          return 0;
        }
        iVar1 = *(int *)(iVar1 + 8);
      } while ((int)uVar2 < iVar3);
    }
    return 0xffffffff;
  }
  return 0xffffffff;
}


/* 00023fcc datalist_first */

undefined4 datalist_first(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}


/* 00023fd4 datalist_last */

undefined4 datalist_last(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}


/* 00023fdc datalist_next */

undefined4 datalist_next(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}


/* 00023fe4 datalist_itdata */

undefined4 datalist_itdata(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}


/* 00023fec datalist_copy */

undefined4 datalist_copy(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_2 + 0xc);
  do {
    if (piVar2 == (int *)0x0) {
      return *(undefined4 *)(param_1 + 4);
    }
    if (*piVar2 == 0) {
      datalist_append(param_1,piVar2[1]);
    }
    else {
      iVar1 = datalist_append_type(param_2,*piVar2);
      if ((iVar1 == 0) || (iVar1 = type_copy(*piVar2,iVar1,piVar2[1]), iVar1 < 0)) {
        return 0xffffffff;
      }
    }
    piVar2 = (int *)piVar2[2];
  } while( true );
}


/* 0002405c parse_dial_plan */

int parse_dial_plan(byte *param_1,int param_2)

{
  char *pcVar1;
  byte *pbVar2;
  int iVar3;
  char *pcVar4;
  ulong uVar5;
  byte *__s;
  int iVar6;
  
  iVar6 = 0;
  pcVar1 = strchr((char *)param_1,10);
  __s = param_1;
  while (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    pbVar2 = (byte *)strchr((char *)__s,0x2c);
    if (pbVar2 == (byte *)0x0) {
      iVar3 = sprintf((char *)(param_2 + iVar6),DAT_00024278,__s);
    }
    else {
      *pbVar2 = 0;
      while (iVar3 = isspace((uint)*__s), iVar3 != 0) {
        __s = __s + 1;
      }
      pcVar4 = strchr((char *)__s,0x20);
      if (pcVar4 != (char *)0x0) {
        *pcVar4 = '\0';
      }
      pcVar4 = DAT_00024274;
      if (*__s == 0x30) {
        pcVar4 = DAT_00024278;
      }
      iVar3 = sprintf((char *)(param_2 + iVar6),pcVar4,__s);
      iVar6 = iVar6 + iVar3;
      do {
        pbVar2 = pbVar2 + 1;
        iVar3 = isspace((uint)*pbVar2);
      } while (iVar3 != 0);
      uVar5 = strtoul((char *)pbVar2,(char **)0x0,0);
      if (0 < (int)uVar5) {
        do {
          iVar3 = sprintf((char *)(param_2 + iVar6),DAT_0002427c);
          uVar5 = uVar5 - 1;
          iVar6 = iVar6 + iVar3;
        } while (uVar5 != 0);
      }
      iVar3 = sprintf((char *)(param_2 + iVar6),DAT_00024280);
    }
    __s = (byte *)(pcVar1 + 1);
    iVar6 = iVar6 + iVar3;
    pcVar1 = strchr((char *)__s,10);
  }
  pbVar2 = (byte *)strchr((char *)param_1,0x2c);
  if (pbVar2 == (byte *)0x0) {
    iVar3 = sprintf((char *)(param_2 + iVar6),DAT_00024278,__s);
  }
  else {
    *pbVar2 = 0;
    while (iVar3 = isspace((uint)*__s), iVar3 != 0) {
      __s = __s + 1;
    }
    pcVar1 = strchr((char *)__s,0x20);
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
    }
    pcVar1 = DAT_00024274;
    if (*__s == 0x30) {
      pcVar1 = DAT_00024278;
    }
    iVar3 = sprintf((char *)(param_2 + iVar6),pcVar1,__s);
    iVar6 = iVar6 + iVar3;
    do {
      pbVar2 = pbVar2 + 1;
      iVar3 = isspace((uint)*pbVar2);
    } while (iVar3 != 0);
    uVar5 = strtoul((char *)pbVar2,(char **)0x0,0);
    if (0 < (int)uVar5) {
      do {
        iVar3 = sprintf((char *)(param_2 + iVar6),DAT_0002427c);
        uVar5 = uVar5 - 1;
        iVar6 = iVar6 + iVar3;
      } while (uVar5 != 0);
    }
    iVar3 = sprintf((char *)(param_2 + iVar6),DAT_00024280);
  }
  return iVar6 + iVar3;
}


/* 00024284 load_digit_map */

void load_digit_map(void)

{
  int __fd;
  ssize_t sVar1;
  undefined1 auStack_1010 [4096];
  
  memset(DAT_00024334,0,0x2000);
  __fd = open(DAT_00024338,0);
  if (-1 < __fd) {
    memset(auStack_1010,0,0x1000);
    sVar1 = read(__fd,auStack_1010,0x1000);
    close(__fd);
    if (sVar1 == 0) {
      __debug_log(4,DAT_0002433c,DAT_00024340,0x5c,DAT_00024344);
    }
    else {
      parse_dial_plan(auStack_1010,DAT_00024334,DAT_00024340,0x5c);
      *DAT_00024348 = 1;
    }
  }
  return;
}


/* 0002434c use_load_digit_map */

undefined4 use_load_digit_map(void)

{
  char *__s1;
  int iVar1;
  
  __s1 = (char *)getsyscfg(DAT_0002438c);
  if (((__s1 != (char *)0x0) && (iVar1 = strcmp(__s1,DAT_00024390), iVar1 == 0)) &&
     (*DAT_00024394 != 0)) {
    return 1;
  }
  return 0;
}


/* 00024398 get_digit_map */

void get_digit_map(char *param_1,undefined4 param_2)

{
  char *__s;
  size_t sVar1;
  
  __s = (char *)getsyscfg(DAT_00024408);
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) {
    snprintf(param_1,0x2000,DAT_0002440c,DAT_00024410,__s,param_2);
    return;
  }
  snprintf(param_1,0x2000,DAT_00024414,DAT_00024410,param_2);
  return;
}


/* 00024418 matched_prefix */

int matched_prefix(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte local_98 [128];
  
  pbVar6 = local_98;
  memset(local_98,0,0x80);
  sprintf((char *)local_98,DAT_000245bc,param_1);
  iVar5 = 0;
  pbVar7 = local_98;
  if ((*param_2 != 0) && (pbVar7 = local_98, local_98[0] != 0)) {
    do {
      bVar1 = *pbVar6;
      if (bVar1 == 0x5b) {
        pcVar2 = strchr((char *)(pbVar6 + 1),0x2d);
        if (pcVar2 == (char *)0x0) {
          return 0;
        }
        *pcVar2 = '\0';
        iVar5 = atoi((char *)(pbVar6 + 1));
        pcVar3 = strchr(pcVar2 + 1,0x5d);
        if (pcVar3 == (char *)0x0) {
          return 0;
        }
        pbVar6 = (byte *)(pcVar3 + 1);
        *pcVar3 = '\0';
        iVar4 = atoi(pcVar2 + 1);
        if ((iVar5 < iVar4) &&
           (((int)(*param_2 - 0x30) < iVar5 || (iVar4 < (int)(*param_2 - 0x30))))) {
          return 0;
        }
        if (iVar4 < iVar5) {
          if ((int)(*param_2 - 0x30) < iVar4) {
            return 0;
          }
          if (iVar5 < (int)(*param_2 - 0x30)) {
            return 0;
          }
        }
LAB_00024538:
        iVar5 = 0;
      }
      else {
        if (bVar1 != 0x78 && bVar1 != 0x58) {
          if (*param_2 != bVar1) {
            return 0;
          }
          goto LAB_00024538;
        }
        if ((bVar1 != 0x58 && bVar1 != 0x78) || (*param_2 == 0)) goto LAB_00024578;
        iVar5 = 1;
      }
      param_2 = param_2 + 1;
      pbVar6 = pbVar6 + 1;
      if ((*param_2 == 0) || (*pbVar6 == 0)) goto LAB_00024578;
    } while( true );
  }
LAB_00024580:
  bVar1 = *pbVar7;
  if ((bVar1 == 0 || bVar1 == 0x78) || (bVar1 == 0x58)) {
    iVar5 = 1;
  }
  return iVar5;
LAB_00024578:
  pbVar7 = pbVar6;
  if (iVar5 != 0) {
    return 0;
  }
  goto LAB_00024580;
}


/* 000245c0 FUN_000245c0 */

undefined4 FUN_000245c0(undefined4 param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  char acStack_10c [256];
  
  memset(acStack_10c,0,0x100);
  sprintf(acStack_10c,DAT_0002464c,param_1);
  pcVar1 = strchr(acStack_10c,0x3a);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
  }
  pcVar1 = strchr(acStack_10c,0x78);
  uVar2 = 0;
  if (pcVar1 == (char *)0x0) {
    pcVar1 = strchr(acStack_10c,0x58);
    if (pcVar1 == (char *)0x0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 00024650 FUN_00024650 */

undefined4 FUN_00024650(undefined4 param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  char acStack_10c [256];
  
  memset(acStack_10c,0,0x100);
  sprintf(acStack_10c,DAT_000246fc,param_1);
  pcVar1 = strchr(acStack_10c,0x3a);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
  }
  pcVar1 = strchr(acStack_10c,0x78);
  uVar2 = 0;
  if ((pcVar1 == (char *)0x0) &&
     (pcVar1 = strchr(acStack_10c,0x58), uVar2 = 0, pcVar1 == (char *)0x0)) {
    pcVar1 = strchr(acStack_10c,0x5b);
    if (pcVar1 == (char *)0x0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 00024700 FUN_00024700 */

undefined4 FUN_00024700(byte *param_1,byte *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  code *UNRECOVERED_JUMPTABLE_00;
  
  if ((*param_2 != 0) && (bVar2 = *param_1, bVar2 != 0)) {
    while (bVar2 != 0x2e) {
      if (bVar2 == 0x5b) {
        param_1 = param_1 + 1;
        bVar2 = *param_1;
        bVar5 = false;
        bVar3 = 0;
        if (bVar2 == 0x5d || bVar2 == 0) {
          return 0;
        }
        do {
          if (!bVar5) {
            if (bVar2 == 0x2d) {
              param_1 = param_1 + 1;
              bVar2 = *param_1;
              bVar4 = bVar3;
              if (bVar2 < bVar3) {
                bVar4 = bVar2;
                bVar2 = bVar3;
              }
              do {
                if (bVar2 <= bVar4) goto LAB_000247a8;
                bVar4 = bVar4 + 1;
              } while (*param_2 != bVar4);
              bVar5 = true;
            }
            else if (*param_2 == bVar2) {
              bVar5 = true;
            }
            else {
              bVar5 = false;
            }
LAB_000247a8:
            bVar3 = *param_1;
          }
          param_1 = param_1 + 1;
          bVar2 = *param_1;
        } while (bVar2 != 0x5d && bVar2 != 0);
        if (!bVar5) {
          return 0;
        }
      }
      else if ((*param_2 != bVar2) && (bVar2 != 0x58 && bVar2 != 0x78)) {
        return 0;
      }
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      if ((*param_2 == 0) || (bVar2 = *param_1, bVar2 == 0)) break;
    }
  }
  bVar2 = *param_1;
  if ((bVar2 == 0) && (*param_2 == 0)) {
    return 1;
  }
  if (((bVar2 != 0x2e) || ((param_1[1] != 0 && ((param_1[1] != 0x54 || (param_1[2] != 0)))))) &&
     ((bVar2 != 0x54 || (param_1[1] != 0)))) {
                    /* WARNING: Could not recover jumptable at 0x00024874. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE_00)(0);
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x0002486c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE_00)(2);
  return uVar1;
}


/* 00024878 match_dial_rule */

int match_dial_rule(int param_1,char *param_2,int param_3)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *__s;
  int iVar6;
  char acStack_324 [128];
  char acStack_2a4 [512];
  char acStack_a4 [128];
  
  iVar6 = 0;
  __s = acStack_2a4;
  memset(acStack_a4,0,0x80);
  memset(__s,0,0x200);
  memset(acStack_324,0,0x80);
  memset(acStack_a4,0,0x80);
  memset(__s,0,0x200);
  if (param_3 == 0) {
    get_pstn_dial_plan(*(undefined4 *)(param_1 + 0x2ac),__s);
  }
  else {
    get_voip_dial_plan(*(undefined4 *)(param_1 + 0x2ac),__s);
  }
  sVar1 = strlen(__s);
  if (sVar1 != 0) {
    pcVar2 = strchr(__s,0x7c);
    pcVar4 = DAT_00024c08;
    while (DAT_00024c08 = pcVar4, pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
      snprintf(acStack_324,0x80,pcVar4,__s);
      iVar3 = FUN_000245c0(__s);
      if (iVar3 == 0) {
        pcVar4 = strchr(__s,0x3a);
        if (pcVar4 != (char *)0x0) {
          *pcVar4 = '\0';
        }
        snprintf(acStack_a4,0x80,DAT_00024c08,__s);
        sVar1 = strlen(acStack_a4);
        if (sVar1 != 0) {
          iVar3 = matched_prefix(acStack_a4,param_2);
          if (0 < iVar3) {
            snprintf((char *)(param_1 + 0x2f4),0x80,DAT_00024c08,acStack_a4);
          }
          iVar3 = FUN_00024700(acStack_a4,param_2);
          if (0 < iVar3) {
            __debug_log(4,DAT_00024c10,DAT_00024c14,0x144,DAT_00024c0c);
            iVar5 = strcmp((char *)(param_1 + 0x2f4),acStack_a4);
            iVar6 = iVar3;
            if (iVar5 == 0) {
              snprintf((char *)(param_1 + 0x374),0x80,DAT_00024c08,acStack_a4);
              snprintf((char *)(param_1 + 0x3f4),0x80,DAT_00024c08,acStack_324);
            }
          }
        }
        pcVar4 = strchr(pcVar2 + 1,0x7c);
      }
      else {
        pcVar4 = strchr(__s,0x3a);
        if (pcVar4 != (char *)0x0) {
          *pcVar4 = '\0';
        }
        iVar3 = strcmp(__s,param_2);
        if (iVar3 == 0) {
          *(undefined4 *)(param_1 + 0x4f4) = 1;
          memset((void *)(param_1 + 0x2f4),0,0x80);
          break;
        }
        pcVar4 = strchr(pcVar2 + 1,0x7c);
      }
      __s = pcVar2 + 1;
      pcVar2 = pcVar4;
      pcVar4 = DAT_00024c08;
    }
    if (((__s != (char *)0x0) && (iVar3 = FUN_000245c0(__s), iVar3 == 0)) &&
       (*(int *)(param_1 + 0x4f4) == 0)) {
      snprintf(acStack_324,0x80,DAT_00024c08,__s);
      pcVar2 = strchr(__s,0x3a);
      if (pcVar2 != (char *)0x0) {
        *pcVar2 = '\0';
      }
      snprintf(acStack_a4,0x80,DAT_00024c08,__s);
      sVar1 = strlen(acStack_a4);
      if (sVar1 != 0) {
        iVar3 = matched_prefix(acStack_a4,param_2);
        if (0 < iVar3) {
          snprintf((char *)(param_1 + 0x2f4),0x80,DAT_00024c08,acStack_a4);
        }
        iVar3 = FUN_00024700(acStack_a4,param_2);
        if (0 < iVar3) {
          __debug_log(4,DAT_00024c10,DAT_00024c14,0x160,DAT_00024c0c);
          iVar5 = strcmp((char *)(param_1 + 0x2f4),acStack_a4);
          iVar6 = iVar3;
          if (iVar5 == 0) {
            snprintf((char *)(param_1 + 0x374),0x80,DAT_00024c08,acStack_a4);
            snprintf((char *)(param_1 + 0x3f4),0x80,DAT_00024c08,acStack_324);
          }
        }
      }
    }
  }
  iVar3 = strcmp((char *)(param_1 + 0x374),(char *)(param_1 + 0x2f4));
  if (iVar3 == 0) {
    memset((char *)(param_1 + 0x374),0,0x80);
    memset((char *)(param_1 + 0x2f4),0,0x80);
  }
  else {
    iVar6 = 0;
  }
  return iVar6;
}


/* 00024c18 match_dial_rule2 */

int match_dial_rule2(int param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  char acStack_124 [128];
  char acStack_a4 [128];
  
  iVar6 = 0;
  memset(acStack_a4,0,0x80);
  memset(acStack_124,0,0x80);
  memset(acStack_a4,0,0x80);
  if ((param_3 != (char *)0x0) && (sVar1 = strlen(param_3), sVar1 != 0)) {
    pcVar2 = strchr(param_3,0x7c);
    pcVar4 = DAT_00024f6c;
    while (DAT_00024f6c = pcVar4, pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
      snprintf(acStack_124,0x80,pcVar4,param_3);
      iVar3 = FUN_000245c0(param_3);
      if (iVar3 == 0) {
        pcVar4 = strchr(param_3,0x3a);
        if (pcVar4 != (char *)0x0) {
          *pcVar4 = '\0';
        }
        snprintf(acStack_a4,0x80,DAT_00024f6c,param_3);
        sVar1 = strlen(acStack_a4);
        if (sVar1 != 0) {
          iVar3 = matched_prefix(acStack_a4,param_2);
          if (0 < iVar3) {
            snprintf((char *)(param_1 + 0x2f4),0x80,DAT_00024f6c,acStack_a4);
          }
          iVar3 = FUN_00024700(acStack_a4,param_2);
          if (0 < iVar3) {
            __debug_log(4,DAT_00024f74,DAT_00024f78,DAT_00024f7c,DAT_00024f70);
            iVar5 = strcmp((char *)(param_1 + 0x2f4),acStack_a4);
            iVar6 = iVar3;
            if (iVar5 == 0) {
              snprintf((char *)(param_1 + 0x374),0x80,DAT_00024f6c,acStack_a4);
              snprintf((char *)(param_1 + 0x3f4),0x80,DAT_00024f6c,acStack_124);
            }
          }
        }
        pcVar4 = strchr(pcVar2 + 1,0x7c);
      }
      else {
        pcVar4 = strchr(param_3,0x3a);
        if (pcVar4 != (char *)0x0) {
          *pcVar4 = '\0';
        }
        iVar3 = strcmp(param_3,param_2);
        if (iVar3 == 0) {
          *(undefined4 *)(param_1 + 0x4f4) = 1;
          memset((void *)(param_1 + 0x2f4),0,0x80);
          break;
        }
        pcVar4 = strchr(pcVar2 + 1,0x7c);
      }
      param_3 = pcVar2 + 1;
      pcVar2 = pcVar4;
      pcVar4 = DAT_00024f6c;
    }
    if (((param_3 != (char *)0x0) && (iVar3 = FUN_000245c0(param_3), iVar3 == 0)) &&
       (*(int *)(param_1 + 0x4f4) == 0)) {
      snprintf(acStack_124,0x80,DAT_00024f6c,param_3);
      pcVar2 = strchr(param_3,0x3a);
      if (pcVar2 != (char *)0x0) {
        *pcVar2 = '\0';
      }
      snprintf(acStack_a4,0x80,DAT_00024f6c,param_3);
      sVar1 = strlen(acStack_a4);
      if (sVar1 != 0) {
        iVar3 = matched_prefix(acStack_a4,param_2);
        if (0 < iVar3) {
          snprintf((char *)(param_1 + 0x2f4),0x80,DAT_00024f6c,acStack_a4);
        }
        iVar3 = FUN_00024700(acStack_a4,param_2);
        if (0 < iVar3) {
          __debug_log(4,DAT_00024f74,DAT_00024f78,DAT_00024f80,DAT_00024f70);
          iVar5 = strcmp((char *)(param_1 + 0x2f4),acStack_a4);
          iVar6 = iVar3;
          if (iVar5 == 0) {
            snprintf((char *)(param_1 + 0x374),0x80,DAT_00024f6c,acStack_a4);
            snprintf((char *)(param_1 + 0x3f4),0x80,DAT_00024f6c,acStack_124);
          }
        }
      }
    }
  }
  iVar3 = strcmp((char *)(param_1 + 0x374),(char *)(param_1 + 0x2f4));
  if (iVar3 == 0) {
    memset((char *)(param_1 + 0x374),0,0x80);
    memset((char *)(param_1 + 0x2f4),0,0x80);
  }
  else {
    iVar6 = 0;
  }
  return iVar6;
}


/* 00024f84 get_matching_prefix */

undefined4 get_matching_prefix(byte *param_1,byte *param_2,char *param_3)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte *pbVar7;
  
  bVar1 = false;
  pcVar3 = strchr((char *)param_1,0x78);
  if ((pcVar3 != (char *)0x0) || (pcVar3 = strchr((char *)param_1,0x58), pcVar3 != (char *)0x0)) {
    bVar1 = true;
  }
  pbVar7 = param_2;
  if ((*param_2 != 0) && (bVar4 = *param_1, bVar4 != 0)) {
    while (bVar4 != 0x2e) {
      if (bVar4 == 0x5b) {
        param_1 = param_1 + 1;
        bVar4 = *param_1;
        bVar2 = false;
        bVar5 = 0;
        if (bVar4 == 0x5d || bVar4 == 0) {
          return 0;
        }
        do {
          if (!bVar2) {
            if (bVar4 == 0x2d) {
              param_1 = param_1 + 1;
              bVar4 = *param_1;
              bVar6 = bVar5;
              if (bVar4 < bVar5) {
                bVar6 = bVar4;
                bVar4 = bVar5;
              }
              do {
                if (bVar4 <= bVar6) goto LAB_00025068;
                bVar6 = bVar6 + 1;
              } while (*pbVar7 != bVar6);
              bVar2 = true;
            }
            else if (*pbVar7 == bVar4) {
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
LAB_00025068:
            bVar5 = *param_1;
          }
          param_1 = param_1 + 1;
          bVar4 = *param_1;
        } while (bVar4 != 0x5d && bVar4 != 0);
        if (!bVar2) {
          return 0;
        }
      }
      else if ((*pbVar7 != bVar4) && (bVar4 != 0x58 && bVar4 != 0x78)) {
        return 0;
      }
      pbVar7 = pbVar7 + 1;
      param_1 = param_1 + 1;
      if ((*pbVar7 == 0) || (bVar4 = *param_1, bVar4 == 0)) break;
    }
  }
  if (((*param_1 == 0) && (*pbVar7 == 0)) || ((!bVar1 && (*param_1 == 0)))) {
    sprintf(param_3,DAT_00025170,param_2);
    return 1;
  }
  if ((*param_1 == 0x2e) && ((param_1[1] == 0 || ((param_1[1] == 0x54 && (param_1[2] == 0)))))) {
    sprintf(param_3,DAT_00025170,param_2);
  }
  else if ((*param_1 != 0x54) || (param_1[1] != 0)) {
    return 0;
  }
  return 2;
}


/* 00025174 FUN_00025174 */

undefined4 FUN_00025174(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  undefined4 uVar5;
  char *__s;
  char *pcVar6;
  bool bVar7;
  bool bVar8;
  char acStack_220 [256];
  char local_120;
  char acStack_11f [255];
  
  pcVar2 = &local_120;
  memset(pcVar2,0,0x100);
  memset(acStack_220,0,0x100);
  strcpy(pcVar2,param_2);
  pcVar6 = pcVar2;
  if (local_120 == '-' || local_120 == '+') {
    pcVar6 = (char *)0x0;
  }
  pcVar1 = strchr(pcVar2,0x2d);
  bVar7 = false;
  __s = pcVar1;
  if (pcVar1 == (char *)0x0) {
LAB_0002521c:
    pcVar2 = strchr(pcVar2,0x2b);
    pcVar1 = pcVar2;
    if (pcVar2 != (char *)0x0) {
      pcVar1 = pcVar2 + 1;
      *pcVar2 = bVar7;
    }
  }
  else {
    bVar7 = pcVar1[1] == '+';
    bVar8 = pcVar1 == pcVar2;
    pcVar2 = &local_120;
    if (bVar8) {
      pcVar2 = acStack_11f;
    }
    __s = pcVar1 + 1;
    *pcVar1 = '\0';
    pcVar1 = (char *)0x0;
    if (!bVar7) goto LAB_0002521c;
  }
  if (pcVar6 != (char *)0x0) {
    sVar3 = strlen(pcVar6);
    iVar4 = strncmp(param_1,pcVar6,sVar3);
    uVar5 = DAT_00025340;
    if (iVar4 != 0) goto LAB_000252a4;
  }
  if (__s != (char *)0x0) {
    sVar3 = strlen(__s);
    iVar4 = strncmp(param_1,__s,sVar3);
    if (iVar4 != 0) {
      uVar5 = 0x240;
LAB_000252a4:
      __debug_log(3,DAT_00025338,DAT_0002533c,uVar5,DAT_00025344);
      return 0xffffffff;
    }
  }
  if (pcVar1 != (char *)0x0) {
    strcpy(acStack_220,pcVar1);
  }
  if (pcVar6 == (char *)0x0) {
    pcVar6 = param_1;
    if (__s == (char *)0x0) goto LAB_00025300;
    sVar3 = strlen(__s);
  }
  else {
    strcat(acStack_220,pcVar6);
    sVar3 = strlen(pcVar6);
  }
  pcVar6 = param_1 + sVar3;
LAB_00025300:
  strcat(acStack_220,pcVar6);
  memset(param_1,0,4);
  strcpy(param_1,acStack_220);
  return 0;
}


/* 00025348 FUN_00025348 */

undefined4 FUN_00025348(void *param_1,char *param_2)

{
  if (*param_2 == 'x' || *param_2 == 'X') {
    memset(param_1,0,4);
    return 0;
  }
  return 0xffffffff;
}


/* 00025378 FUN_00025378 */

undefined4 FUN_00025378(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = strncasecmp(param_2,DAT_000253c8,8);
  if (iVar1 == 0) {
    __debug_log(4,DAT_000253c8,DAT_000253cc,DAT_000253d0,DAT_000253d4);
    uVar2 = 2;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 000253d8 FUN_000253d8 */

int FUN_000253d8(char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  char acStack_94 [128];
  
  memset(acStack_94,0,0x80);
  pcVar1 = strchr(param_2,0x3a);
  if (pcVar1 == (char *)0x0) goto LAB_00025498;
  *pcVar1 = '\0';
  iVar2 = FUN_00024650(param_2);
  if (iVar2 == 0) {
    iVar2 = get_matching_prefix(param_2,param_1,acStack_94);
    if (iVar2 < 1) {
      return -1;
    }
    sVar3 = strlen(acStack_94);
    if (0 < (int)sVar3) {
      iVar2 = strncmp(param_1,acStack_94,sVar3);
      goto LAB_00025480;
    }
  }
  else {
    sVar3 = strlen(param_2);
    iVar2 = strncmp(param_1,param_2,sVar3);
LAB_00025480:
    if (iVar2 != 0) {
      return -1;
    }
  }
  param_2 = pcVar1 + 1;
LAB_00025498:
  iVar2 = FUN_00025174(param_1,param_2);
  if (((iVar2 != 0) && (iVar2 = FUN_00025348(param_1,param_2), iVar2 != 0)) &&
     (iVar2 = FUN_00025378(param_1,param_2), iVar2 < 0)) {
    iVar2 = -1;
  }
  return iVar2;
}


/* 000254dc dial_plan_matching */

int dial_plan_matching(undefined4 param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  
  sVar1 = strlen(param_3);
  if (sVar1 == 0) {
    param_3 = param_2;
  }
  pcVar2 = (char *)strlen(param_3);
  pcVar3 = pcVar2;
  while( true ) {
    if (pcVar3 == (char *)0x0) {
      return -1;
    }
    if ((int)pcVar2 < 1) break;
    pcVar3 = strchr(param_3,0x7c);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
    }
    sVar1 = strlen(param_3);
    pcVar2 = pcVar2 + -sVar1;
    if (sVar1 == 0) {
      return -1;
    }
    iVar4 = FUN_000253d8(param_1,param_3);
    param_3 = pcVar3 + 1;
    if (iVar4 != -1 && iVar4 + 1 < 0 == SCARRY4(iVar4,1)) {
      return iVar4;
    }
  }
  return -1;
}


/* 00025580 get_voip_dial_plan */

void get_voip_dial_plan(int param_1,char *param_2)

{
  int iVar1;
  char *__s;
  size_t sVar2;
  
  iVar1 = snprintf(param_2,0x100,DAT_000255e4);
  __s = (char *)get_syscfg(DAT_000255e8,param_1 + 1);
  if (__s == (char *)0x0) {
    return;
  }
  sVar2 = strlen(__s);
  if (sVar2 == 0) {
    return;
  }
  snprintf(param_2 + iVar1,0x100,DAT_000255ec,__s);
  return;
}


/* 000255f0 get_default_dial_plan */

void get_default_dial_plan(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  char acStack_60 [32];
  char acStack_40 [32];
  
  iVar5 = 0;
  memset(acStack_40,0,0x20);
  memset(acStack_60,0,0x20);
  pcVar1 = (char *)getsyscfg(DAT_00025928);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  iVar2 = strcmp(pcVar1,DAT_0002592c);
  if (iVar2 != 0) {
    return;
  }
  pcVar1 = (char *)getsyscfg(DAT_00025930);
  if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_00025934), iVar2 == 0)) {
    return;
  }
  pcVar1 = (char *)getsyscfg(DAT_00025938);
  if (pcVar1 == (char *)0x0) {
LAB_000257f4:
    iVar5 = 0;
    iVar2 = 1;
    do {
      pcVar1 = (char *)get_syscfg(DAT_00025960,param_1 + 1,iVar2);
      if ((pcVar1 != (char *)0x0) && (iVar4 = strcmp(pcVar1,DAT_00025964), iVar4 == 0)) {
        pcVar1 = (char *)get_syscfg(DAT_00025968,iVar2);
        if ((pcVar1 != (char *)0x0) && (sVar3 = strlen(pcVar1), sVar3 != 0)) {
          snprintf(acStack_60,0x20,DAT_00025944,pcVar1);
        }
        pcVar1 = (char *)get_syscfg(DAT_0002596c,iVar2);
        if ((pcVar1 != (char *)0x0) && (sVar3 = strlen(pcVar1), sVar3 != 0)) {
          snprintf(acStack_40,0x20,DAT_00025944,pcVar1);
        }
        sVar3 = strlen(acStack_60);
        if (sVar3 != 0) {
          sVar3 = strlen(acStack_40);
          if (sVar3 != 0) {
            iVar5 = snprintf(param_2,0x100,DAT_00025958,acStack_40,acStack_60,acStack_40,acStack_60)
            ;
          }
        }
        goto LAB_000258ec;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 9);
  }
  else {
    iVar2 = strcmp(pcVar1,DAT_0002593c);
    if (iVar2 == 0) {
      pcVar1 = (char *)getsyscfg(DAT_00025940);
      if ((pcVar1 != (char *)0x0) && (sVar3 = strlen(pcVar1), sVar3 != 0)) {
        snprintf(acStack_60,0x20,DAT_00025944,pcVar1);
      }
      pcVar1 = (char *)getsyscfg(DAT_00025948);
      if ((pcVar1 != (char *)0x0) && (sVar3 = strlen(pcVar1), sVar3 != 0)) {
        snprintf(acStack_40,0x20,DAT_00025944,pcVar1);
      }
      sVar3 = strlen(acStack_60);
      if (sVar3 != 0) {
        sVar3 = strlen(acStack_40);
LAB_000257b4:
        if (sVar3 != 0) {
          iVar5 = snprintf(param_2,0x100,DAT_00025958,acStack_40,acStack_60,acStack_40,acStack_60);
        }
      }
    }
    else {
      iVar2 = strcmp(pcVar1,DAT_0002594c);
      if (iVar2 != 0) goto LAB_000257f4;
      pcVar1 = (char *)get_syscfg(DAT_00025950,param_1 + 1);
      if ((pcVar1 != (char *)0x0) && (sVar3 = strlen(pcVar1), sVar3 != 0)) {
        snprintf(acStack_60,0x20,DAT_00025944,pcVar1);
      }
      pcVar1 = (char *)get_syscfg(DAT_00025954,param_1 + 1);
      if ((pcVar1 != (char *)0x0) && (sVar3 = strlen(pcVar1), sVar3 != 0)) {
        snprintf(acStack_40,0x20,DAT_00025944,pcVar1);
      }
      sVar3 = strlen(acStack_60);
      if (sVar3 != 0) {
        sVar3 = strlen(acStack_40);
        goto LAB_000257b4;
      }
    }
LAB_000258ec:
    iVar2 = snprintf(param_2 + iVar5,0x100,DAT_0002595c,acStack_60,acStack_60);
    snprintf(param_2 + iVar5 + iVar2,0x100,DAT_0002595c,acStack_40,acStack_40);
  }
  return;
}


/* 00025970 get_pstn_dial_plan */

void get_pstn_dial_plan(int param_1,char *param_2)

{
  char *__s;
  size_t sVar1;
  
  __s = (char *)get_syscfg(DAT_000259bc,param_1 + 1);
  if (__s == (char *)0x0) {
    return;
  }
  sVar1 = strlen(__s);
  if (sVar1 == 0) {
    return;
  }
  snprintf(param_2,0x100,DAT_000259c0,__s);
  return;
}


/* 000259c4 dtmf_decode */

undefined4 dtmf_decode(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  iVar5 = (int)(((uint)((param_2 << 0x10) >> 0x1f) >> 0x1d) + ((param_2 << 0x10) >> 0x10)) >> 3;
  iVar6 = param_1 + 0x5c0;
  iVar2 = *(int *)(param_1 + 0x630);
  if (iVar5 < 1) {
    iVar4 = -iVar2 - iVar5;
  }
  else {
    iVar4 = iVar5 - iVar2;
  }
  *(int *)(param_1 + 0x630) = iVar2 + ((int)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x19)) >> 7);
  uVar7 = 0;
  uVar8 = 0;
  do {
    iVar3 = iVar5 - *(int *)(iVar6 + 0x28);
    iVar2 = iVar3 * 0xf0d;
    iVar2 = (int)(iVar2 + ((uint)(iVar2 >> 0x1f) >> 0x14)) >> 0xc;
    iVar9 = iVar5 + iVar2;
    iVar4 = *(int *)(DAT_00025b5c + uVar8 * 4) * (iVar9 - *(int *)(iVar6 + 8));
    iVar4 = (int)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x14)) >> 0xc;
    iVar3 = iVar3 - iVar2;
    iVar2 = *(int *)(iVar6 + 0x48);
    if (iVar3 < 1) {
      *(int *)(iVar6 + 0x48) =
           iVar2 + ((int)((-iVar2 - iVar3) + ((uint)(-iVar2 - iVar3 >> 0x1f) >> 0x1a)) >> 6);
    }
    else {
      *(int *)(iVar6 + 0x48) =
           iVar2 + ((int)((iVar3 - iVar2) + ((uint)(iVar3 - iVar2 >> 0x1f) >> 0x1a)) >> 6);
    }
    *(int *)(iVar6 + 0x28) = *(int *)(iVar6 + 8) + iVar4;
    *(int *)(iVar6 + 8) = iVar4 + iVar9;
    piVar1 = (int *)(iVar6 + 0x48);
    iVar6 = iVar6 + 4;
    if ((DAT_00025b60 < *piVar1) && (*(int *)(param_1 + 0x630) < *piVar1)) {
      uVar7 = uVar7 | 1 << (uVar8 & 0xff);
    }
    uVar8 = uVar8 + 1;
  } while ((int)uVar8 < 8);
  if (uVar7 == *(uint *)(param_1 + 0x62c)) {
    if (*(char *)(DAT_00025b64 + uVar7) == '\0' || *(char *)(DAT_00025b64 + uVar7) == '?') {
      return 0;
    }
    *(int *)(param_1 + 0x628) = *(int *)(param_1 + 0x628) + 1;
    *(uint *)(param_1 + 0x638) = uVar7;
    *(uint *)(param_1 + 0x62c) = uVar7;
    start_timer(*(undefined4 *)(param_1 + 0x5c0),0xffffffff);
    if (*(int *)(param_1 + 0x628) != 0x50) {
      return 0;
    }
    iVar5 = 0xa0;
  }
  else {
    if (*(int *)(param_1 + 0x634) < 1) {
      iVar5 = *(int *)(param_1 + 0x628) + -1;
      if (iVar5 < 0) {
        iVar5 = 0;
      }
      *(uint *)(param_1 + 0x62c) = uVar7;
      *(int *)(param_1 + 0x628) = iVar5;
      return 0;
    }
    iVar5 = *(int *)(param_1 + 0x634) + -1;
  }
  *(int *)(param_1 + 0x634) = iVar5;
  return 0;
}


/* 00025b68 alaw2linear */

int alaw2linear(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_1 & 0xff ^ 0x55;
  uVar1 = (uVar3 & 0x70) >> 4;
  iVar2 = (uVar3 & 0xf) * 0x10;
  if (uVar1 == 0) {
    iVar2 = iVar2 + 8;
  }
  else if (uVar1 == 1) {
    iVar2 = iVar2 + 0x108;
  }
  else {
    iVar2 = iVar2 + 0x108 << (uVar1 - 1 & 0xff);
  }
  if ((uVar3 & 0x80) == 0) {
    iVar2 = -iVar2;
  }
  return iVar2;
}


/* 00025bac open_dsp */

int open_dsp(char *param_1)

{
  int __fd;
  FILE *pFVar1;
  int iVar2;
  
  __fd = open(param_1,0);
  if (__fd < 0) {
    pFVar1 = (FILE *)_reent_stderr();
    fprintf(pFVar1,DAT_00025c24,param_1);
  }
  else {
    iVar2 = ioctl(__fd,DAT_00025c20);
    if (-1 < iVar2) {
      return __fd;
    }
    pFVar1 = (FILE *)_reent_stderr(iVar2);
    fprintf(pFVar1,DAT_00025c2c);
    close(__fd);
  }
  return -1;
}


/* 00025c30 keycode_conver */

char keycode_conver(char param_1)

{
  char cVar1;
  
  cVar1 = '\v';
  if (param_1 != '#') {
    cVar1 = '\n';
    if (param_1 != '*') {
      cVar1 = param_1 + -0x30;
    }
  }
  return cVar1;
}


/* 00025c58 dtmf_emit */

undefined4 dtmf_emit(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  
  stop_timer(*(undefined4 *)(param_1 + 0x5c0));
  if (0xf0 < *(int *)(param_1 + 0x628)) {
    cVar1 = *(char *)(DAT_00025ccc + *(int *)(param_1 + 0x638));
    if (cVar1 != '?') {
      start_timer(*(undefined4 *)(param_1 + 0x5c4),0xffffffff);
      uVar2 = keycode_conver(cVar1);
      fxo_channel_processKey(param_1,uVar2);
    }
  }
  *(undefined4 *)(param_1 + 0x634) = 0;
  *(undefined4 *)(param_1 + 0x638) = 0;
  *(undefined4 *)(param_1 + 0x628) = 0;
  *(undefined4 *)(param_1 + 0x62c) = 0;
  return 0;
}


/* 00025cd0 continous_keys */

void continous_keys(int param_1)

{
  stop_timer(*(undefined4 *)(param_1 + 0x5c4));
  return;
}


/* 00025cd8 FUN_00025cd8 */

void FUN_00025cd8(undefined4 param_1,uint param_2,int param_3)

{
  short sVar1;
  ssize_t sVar2;
  FILE *__stream;
  undefined1 *puVar3;
  int iVar4;
  undefined1 auStack_94 [2];
  byte local_92;
  undefined1 local_8e [122];
  
  memset(auStack_94,0,0x80);
  sVar2 = read(param_3,auStack_94,0x80);
  if (sVar2 < 0) {
    __stream = (FILE *)_reent_stderr();
    fprintf(__stream,DAT_00025da4,DAT_00025da8,DAT_00025dac,0xdc,param_3);
  }
  else if ((param_2 & 1) != 0) {
    iVar4 = 0;
    puVar3 = local_8e;
    if (local_92 != 0) {
      do {
        sVar1 = alaw2linear(puVar3[1]);
        dtmf_decode(param_1,(int)sVar1);
        sVar1 = alaw2linear(*puVar3);
        dtmf_decode(param_1,(int)sVar1);
        iVar4 = iVar4 + 1;
        puVar3 = puVar3 + 2;
      } while (iVar4 < (int)(uint)local_92);
    }
  }
  return;
}


/* 00025db0 dtmf_detect_open */

undefined4 dtmf_detect_open(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_2c [32];
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x63c) < 0) {
    dtmf_encode_detect(param_1 + 0x118);
    sprintf(acStack_2c,DAT_00025e54,*(undefined4 *)(param_1 + 0x2ac));
    iVar1 = open_dsp(acStack_2c);
    uVar2 = DAT_00025e64;
    if (iVar1 < 0) {
      __debug_log(4,DAT_00025e58,DAT_00025e5c,0xf9,DAT_00025e60);
      uVar2 = 0xffffffff;
    }
    else {
      *(undefined4 *)(param_1 + 0x640) = 1;
      *(int *)(param_1 + 0x63c) = iVar1;
      register_sock(iVar1,1,param_1,uVar2);
      set_gain(param_1);
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 00025e68 dtmf_detect_close */

undefined4 dtmf_detect_close(int param_1)

{
  if (-1 < *(int *)(param_1 + 0x63c)) {
    dtmf_encode_detect(param_1 + 0x118,1);
    unregister_sock(*(undefined4 *)(param_1 + 0x63c),param_1,DAT_00025ec0);
    close(*(int *)(param_1 + 0x63c));
    *(undefined4 *)(param_1 + 0x63c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x640) = 0;
    reset_gain(param_1);
  }
  return 0;
}


/* 00025ec4 dtmf_detect_init */

undefined4 dtmf_detect_init(int param_1)

{
  char *__nptr;
  undefined4 uVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x63c) = 0xffffffff;
  iVar2 = 0x3c;
  __nptr = (char *)getsyscfg(DAT_00025f34);
  if (__nptr != (char *)0x0) {
    iVar2 = atoi(__nptr);
    if (iVar2 < 0x14) {
      iVar2 = 0x14;
    }
    else if (99 < iVar2) {
      iVar2 = 100;
    }
  }
  uVar1 = create_timer(iVar2,param_1,DAT_00025f38);
  *(undefined4 *)(param_1 + 0x5c0) = uVar1;
  uVar1 = create_timer(600,param_1,DAT_00025f3c);
  *(undefined4 *)(param_1 + 0x5c4) = uVar1;
  return 0;
}


/* 00025f40 fxo_hook_up */

void fxo_hook_up(int param_1,int param_2)

{
  undefined4 uVar1;
  char acStack_30 [32];
  
  if (param_2 != 0) {
    unix_write(param_1,DAT_00025ff0,2);
  }
  if (*(int *)(param_1 + 0x114) != 0) {
    ata_emit_event(*(int *)(param_1 + 0x114),DAT_00025ff4);
  }
  *(undefined4 *)(param_1 + 0x660) = 0;
  keepAlive(*(undefined4 *)(param_1 + 0x5b4));
  if (*(int *)(param_1 + 0x65c) == 0) {
    sprintf(acStack_30,DAT_00025ff8,*(int *)(param_1 + 0x2ac) + 1);
    setsyscfg(acStack_30,DAT_00025ffc);
    emit_gsm_state(param_1,DAT_00025ffc,0);
    sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
  }
  uVar1 = DAT_00026000;
  *(undefined4 *)(param_1 + 0x65c) = 1;
  smb_write(param_1,uVar1,5);
  return;
}


/* 00026004 reset_out_call_enable */

void reset_out_call_enable(int param_1)

{
  *(undefined4 *)(param_1 + 0x804) = 0;
  if ((*(int *)(param_1 + 0x298) != 0) && (*(int *)(*(int *)(param_1 + 0x298) + 0x10) == 0)) {
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0x2a8) + 4) == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x29c) != 0) && (*(int *)(*(int *)(param_1 + 0x29c) + 8) == 0)) {
    return;
  }
  if (*(int *)(param_1 + 0x824) != 0) {
    return;
  }
  unix_write(param_1,DAT_00026068,3);
  return;
}


/* 0002606c no_call_time_timing */

void no_call_time_timing(int param_1)

{
  int iVar1;
  char acStack_50 [32];
  char acStack_30 [32];
  
  stop_timer(*(undefined4 *)(param_1 + 0x650));
  sprintf(acStack_30,DAT_000260dc,*(int *)(param_1 + 0x2ac) + 1);
  iVar1 = *(int *)(param_1 + DAT_000260e0);
  *(int *)(param_1 + DAT_000260e0) = iVar1 + 1;
  sprintf(acStack_50,DAT_000260e4,iVar1);
  setsyscfg(acStack_30,acStack_50);
  start_timer(*(undefined4 *)(param_1 + 0x650),0xffffffff);
  return;
}


/* 000260e8 get_out_interval */

int get_out_interval(int param_1)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  long lVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 0x80c) == -1) {
    pcVar1 = (char *)get_syscfg(DAT_00026248,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar1 == (char *)0x0) || (iVar2 = strcmp(pcVar1,DAT_0002624c), iVar2 != 0)) {
      uVar6 = 0;
    }
    else {
      uVar6 = 1;
    }
    *(undefined4 *)(param_1 + 0x80c) = uVar6;
  }
  if ((*(int *)(param_1 + 0x80c) == 0) && (*(int *)(param_1 + 0x50c) == 0)) {
    return 0;
  }
  if (*(int *)(param_1 + 0x810) == -1) {
    *(undefined4 *)(param_1 + 0x810) = 1;
    pcVar1 = (char *)get_syscfg(DAT_00026250,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar1 != (char *)0x0) && (sVar3 = strlen(pcVar1), sVar3 != 0)) {
      iVar2 = atoi(pcVar1);
      *(int *)(param_1 + 0x810) = iVar2;
    }
    *(undefined4 *)(param_1 + 0x814) = *(undefined4 *)(param_1 + 0x810);
  }
  if ((0 < *(int *)(param_1 + 0x810)) &&
     (iVar2 = *(int *)(param_1 + 0x814) + -1, *(int *)(param_1 + 0x814) = iVar2, iVar2 < 1)) {
    *(int *)(param_1 + 0x814) = *(int *)(param_1 + 0x810);
    pcVar1 = (char *)get_syscfg(DAT_00026254,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar1 != (char *)0x0) && (sVar3 = strlen(pcVar1), sVar3 != 0)) {
      iVar2 = atoi(pcVar1);
      if (iVar2 == 0) {
        return 0;
      }
      if (iVar2 - 1U < 10) {
        lVar4 = random();
        iVar5 = 10;
      }
      else {
        if (iVar2 < 0xb) {
          return iVar2;
        }
        lVar4 = random();
        iVar5 = iVar2;
      }
      iVar5 = __modsi3(lVar4,iVar5);
      return iVar2 + iVar5;
    }
    return 0;
  }
  return 0;
}


/* 00026258 fxo_hook_down */

void fxo_hook_down(int param_1,int param_2)

{
  long lVar1;
  int iVar2;
  char *__s;
  int iVar3;
  char acStack_54 [32];
  char acStack_34 [32];
  
  if (param_2 != 0) {
    if (param_2 < 2) {
      iVar3 = 2;
      __s = DAT_000264d4;
    }
    else {
      __s = acStack_34;
      memset(__s,0,0x20);
      iVar3 = sprintf(__s,DAT_000264d8,param_2);
    }
    unix_write(param_1,__s,iVar3);
  }
  *(undefined4 *)(param_1 + 0x65c) = 0;
  if (*(void **)(param_1 + 0x674) != (void *)0x0) {
    free(*(void **)(param_1 + 0x674));
  }
  *(undefined4 *)(param_1 + 0x674) = 0;
  *(undefined4 *)(param_1 + 0x660) = 0;
  *(undefined4 *)(param_1 + 0x548) = 0;
  if (*(int *)(param_1 + 0x50c) != 0) {
    start_timer(*(undefined4 *)(param_1 + 0x650),0xffffffff);
    *(undefined4 *)(param_1 + 0x658) = 0;
  }
  if ((*(int *)(param_1 + 0x7f4) != 0) && (*(int *)(param_1 + 0x50c) == 0)) {
    smb_log(param_1,DAT_000264dc);
  }
  *(undefined4 *)(param_1 + 0x510) = 0;
  if (*(int *)(param_1 + 0x114) != 0) {
    ata_emit_event(*(int *)(param_1 + 0x114),DAT_000264e0);
  }
  keepAlive(*(undefined4 *)(param_1 + 0x5b4));
  if ((*(int *)(param_1 + 0x54c) == 1) && (iVar3 = get_out_interval(param_1), 0 < iVar3)) {
    __debug_log(4,DAT_000264ec,DAT_000264e8,0xa3,DAT_000264e4,iVar3);
    lVar1 = random();
    iVar2 = __modsi3(lVar1,1000);
    set_timer_interval(*(undefined4 *)(param_1 + 0x800),iVar3 * 1000 + iVar2);
    start_timer(*(undefined4 *)(param_1 + 0x800),1);
    *(undefined4 *)(param_1 + 0x804) = 1;
    unix_write(param_1,DAT_000264f0,0xc);
  }
  sim_exp_set(*(undefined4 *)(param_1 + 0x298));
  *(undefined4 *)(param_1 + 0x50c) = 0;
  *(undefined4 *)(param_1 + 0x54c) = 0;
  if (*(void **)(param_1 + 0x5a4) != (void *)0x0) {
    free(*(void **)(param_1 + 0x5a4));
  }
  *(undefined4 *)(param_1 + 0x5a4) = 0;
  memset((void *)(param_1 + 0x474),0,0x80);
  sprintf(acStack_54,DAT_000264f4,*(int *)(param_1 + 0x2ac) + 1);
  setsyscfg(acStack_54,DAT_000264f8);
  emit_gsm_state(param_1,DAT_000264f8,0);
  sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
  memset((void *)(param_1 + 0x2b4),0,0x40);
  if (*(int *)(param_1 + 0x7f4) == 0) {
    stop_sim_call_counting(param_1);
    stop_smb_exp_counting(*(undefined4 *)(param_1 + 0x29c));
  }
  *(undefined4 *)(param_1 + 0x7f4) = 0;
  smb_write(param_1,DAT_000264fc,5);
  if (*(int *)(*(int *)(param_1 + 0x5ac) + 0x224) == 1) {
    reset_gain(param_1);
  }
  write_cdr(param_1);
  if (*(char *)(param_1 + 0x82c) != '\0') {
    imei_auto_setting(param_1);
  }
  iVar3 = basest_switching_check(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x160));
  if (iVar3 != 0) {
    basest_list_get3(*(undefined4 *)(param_1 + 0x5ac));
    basest_lock2(*(undefined4 *)(param_1 + 0x5ac));
    stop_timer(*(undefined4 *)(param_1 + 0x654));
  }
  return;
}


/* 00026500 cid_fw_mode */

int cid_fw_mode(void)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  
  piVar1 = DAT_000265a4;
  if (*DAT_000265a4 != -1) {
    return *DAT_000265a4;
  }
  pcVar2 = (char *)getsyscfg(DAT_000265a8);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_000265ac), iVar3 == 0)) {
    pcVar2 = (char *)getsyscfg(DAT_000265b0);
    if ((pcVar2 == (char *)0x0) || (iVar3 = strcmp(pcVar2,DAT_000265b4), iVar3 != 0)) {
      *piVar1 = 1;
    }
    else {
      *piVar1 = 0;
    }
    return *DAT_000265a4;
  }
  pcVar2 = (char *)getsyscfg(DAT_000265b8);
  if ((pcVar2 == (char *)0x0) || (iVar3 = strcmp(pcVar2,DAT_000265bc), iVar3 != 0)) {
    *piVar1 = 1;
  }
  else {
    *piVar1 = 0;
  }
  return *DAT_000265a4;
}


/* 000265c0 sip_cid_fw_prefix */

char * sip_cid_fw_prefix(void)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  size_t sVar5;
  
  uVar2 = DAT_00026688;
  piVar1 = DAT_00026680;
  if (*DAT_00026680 == 1) {
    return DAT_00026684;
  }
  if (*DAT_00026680 == 0) {
    return (char *)0x0;
  }
  *DAT_00026680 = 0;
  pcVar3 = (char *)getsyscfg(uVar2);
  if ((pcVar3 != (char *)0x0) && (iVar4 = strcmp(pcVar3,DAT_0002668c), iVar4 != 0)) {
    return (char *)0x0;
  }
  pcVar3 = (char *)getsyscfg(DAT_00026690);
  if ((pcVar3 != (char *)0x0) && (iVar4 = strcmp(pcVar3,DAT_00026694), iVar4 != 0)) {
    return (char *)0x0;
  }
  pcVar3 = (char *)getsyscfg(DAT_00026698);
  if ((pcVar3 != (char *)0x0) && (sVar5 = strlen(pcVar3), sVar5 != 0)) {
    sprintf(DAT_00026684,DAT_0002669c,pcVar3);
    pcVar3 = DAT_00026684;
    *piVar1 = 1;
    return pcVar3;
  }
  return (char *)0x0;
}


/* 000266a0 send_call_party_id */

void send_call_party_id(int param_1)

{
  char *__s;
  char *pcVar1;
  int iVar2;
  int iVar3;
  char acStack_194 [128];
  char acStack_114 [128];
  char acStack_94 [128];
  
  if (*(int *)(param_1 + 0x674) == 0) {
    gsm_push_command(*(undefined4 *)(param_1 + 0x5ac),DAT_000267f0,0xffffffff);
    return;
  }
  __s = (char *)sip_cid_fw_prefix();
  if (__s == (char *)0x0) {
    pcVar1 = *(char **)(param_1 + 0x674);
  }
  else {
    pcVar1 = strchr(__s,0x3a);
    if (pcVar1 == (char *)0x0) {
      iVar2 = snprintf(acStack_94,0x80,DAT_000267dc,__s,*(undefined4 *)(param_1 + 0x674));
      goto LAB_00026760;
    }
    pcVar1 = acStack_114;
    snprintf(acStack_194,0x80,DAT_000267d4,__s);
    snprintf(pcVar1,0x80,DAT_000267d4,*(undefined4 *)(param_1 + 0x674));
    dial_plan_matching(pcVar1,acStack_194,param_1 + 0x3f4);
  }
  iVar2 = snprintf(acStack_94,0x80,DAT_000267d8,pcVar1);
LAB_00026760:
  free(*(void **)(param_1 + 0x674));
  *(undefined4 *)(param_1 + 0x674) = 0;
  iVar3 = cid_fw_mode();
  if (iVar3 != 0) {
    unix_write(param_1,acStack_94,iVar2);
  }
  __debug_log(4,DAT_000267e4,DAT_000267e8,DAT_000267ec,DAT_000267e0,*(undefined4 *)(param_1 + 0x2ac)
              ,acStack_94);
  return;
}


/* 000267f4 FUN_000267f4 */

size_t FUN_000267f4(int param_1,char *param_2)

{
  size_t sVar1;
  char acStack_114 [256];
  
  memset(acStack_114,0,0x100);
  sVar1 = strlen(param_2);
  if (sVar1 != 0) {
    strncpy(acStack_114,param_2,0x100);
    *(undefined4 *)(param_1 + 0x65c) = 2;
    unix_write(param_1,DAT_0002688c);
    send_call_party_id(param_1);
    unix_write(param_1,acStack_114,sVar1);
    *(undefined4 *)(param_1 + 0x660) = 1;
    keepAlive(*(undefined4 *)(param_1 + 0x5b4));
    sVar1 = 1;
  }
  return sVar1;
}


/* 00026890 fxo_mode_predefined_dial */

undefined1 fxo_mode_predefined_dial(int param_1)

{
  char cVar1;
  char *__s;
  undefined1 uVar2;
  char *pcVar3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  void *__s2;
  char *pcVar8;
  char *__s_00;
  char acStack_a0 [128];
  
  pcVar3 = (char *)get_syscfg(DAT_00026a0c,*(int *)(param_1 + 0x2ac) + 1);
  if ((pcVar3 != (char *)0x0) && (sVar4 = strlen(pcVar3), sVar4 != 0)) {
    pcVar3 = strdup(pcVar3);
    if (pcVar3 != (char *)0x0) {
      cVar1 = *pcVar3;
      __s = pcVar3;
      while (cVar1 != '\0') {
        pcVar5 = strchr(__s,0x3e);
        if (pcVar5 == (char *)0x0) {
          pcVar5 = strchr(__s,0x40);
          __s_00 = __s;
joined_r0x00026944:
          if (pcVar5 != (char *)0x0) {
            __s_00 = acStack_a0;
            sprintf(__s_00,DAT_00026a10);
          }
          uVar2 = FUN_000267f4(param_1,__s_00);
          free(pcVar3);
          return uVar2;
        }
        __s_00 = pcVar5 + 1;
        *pcVar5 = '\0';
        pcVar6 = strchr(__s_00,0x7c);
        pcVar8 = pcVar6;
        if (pcVar6 != (char *)0x0) {
          pcVar8 = pcVar6 + 1;
          *pcVar6 = '\0';
        }
        if ((pcVar5[1] != '\0') && (__s2 = *(void **)(param_1 + 0x674), __s2 != (void *)0x0)) {
          sVar4 = strlen(__s);
          iVar7 = memcmp(__s,__s2,sVar4);
          if (iVar7 == 0) {
            pcVar5 = strchr(__s_00,0x40);
            goto joined_r0x00026944;
          }
        }
        if (pcVar8 == (char *)0x0) break;
        __s = pcVar8;
        cVar1 = *pcVar8;
      }
    }
    free(pcVar3);
  }
  return 0;
}


/* 00026a14 fxo_dial_out */

undefined4 fxo_dial_out(int param_1,char *param_2)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_2118 [256];
  undefined1 auStack_2018 [8192];
  
  sVar1 = strlen(param_2);
  if (sVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    dtmf_detect_close(param_1);
    send_call_party_id(param_1);
    memset(auStack_2018,0,0x2000);
    iVar3 = use_load_digit_map();
    if (iVar3 == 0) {
      get_voip_dial_plan(*(undefined4 *)(param_1 + 0x2ac),auStack_2018);
    }
    else {
      get_voip_dial_plan(*(undefined4 *)(param_1 + 0x2ac),auStack_2118);
      get_digit_map(auStack_2018,auStack_2118);
    }
    iVar3 = dial_plan_matching(param_2,auStack_2018,(void *)(param_1 + 0x3f4));
    if (1 < iVar3) {
      iVar3 = handle_star_cmd(param_1,param_2);
    }
    memset((void *)(param_1 + 0x3f4),0,0x80);
    uVar2 = DAT_00026b30;
    *(undefined4 *)(param_1 + 0x4f4) = 0;
    __debug_log(4,DAT_00026b34,DAT_00026b38,DAT_00026b3c,uVar2,iVar3,param_2);
    if (iVar3 < 2) {
      keepAlive(*(undefined4 *)(param_1 + 0x5b4));
      sVar1 = strlen(param_2);
      uVar2 = unix_write(param_1,param_2,sVar1);
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 00026b40 gsm_status_led_create */

void gsm_status_led_create(int param_1)

{
  char *__s;
  size_t sVar1;
  ulong uVar2;
  undefined4 uVar3;
  
  __s = (char *)get_syscfg(DAT_00026bf0,*(int *)(param_1 + 0x2ac) + 1);
  if (__s != (char *)0x0) {
    sVar1 = strlen(__s);
    if (sVar1 != 0) {
      uVar2 = strtoul(__s,(char **)0x0,0);
      uVar3 = DAT_00026bf4;
      *(ulong *)(param_1 + 0x5b8) = uVar2;
      __debug_log(4,DAT_00026c00,DAT_00026bfc,DAT_00026bf8,uVar3,uVar2);
      uVar3 = create_led(*(undefined4 *)(param_1 + 0x5b8),param_1 + 0x118);
      *(undefined4 *)(param_1 + 0x114) = uVar3;
      if ((*(uint *)(param_1 + 0x5b8) & 0x8000) != 0) {
        vpdsp_gpio_config(param_1 + 0x118,*(uint *)(param_1 + 0x5b8));
        return;
      }
    }
  }
  return;
}


/* 00026c04 fxo_channel_processKey */

void fxo_channel_processKey(int param_1,byte param_2)

{
  char cVar1;
  undefined4 uVar2;
  bool bVar3;
  char local_c;
  undefined1 local_b;
  
  bVar3 = param_2 == 0xb;
  if (param_2 < 0xc) {
    bVar3 = *(int *)(param_1 + 0x4fc) == 0;
  }
  local_b = (undefined1)((ushort)*DAT_00026cb0 >> 8);
  local_c = (char)*DAT_00026cb0;
  if (!bVar3) {
    return;
  }
  uVar2 = DAT_00026cb4;
  cVar1 = param_2 + 0x30;
  if (9 < param_2) {
    if (param_2 == 10) {
      uVar2 = DAT_00026cb8;
      cVar1 = '*';
    }
    else {
      if (param_2 != 0xb) goto LAB_00026c80;
      uVar2 = DAT_00026cbc;
      cVar1 = '#';
    }
  }
  local_c = cVar1;
  ata_emit_event(param_1,uVar2,&local_c);
LAB_00026c80:
  __debug_log(4,DAT_00026cc4,DAT_00026cc8,0x1b0,DAT_00026cc0,param_2,local_c);
  return;
}


/* 00026ccc timestamp_cmp */

bool timestamp_cmp(ushort param_1,ushort param_2)

{
  ushort uVar1;
  
  uVar1 = param_2 - param_1;
  if (param_2 <= param_1) {
    uVar1 = (param_2 - param_1) - 1;
  }
  return *DAT_00026d10 < (int)(uint)uVar1;
}


/* 00026d14 FUN_00026d14 */

void FUN_00026d14(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_2[1];
  uVar1 = uVar3 >> 0x10;
  if ((*param_2 & 0x1000) == 0) {
    if (uVar1 == 0xff) goto LAB_00026df4;
    uVar4 = *(uint *)(param_1 + 0x7f8);
    if (uVar1 == uVar4 >> 0x10) {
      iVar2 = timestamp_cmp(*(uint *)(param_1 + 0x7fc) & 0xffff,uVar3 & 0xffff);
      goto LAB_00026db4;
    }
  }
  else {
    if (*DAT_00026e04 != 0) {
      return;
    }
    if (*(int *)(param_1 + 0x640) != 0) {
      return;
    }
    if (uVar1 == 0xff) {
LAB_00026df4:
      *(char *)(param_1 + 0x7fd) = (char)(uVar3 >> 8);
      *(char *)(param_1 + 0x7fc) = (char)uVar3;
      return;
    }
    uVar4 = *(uint *)(param_1 + 0x7f8);
    if (uVar1 == uVar4 >> 0x10) {
      iVar2 = timestamp_cmp(*(uint *)(param_1 + 0x7fc) & 0xffff,uVar3 & 0xffff);
LAB_00026db4:
      if (((iVar2 == 0) || ((uVar3 & 0xffff) == (uint)*(byte *)(param_1 + 0x7fe))) &&
         (uVar1 == uVar4 >> 0x10)) goto LAB_00026ddc;
    }
  }
  fxo_channel_processKey(param_1,uVar1 & 0xff);
LAB_00026ddc:
  *(char *)(param_1 + 0x7fb) = (char)(uVar3 >> 0x18);
  *(char *)(param_1 + 0x7fa) = (char)(uVar3 >> 0x10);
  *(char *)(param_1 + 0x7fe) = (char)param_2[1];
  return;
}


/* 00026e08 FUN_00026e08 */

void FUN_00026e08(undefined4 param_1,uint param_2,int param_3)

{
  ssize_t sVar1;
  int iVar2;
  char local_94 [128];
  
  memset(local_94,0,0x80);
  sVar1 = read(param_3,local_94,0x80);
  if (sVar1 < 0) {
    iVar2 = *DAT_00026ea0;
    *DAT_00026ea0 = iVar2 + 1;
    if (0x80 < iVar2) {
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
  }
  else {
    *DAT_00026ea0 = 0;
    if ((((param_2 & 1) != 0) && (local_94[0] != -0x1e)) && (local_94[0] == -0x16)) {
      FUN_00026d14(param_1,local_94);
    }
  }
  return;
}


/* 00026ea4 channel_open_dsp */

undefined4 channel_open_dsp(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  char acStack_74 [32];
  char acStack_54 [64];
  
  snprintf(acStack_54,0x40,DAT_00026f8c,*(undefined4 *)(param_1 + 0x2ac));
  iVar1 = open(acStack_54,DAT_00026f90);
  uVar4 = DAT_00026f94;
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __debug_log(4,DAT_00026f9c,DAT_00026fa0,500,DAT_00026f98,acStack_54,pcVar3);
    uVar4 = 0xffffffff;
  }
  else {
    *(int *)(param_1 + 0x240) = iVar1;
    register_sock(iVar1,1,param_1,uVar4);
    if (param_2 != 0) {
      if (*(char *)(param_1 + 0x808) == '\0') {
        iVar1 = sprintf(acStack_74,DAT_00026fa4,*(undefined4 *)(param_1 + 0x2ac));
        ata_emit_event(param_1,DAT_00026fa8,0);
        unix_write(param_1,acStack_74,iVar1);
        *(undefined1 *)(param_1 + 0x808) = 1;
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}


/* 00026fac channel_close_dsp */

undefined4 channel_close_dsp(int param_1)

{
  *(undefined1 *)(param_1 + 0x808) = 0;
  unix_write(param_1,DAT_00027018,7);
  unregister_sock(*(undefined4 *)(param_1 + 0x240),param_1,DAT_0002701c);
  close(*(int *)(param_1 + 0x240));
  *(undefined4 *)(param_1 + 0x240) = 0xffffffff;
  dsp_stop_music(param_1 + 0x118);
  ata_emit_event(param_1,DAT_00027020,0);
  ata_emit_event(param_1,DAT_00027024,0);
  return 0;
}


/* 00027028 setting_imei */

void setting_imei(int param_1,int param_2)

{
  void *__src;
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  char *__format;
  char *__s;
  timeval local_90;
  char acStack_88 [16];
  char acStack_78 [16];
  undefined1 auStack_68 [16];
  char acStack_58 [64];
  
  __s = acStack_78;
  memset(auStack_68,0,0x10);
  memset(__s,0,0x10);
  gettimeofday(&local_90,(__timezone_ptr_t)0x0);
  srandom(local_90.tv_sec + local_90.tv_usec);
  memset(acStack_58,0,0x40);
  __src = (void *)get_syscfg(DAT_000271cc,param_2 + 1);
  memcpy(auStack_68,__src,8);
  iVar1 = strncmp((char *)(param_1 + 0x1d8),DAT_000271d0,4);
  if (((iVar1 == 0) || (*DAT_000271d4 != 0)) || (*DAT_000271d8 != 0)) {
    lVar2 = random();
    uVar3 = __modsi3(lVar2,DAT_000271dc);
    sprintf(__s,DAT_000271e0,auStack_68,uVar3);
    __format = DAT_000271e4;
    if (*DAT_000271d8 != 0) {
      memset(acStack_88,0,0x10);
      IMEICal(__s,acStack_88);
      __format = DAT_000271e8;
      __s = acStack_88;
    }
    sprintf(acStack_58,__format,__s);
    gsm_push_command(param_1,acStack_58,DAT_000271ec);
    uVar3 = DAT_000271f0;
  }
  else {
    iVar1 = strncmp((char *)(param_1 + 0x1d8),DAT_000271f4,3);
    if (iVar1 != 0) {
      return;
    }
    lVar2 = random();
    uVar3 = __modsi3(lVar2,DAT_000271f8);
    sprintf(acStack_58,DAT_000271fc,auStack_68,uVar3);
    gsm_push_command(param_1,acStack_58,DAT_000271ec);
    uVar3 = DAT_00027200;
  }
  gsm_push_command(param_1,uVar3,2000);
  return;
}


/* 00027204 imei_auto_setting */

void imei_auto_setting(int param_1)

{
  size_t sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char acStack_b0 [128];
  char acStack_30 [32];
  
  stop_timer(*(undefined4 *)(param_1 + 0x828));
  *(undefined1 *)(param_1 + 0x82c) = 1;
  if (*(int *)(param_1 + 0x65c) == 0) {
    iVar4 = *(int *)(param_1 + 0x5ac);
    setting_imei(iVar4,*(undefined4 *)(param_1 + 0x2ac));
    *(undefined1 *)(iVar4 + 0x22b) = 0;
    *(undefined1 *)(iVar4 + 0x229) = 0;
    if (*(int *)(iVar4 + 0x220) != 0) {
      gsm_push_command(iVar4,DAT_00027390,1000);
      uVar2 = DAT_00027398;
      if ((*DAT_00027394 == 0) &&
         (uVar2 = DAT_000273a0, DAT_0002739c != (*(uint *)(iVar4 + 0x17c) & 0xffff))) {
        uVar2 = DAT_000273a4;
      }
      gsm_push_command(iVar4,uVar2,2000);
    }
    if (*DAT_000273a8 == 0) {
      uVar3 = DAT_000273b4;
      uVar2 = DAT_000273b0;
      if (*DAT_00027394 == 0) {
        uVar3 = 0xffffffff;
        uVar2 = DAT_000273b8;
      }
      gsm_push_command(iVar4,uVar2,uVar3);
    }
    else {
      ata_emit_event(iVar4,DAT_000273ac,0);
    }
    if (*(char *)(iVar4 + 0x22a) != '\0') {
      start_timer(*(undefined4 *)(iVar4 + 0x164),0xffffffff);
    }
    gsm_logout(iVar4);
    if (*(int *)(*(int *)(iVar4 + 0x10c) + 0x678) != 0) {
      snprintf(acStack_b0,0x80,DAT_000273bc);
      sVar1 = strlen(acStack_b0);
      smb_write(*(undefined4 *)(iVar4 + 0x10c),acStack_b0,sVar1);
    }
    sprintf(acStack_30,DAT_000273c0,*(int *)(*(int *)(iVar4 + 0x10c) + 0x2ac) + 1);
    setsyscfg(acStack_30,DAT_000273c4);
    start_timer(*(undefined4 *)(iVar4 + 300),0xffffffff);
    *(undefined1 *)(param_1 + 0x82c) = 0;
  }
  start_timer(*(undefined4 *)(param_1 + 0x828),0xffffffff);
  return;
}


/* 000273c8 imei_auto_init */

void imei_auto_init(int param_1)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = 0x1e;
  pcVar1 = (char *)getsyscfg(DAT_000274b0);
  if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_000274b4), iVar2 == 0)) {
    pcVar1 = (char *)getsyscfg(DAT_000274b8);
    if ((pcVar1 != (char *)0x0) &&
       ((sVar3 = strlen(pcVar1), sVar3 != 0 && (iVar5 = atoi(pcVar1), iVar5 < 10)))) {
      iVar5 = 10;
    }
    if (*(int *)(param_1 + 0x828) == 0) {
      uVar4 = create_timer(*(int *)(param_1 + 0x2ac) * 1000 + iVar5 * 60000,param_1,DAT_000274bc);
      *(undefined4 *)(param_1 + 0x828) = uVar4;
    }
    else {
      set_timer_interval(*(int *)(param_1 + 0x828),iVar5 * 60000);
    }
    start_timer(*(undefined4 *)(param_1 + 0x828),0xffffffff);
    return;
  }
  if (*(int *)(param_1 + 0x828) == 0) {
    return;
  }
  destroy_timer();
  *(undefined4 *)(param_1 + 0x828) = 0;
  return;
}


/* 000274c0 acd_asr_init */

void acd_asr_init(int param_1)

{
  char *pcVar1;
  size_t sVar2;
  ulong uVar3;
  undefined4 extraout_r3;
  undefined4 uVar4;
  
  pcVar1 = (char *)get_syscfg(DAT_000275d4,*(int *)(param_1 + 0x2ac) + 1);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    uVar3 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)(param_1 + 0x520) = uVar3;
  }
  if (*(int *)(param_1 + 0x520) == 0) {
    set_rct(*(int *)(param_1 + 0x2ac) + 1);
  }
  pcVar1 = (char *)get_syscfg(DAT_000275d8,*(int *)(param_1 + 0x2ac) + 1);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    uVar3 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)(param_1 + 0x518) = uVar3;
  }
  *(int *)(param_1 + 0x524) = *(int *)(param_1 + 0x520) * *(int *)(param_1 + 0x518);
  pcVar1 = (char *)get_syscfg(DAT_000275dc,*(int *)(param_1 + 0x2ac) + 1);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  sVar2 = strlen(pcVar1);
  if (sVar2 == 0) {
    return;
  }
  uVar3 = strtoul(pcVar1,(char **)0x0,0);
  uVar4 = extraout_r3;
  if (100 < (int)uVar3) {
    uVar4 = 100;
  }
  *(ulong *)(param_1 + 0x51c) = uVar3;
  if (100 < (int)uVar3) {
    *(undefined4 *)(param_1 + 0x51c) = uVar4;
  }
  if (0 < *(int *)(param_1 + 0x51c)) {
    uVar4 = __divsi3(*(int *)(param_1 + 0x520) * 100);
    *(undefined4 *)(param_1 + 0x528) = uVar4;
    return;
  }
  return;
}


/* 000275e0 call_state_checking */

void call_state_checking(int param_1)

{
  stop_timer(*(undefined4 *)(param_1 + 0x654));
  gsm_push_command3(*(undefined4 *)(param_1 + 0x5ac),6,1000);
  start_timer(*(undefined4 *)(param_1 + 0x654),0xffffffff);
  return;
}


/* 00027610 fxo_create */

void * fxo_create(undefined4 param_1)

{
  undefined4 uVar1;
  void *__s;
  undefined4 uVar2;
  int iVar3;
  char *__s1;
  void *pvVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  char acStack_58 [32];
  char acStack_38 [32];
  
  uVar2 = param_1;
  __debug_log(4,DAT_00027960,DAT_00027964,DAT_00027968,DAT_0002795c,param_1);
  __s = malloc(DAT_0002796c);
  if (__s == (void *)0x0) {
    __debug_log(1,DAT_00027960,DAT_00027964,DAT_00027974,DAT_00027970,uVar2);
    return (void *)0x0;
  }
  memset(__s,0,DAT_0002796c);
  uVar1 = DAT_0002797c;
  uVar2 = DAT_00027978;
  *(undefined4 *)((int)__s + 0x81c) = 0xffffffff;
  *(undefined4 *)((int)__s + 0x80c) = 0xffffffff;
  *(undefined4 *)((int)__s + 0x818) = 0xffffffff;
  *(undefined4 *)((int)__s + 0x810) = 0xffffffff;
  *(undefined4 *)((int)__s + 0x820) = 0xffffffff;
  *(undefined4 *)((int)__s + 0x2ac) = param_1;
  uVar2 = create_timer(uVar1,__s,uVar2);
  *(undefined4 *)((int)__s + 0x654) = uVar2;
  iVar3 = channel_open_dsp(__s,0);
  if (iVar3 < 0) {
    __debug_log(4,DAT_00027960,DAT_00027964,0x3b0,DAT_00027980,*(undefined4 *)((int)__s + 0x2ac));
    free(__s);
    return (void *)0x0;
  }
  snprintf(acStack_38,0x20,DAT_00027984,*(undefined4 *)((int)__s + 0x2ac));
  snprintf(acStack_58,0x20,DAT_00027988,*(undefined4 *)((int)__s + 0x2ac));
  uVar6 = callback_create(__s,acStack_38,acStack_58);
  *(int *)((int)__s + 0x10c) = (int)uVar6;
  if ((int)uVar6 == 0) {
    uVar2 = 0x3b8;
LAB_000277cc:
    __debug_log(4,DAT_00027960,DAT_00027964,uVar2,DAT_000279a0);
    free(__s);
    pvVar4 = (void *)0x0;
  }
  else {
    __s1 = (char *)getsyscfg(DAT_0002798c,(int)((ulonglong)uVar6 >> 0x20));
    if ((__s1 != (char *)0x0) && (iVar3 = strcmp(__s1,DAT_00027990), iVar3 == 0)) {
      snprintf(acStack_38,0x20,DAT_00027994,*(int *)((int)__s + 0x2ac) + 1);
      snprintf(acStack_58,0x20,DAT_00027998,*(int *)((int)__s + 0x2ac) + 1);
      iVar3 = callback_create(__s,acStack_38,acStack_58);
      *(int *)((int)__s + 0x110) = iVar3;
      uVar2 = DAT_0002799c;
      if (iVar3 == 0) goto LAB_000277cc;
      smb_write(__s,DAT_000279a4,5);
    }
    register_audio((int)__s + 0x118,param_1);
    register_channel(param_1,1,__s);
    dtmf_encode_detect((int)__s + 0x118,1);
    gsm_status_led_create(__s);
    pvVar4 = (void *)serial_init(__s);
    if ((pvVar4 != (void *)0x0) && (pvVar4 = (void *)gsm_init(__s), pvVar4 != (void *)0x0)) {
      sim_exp_init(__s);
      sim_call_limit_init(__s);
      sms_limit_init(__s);
      call_count_limit_init(__s);
      uVar2 = cli_create(__s);
      *(undefined4 *)((int)__s + 0x5b4) = uVar2;
      uVar2 = svr_create(*(undefined4 *)((int)__s + 0x5ac),*(undefined4 *)((int)__s + 0x2ac));
      *(undefined4 *)((int)__s + 0x5b0) = uVar2;
      pstn_trust_list_init(__s);
      voip_trust_list_init(__s);
      ata_state_machine_init(__s);
      fxo_hook_down(__s,1);
      reset_gain(__s);
      iVar3 = gsm_down(*(undefined4 *)((int)__s + 0x2ac));
      if ((iVar3 != 0) && (*(int *)((int)__s + 0x114) != 0)) {
        ata_emit_event(*(int *)((int)__s + 0x114),DAT_000279a8,0);
      }
      _ata_load_state(__s,DAT_000279b0,DAT_000279ac,0x1e,1,0);
      uVar5 = create_timer(1,__s,DAT_000279b4);
      uVar1 = DAT_000279bc;
      uVar2 = DAT_000279b8;
      *(undefined4 *)((int)__s + 0x800) = uVar5;
      uVar2 = create_timer(uVar1,__s,uVar2);
      *(undefined4 *)((int)__s + 0x650) = uVar2;
      start_timer(uVar2,0xffffffff);
      imei_auto_init(__s);
      auto_sms_ussd_init(__s);
      acd_asr_init(__s);
      pvVar4 = __s;
    }
  }
  return pvVar4;
}


/* 000279c0 FUN_000279c0 */

undefined4 FUN_000279c0(undefined4 param_1)

{
  fxo_hook_up(param_1,DAT_00027a14);
  emit_event_to_gsm(param_1,DAT_00027a18,0);
  _ata_load_state(param_1,DAT_00027a1c,DAT_00027a20,0xf,1,0);
  return 0;
}


/* 00027a24 FUN_00027a24 */

undefined4 FUN_00027a24(undefined4 param_1)

{
  fxo_hook_down(param_1,1);
  emit_event_to_gsm(param_1,DAT_00027a78,0);
  _ata_load_state(param_1,DAT_00027a7c,DAT_00027a80,DAT_00027a84,1,0);
  return 0;
}


/* 00027a88 auto_blist_check */

undefined4 auto_blist_check(int param_1)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  char *__s2;
  int iVar4;
  char acStack_d8 [64];
  char acStack_98 [64];
  char acStack_58 [32];
  char acStack_38 [32];
  
  iVar4 = 0;
  if ((*(char **)(param_1 + 0x674) != (char *)0x0) && (**(char **)(param_1 + 0x674) != '\0')) {
    strncpy(acStack_58,(char *)(param_1 + 0x774),0x20);
    strncpy((char *)(param_1 + 0x774),*(char **)(param_1 + 0x674),0x80);
    __debug_log(4,DAT_00027ce4,DAT_00027ce8,0x90,DAT_00027ce0,acStack_58,
                *(undefined4 *)(param_1 + 0x674));
    pcVar1 = (char *)get_syscfg(DAT_00027cec,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_00027cf0), iVar2 == 0)) {
      pcVar1 = (char *)get_syscfg(DAT_00027cf4,*(int *)(param_1 + 0x2ac) + 1);
      __s2 = *(char **)(param_1 + 0x674);
      iVar2 = strcmp(pcVar1,__s2);
      if (iVar2 == 0) {
        pcVar1 = (char *)get_syscfg(DAT_00027cf8,*(int *)(param_1 + 0x2ac) + 1);
        if (pcVar1 != (char *)0x0) {
          iVar4 = atoi(pcVar1);
          sprintf(acStack_38,DAT_00027cfc,iVar4 + 1);
          sprintf(acStack_98,DAT_00027d04,*(int *)(param_1 + 0x2ac) + 1,DAT_00027d00);
          setsyscfg(acStack_98,acStack_38);
          return 0;
        }
      }
      else {
        iVar2 = strcmp(__s2,acStack_58);
        if (iVar2 == 0) {
          pcVar1 = (char *)get_syscfg(DAT_00027cf8,*(int *)(param_1 + 0x2ac) + 1);
          if (pcVar1 == (char *)0x0) {
            return 2;
          }
          iVar4 = atoi(pcVar1);
        }
        sprintf(acStack_38,DAT_00027cfc,iVar4 + 1);
        sprintf(acStack_98,DAT_00027d04,*(int *)(param_1 + 0x2ac) + 1,DAT_00027d00);
        setsyscfg(acStack_98,acStack_38);
        pcVar1 = (char *)get_syscfg(DAT_00027d08,*(int *)(param_1 + 0x2ac) + 1);
        if ((pcVar1 != (char *)0x0) && (sVar3 = strlen(pcVar1), sVar3 != 0)) {
          iVar2 = atoi(pcVar1);
          if (iVar2 < 1) {
            iVar2 = 1;
          }
          if (iVar4 + 1 <= iVar2) {
            sprintf(acStack_d8,DAT_00027d04,*(int *)(param_1 + 0x2ac) + 1,DAT_00027d0c);
            setsyscfg(acStack_d8,DAT_00027d10);
            return 3;
          }
          sprintf(acStack_d8,DAT_00027d04,*(int *)(param_1 + 0x2ac) + 1,DAT_00027d0c);
          setsyscfg(acStack_d8,*(undefined4 *)(param_1 + 0x674));
          return 0;
        }
      }
      return 2;
    }
  }
  return 1;
}


/* 00027d14 FUN_00027d14 */

undefined4 FUN_00027d14(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  char acStack_b8 [128];
  char acStack_38 [32];
  
  uVar2 = pstn_auth_passwd(*(undefined4 *)(param_1 + 0x2ac));
  *(undefined4 *)(param_1 + 0x5a8) = 0;
  if (*(int *)(param_1 + 0x674) != 0) {
    sprintf(acStack_38,DAT_0002800c,*(int *)(param_1 + 0x2ac) + 1);
    snprintf(acStack_b8,0x80,DAT_00028014,DAT_00028010,*(undefined4 *)(param_1 + 0x674));
    setsyscfg(acStack_38,acStack_b8);
    emit_gsm_state(param_1,DAT_00028010,*(undefined4 *)(param_1 + 0x674));
    smb_log(param_1,DAT_00028018,DAT_00028010,*(undefined4 *)(param_1 + 0x674));
    sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
    sprintf((char *)(param_1 + 0x2b4),*(char **)(param_1 + 0x674));
    emit_gsm_record(param_1,1,*(undefined4 *)(param_1 + 0x674));
  }
  *(undefined4 *)(param_1 + 0x7f4) = 1;
  if (*(int *)(param_1 + 0x2b0) == 0) {
    fxo_hook_up(param_1,DAT_0002801c);
    gen_tone(param_1 + 0x118,0x80000000);
    emit_event_to_gsm(param_1,DAT_00028020,0);
    _ata_load_state(param_1,DAT_00028028,DAT_0002802c,DAT_00028030,1,DAT_00028024);
    return 0xffffffff;
  }
  memset((void *)(param_1 + 0x374),0,0x80);
  memset((void *)(param_1 + 0x2f4),0,0x80);
  memset((void *)(param_1 + 0x3f4),0,0x80);
  *(undefined4 *)(param_1 + 0x4f4) = 0;
  iVar3 = trust_list_callback_cmp(param_1,param_1 + 0x6f4);
  if (iVar3 != 0) {
    *(undefined4 *)(param_1 + 0x65c) = 0;
    *(undefined4 *)(param_1 + 0x7f4) = 0;
    memset((char *)(param_1 + 0x82d),0,0x20);
    if (*(int *)(param_1 + 0x674) != 0) {
      sprintf((char *)(param_1 + 0x82d),DAT_00028034);
    }
    if (*(int *)(param_1 + 0x114) != 0) {
      ata_emit_event(*(int *)(param_1 + 0x114),DAT_00028038,0);
    }
    emit_event_to_gsm(param_1,DAT_0002803c,0);
    _ata_load_state(param_1,DAT_00028040,DAT_00028044,4,1,0);
    return 0;
  }
  iVar3 = auto_blist_check(param_1);
  if (iVar3 != 0) {
    iVar3 = fw2voip_auth_mode(param_1);
    uVar5 = uVar2;
    if (uVar2 != 0) {
      uVar5 = 1;
    }
    if (iVar3 == 1) {
      uVar5 = uVar5 & 1;
    }
    else {
      uVar5 = 0;
    }
    if (uVar5 != 0) {
LAB_00027f70:
      uVar4 = FUN_000279c0(param_1);
      return uVar4;
    }
    if (iVar3 == 2) {
      iVar3 = pstn_trust_list_cmp(param_1);
      if (iVar3 != 0) {
LAB_00027fb0:
        iVar3 = fxo_mode_predefined_dial(param_1);
        if (iVar3 == 0) {
          FUN_00028058(param_1);
        }
        else {
          if (iVar3 < 1) {
            uVar6 = 0x1e;
            uVar4 = DAT_00028050;
            uVar1 = DAT_00028054;
          }
          else {
            uVar6 = 6;
            uVar4 = DAT_00028048;
            uVar1 = DAT_0002804c;
          }
          _ata_load_state(param_1,uVar4,uVar1,uVar6,1,0);
        }
        return 0;
      }
    }
    else if (iVar3 == 3) {
      iVar3 = pstn_trust_list_cmp(param_1);
      uVar5 = uVar2;
      if (uVar2 != 0) {
        uVar5 = 1;
      }
      if (iVar3 == 0) {
        uVar5 = uVar5 & 1;
      }
      else {
        uVar5 = 0;
      }
      if (uVar5 != 0) goto LAB_00027f70;
      if (iVar3 != 0 || uVar2 != 0) goto LAB_00027fb0;
    }
    else if ((iVar3 != 4) || (iVar3 = pstn_trust_list_cmp(param_1), iVar3 == 0)) goto LAB_00027fb0;
  }
  uVar4 = FUN_00027a24(param_1);
  return uVar4;
}


/* 00028058 FUN_00028058 */

void FUN_00028058(undefined4 param_1)

{
  char *__s;
  size_t sVar1;
  ulong uVar2;
  
  uVar2 = 0x3c;
  __s = (char *)getsyscfg(DAT_000280e8);
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) {
    uVar2 = strtoul(__s,(char **)0x0,0);
  }
  fxo_hook_up(param_1,DAT_000280ec);
  emit_event_to_gsm(param_1,DAT_000280f0,0);
  _ata_load_state(param_1,DAT_000280f4,DAT_000280f8,uVar2,1,0);
  return;
}


/* 000280fc FUN_000280fc */

void FUN_000280fc(int param_1)

{
  int iVar1;
  
  gen_tone(param_1 + 0x118,0x80000000);
  gen_tone(param_1 + 0x118,0x80000000);
  unix_write(param_1,DAT_00028184,2);
  iVar1 = gsm_down(*(undefined4 *)(param_1 + 0x2ac));
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x114) != 0) {
      ata_emit_event(*(int *)(param_1 + 0x114),DAT_00028188,0);
    }
  }
  _ata_load_state(param_1,DAT_0002818c,DAT_00028190,0x3c,1,0);
  return;
}


/* 00028194 have_183 */

int have_183(void)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  
  piVar1 = DAT_00028238;
  if (*DAT_00028238 != -1) goto LAB_0002822c;
  pcVar2 = (char *)getsyscfg(DAT_0002823c);
  if (pcVar2 == (char *)0x0) {
LAB_00028224:
    iVar3 = 0;
  }
  else {
    iVar3 = strcmp(pcVar2,DAT_00028240);
    if (iVar3 == 0) {
      pcVar2 = (char *)getsyscfg(DAT_00028244);
      if (((pcVar2 != (char *)0x0) && (sVar4 = strlen(pcVar2), sVar4 != 0)) &&
         (iVar3 = atoi(pcVar2), 0 < iVar3)) {
        *piVar1 = 0;
        goto LAB_0002822c;
      }
    }
    else {
      iVar3 = strcmp(pcVar2,DAT_00028248);
      if (iVar3 != 0) goto LAB_00028224;
    }
    iVar3 = 1;
  }
  *piVar1 = iVar3;
LAB_0002822c:
  return *DAT_00028238;
}


/* 0002824c FUN_0002824c */

void FUN_0002824c(int param_1)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  byte *__s;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  void *__s_00;
  char acStack_3f8 [128];
  char acStack_378 [32];
  char acStack_358 [128];
  char acStack_2d8 [32];
  char acStack_2b8 [128];
  char acStack_238 [32];
  undefined1 auStack_218 [512];
  
  *(undefined4 *)(param_1 + 0x5a8) = 0;
  *(undefined4 *)(param_1 + 0x50c) = 0;
  *(undefined4 *)(param_1 + 0x510) = 0;
  *(undefined4 *)(param_1 + 0x548) = 0;
  *(undefined4 *)(param_1 + 0x550) = 3;
  pcVar1 = (char *)get_syscfg(DAT_00028834,*(int *)(param_1 + 0x2ac) + 1);
  if (((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) &&
     (pcVar1 = strstr(pcVar1,DAT_00028838), pcVar1 != (char *)0x0)) {
    sVar2 = strlen((char *)(param_1 + 0x474));
    if (sVar2 != 0) {
      if (*(void **)(param_1 + 0x5a4) != (void *)0x0) {
        free(*(void **)(param_1 + 0x5a4));
      }
      pcVar1 = strdup((char *)(param_1 + 0x474));
      *(char **)(param_1 + 0x5a4) = pcVar1;
    }
  }
  pcVar1 = (char *)(param_1 + 0x474);
  __debug_log(4,DAT_00028840,DAT_00028844,DAT_00028848,DAT_0002883c,pcVar1);
  if ((*(int *)(param_1 + 0x5a4) == 0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    fxo_hook_up(param_1,0);
    memset((void *)(param_1 + 0x374),0,0x80);
    __s_00 = (void *)(param_1 + 0x3f4);
    memset((void *)(param_1 + 0x2f4),0,0x80);
    memset(__s_00,0,0x80);
    *(undefined4 *)(param_1 + 0x4f4) = 0;
    memset(auStack_218,0,0x200);
    get_pstn_dial_plan(*(undefined4 *)(param_1 + 0x2ac),auStack_218);
    iVar3 = dial_plan_matching(pcVar1,auStack_218,__s_00);
    memset(__s_00,0,0x80);
    *(undefined4 *)(param_1 + 0x4f4) = 0;
    if ((iVar3 < 0) && (iVar3 = restricted_dial_plan(param_1), iVar3 != 0)) {
      uVar4 = DAT_00028850;
      if (*DAT_0002884c != 0) {
        uVar4 = 1;
      }
      fxo_hook_down(param_1,uVar4);
      emit_event_to_gsm(param_1,DAT_00028854,0);
      _ata_load_state(param_1,DAT_00028858,DAT_0002885c,0xffffffff,1,0);
    }
    else {
      __debug_log(4,DAT_00028840,DAT_00028844,DAT_00028864,DAT_00028860,pcVar1);
      emit_event_to_gsm(param_1,DAT_00028868,pcVar1);
      cdr_start_time(param_1,pcVar1);
      sprintf(acStack_238,DAT_0002886c,*(int *)(param_1 + 0x2ac) + 1);
      snprintf(acStack_2b8,0x80,DAT_00028874,DAT_00028870,pcVar1);
      setsyscfg(acStack_238,acStack_2b8);
      emit_gsm_state(param_1,DAT_00028870,pcVar1);
      smb_log(param_1,DAT_00028878,DAT_00028870,pcVar1);
      sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
      iVar6 = *(int *)(param_1 + 0x52c) + 1;
      *(int *)(param_1 + 0x52c) = iVar6;
      *(int *)(param_1 + 0x530) = *(int *)(param_1 + 0x530) + 1;
      *(int *)(param_1 + 0x528) = *(int *)(param_1 + 0x528) + 1;
      iVar3 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
      if (iVar3 != 0) {
        iVar6 = *(int *)(iVar3 + 0xbc);
      }
      iVar5 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0xbc) = iVar6 + 1;
      }
      if (iVar5 != 0) {
        *(int *)(iVar5 + 0xb4) = *(int *)(iVar5 + 0xb4) + 1;
      }
      sprintf((char *)(param_1 + 0x2b4),pcVar1);
      _ata_load_state(param_1,DAT_0002887c,DAT_00028880,10,1,0);
      if (*(char *)(*(int *)(param_1 + 0x5ac) + 0x214) != '\0') {
        ata_emit_event(param_1,DAT_00028884,0);
        emit_event_to_gsm(param_1,DAT_00028854,0);
      }
      *(undefined1 *)(*(int *)(param_1 + 0x5ac) + 0x214) = 0;
    }
    memset((void *)(param_1 + 0x474),0,0x80);
  }
  else {
    __s = (byte *)get_syscfg(DAT_00028888,*(int *)(param_1 + 0x2ac) + 1);
    if ((__s == (byte *)0x0) || (sVar2 = strlen((char *)__s), sVar2 == 0)) {
      __s = (byte *)get_syscfg(DAT_00028834,*(int *)(param_1 + 0x2ac) + 1);
    }
    if ((__s == (byte *)0x0) || (sVar2 = strlen((char *)__s), sVar2 == 0)) {
      iVar3 = have_183();
      iVar6 = param_1 + 0x118;
      fxo_hook_up(param_1,iVar3);
      gen_tone(iVar6,0x80000000);
      gen_tone(iVar6,DAT_00028894);
      *(undefined4 *)(param_1 + 0x500) = 1;
      dtmf_decode_detect(iVar6,1);
      uVar4 = DAT_000288a0;
      if (iVar3 == 0) {
        uVar4 = DAT_000288a4;
      }
      _ata_load_state(param_1,DAT_0002889c,uVar4,2,1,DAT_00028898);
    }
    else {
      if (*(int *)(param_1 + 0x5a4) != 0) {
        __s = __s + 3;
        while (iVar3 = isspace((uint)*__s), iVar3 != 0) {
          __s = __s + 1;
        }
      }
      snprintf(acStack_358,0x80,DAT_0002888c,__s);
      fxo_hook_up(param_1,0);
      sprintf(acStack_2d8,DAT_00028888,*(int *)(param_1 + 0x2ac) + 1);
      setsyscfg(acStack_2d8,DAT_00028890);
      __debug_log(4,DAT_00028840,DAT_00028844,0x164,DAT_00028860,acStack_358);
      emit_event_to_gsm(param_1,DAT_00028868,acStack_358);
      cdr_start_time(param_1,acStack_358);
      sprintf(acStack_378,DAT_0002886c,*(int *)(param_1 + 0x2ac) + 1);
      snprintf(acStack_3f8,0x80,DAT_00028874,DAT_00028870,acStack_358);
      setsyscfg(acStack_378,acStack_3f8);
      emit_gsm_state(param_1,DAT_00028870,acStack_358);
      smb_log(param_1,DAT_00028878,DAT_00028870,acStack_358);
      sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
      iVar6 = *(int *)(param_1 + 0x52c) + 1;
      *(int *)(param_1 + 0x52c) = iVar6;
      *(int *)(param_1 + 0x530) = *(int *)(param_1 + 0x530) + 1;
      *(int *)(param_1 + 0x528) = *(int *)(param_1 + 0x528) + 1;
      iVar3 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
      if (iVar3 != 0) {
        iVar6 = *(int *)(iVar3 + 0xbc);
      }
      iVar5 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0xbc) = iVar6 + 1;
      }
      if (iVar5 != 0) {
        *(int *)(iVar5 + 0xb4) = *(int *)(iVar5 + 0xb4) + 1;
      }
      sprintf((char *)(param_1 + 0x2b4),acStack_358);
      _ata_load_state(param_1,DAT_0002887c,DAT_00028880,10,1,0);
      if (*(char *)(*(int *)(param_1 + 0x5ac) + 0x214) != '\0') {
        ata_emit_event(param_1,DAT_00028884,0);
        emit_event_to_gsm(param_1,DAT_00028854,0);
      }
      *(undefined1 *)(*(int *)(param_1 + 0x5ac) + 0x214) = 0;
    }
  }
  return;
}


/* 000288a8 FUN_000288a8 */

void FUN_000288a8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(param_1 + 0x54c) = 1;
  if (((*(int *)(*(int *)(param_1 + 0x5ac) + 0x18c) < 1) ||
      ((*(int *)(param_1 + 0x298) != 0 && (*(int *)(*(int *)(param_1 + 0x298) + 0x10) == 0)))) ||
     ((*(int *)(param_1 + 0x29c) != 0 && (*(int *)(*(int *)(param_1 + 0x29c) + 8) == 0)))) {
    unix_write(param_1,DAT_000289c0,2);
    uVar1 = DAT_000289c4;
    if ((0 < *(int *)(*(int *)(param_1 + 0x5ac) + 0x18c)) &&
       (uVar1 = DAT_000289cc, *DAT_000289c8 == 0)) {
      uVar1 = DAT_000289c4;
    }
    unix_write(param_1,uVar1);
    emit_event_to_gsm(param_1,DAT_000289d0,0);
    uVar3 = 0x1e;
    uVar1 = DAT_000289d4;
    uVar2 = DAT_000289d8;
  }
  else {
    *(undefined4 *)(param_1 + 0x508) = 0;
    gsm_push_command3(*(int *)(param_1 + 0x5ac),6,800);
    uVar3 = 2;
    uVar1 = DAT_000289dc;
    uVar2 = DAT_000289e0;
  }
  _ata_load_state(param_1,uVar1,uVar2,uVar3,1,0);
  return;
}


/* 000289e4 FUN_000289e4 */

void FUN_000289e4(int param_1,undefined4 param_2,undefined4 param_3)

{
  memset((char *)(param_1 + 0x474),0,0x80);
  memset((void *)(param_1 + 0x2b4),0,0x40);
  snprintf((char *)(param_1 + 0x474),0x80,DAT_00028a38,param_3);
  FUN_000288a8(param_1);
  return;
}


/* 00028a3c dial_at_fwfail */

undefined4 dial_at_fwfail(void)

{
  char *__s1;
  int iVar1;
  
  __s1 = (char *)getsyscfg(DAT_00028a70);
  if ((__s1 != (char *)0x0) && (iVar1 = strcmp(__s1,DAT_00028a74), iVar1 == 0)) {
    return 1;
  }
  return 0;
}


/* 00028a78 FUN_00028a78 */

void FUN_00028a78(int param_1)

{
  char *__nptr;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = 0;
  unix_write(param_1,DAT_00028b7c,2);
  __nptr = (char *)getsyscfg(DAT_00028b80);
  if ((__nptr == (char *)0x0) || (iVar4 = atoi(__nptr), iVar4 == 0)) {
    fxo_hook_down(param_1,1);
    emit_event_to_gsm(param_1,DAT_00028b84,iVar4);
    uVar1 = DAT_00028b88;
    uVar2 = DAT_00028b8c;
    uVar3 = DAT_00028b90;
  }
  else if (iVar4 == 2) {
    FUN_00028058(param_1);
    uVar3 = 0xf;
    uVar1 = DAT_00028b94;
    uVar2 = DAT_00028b98;
    iVar4 = 0;
  }
  else {
    if (iVar4 != 1) {
      return;
    }
    fxo_hook_up(param_1,0);
    emit_event_to_gsm(param_1,DAT_00028b9c,0);
    gen_tone(param_1 + 0x118,3);
    uVar1 = DAT_00028ba4;
    uVar2 = DAT_00028ba8;
    uVar3 = DAT_00028bac;
    iVar4 = DAT_00028ba0;
  }
  _ata_load_state(param_1,uVar1,uVar2,uVar3,1,iVar4);
  return;
}


/* 00028bb0 FUN_00028bb0 */

undefined4 FUN_00028bb0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  gen_tone(param_1 + 0x118,0x80000000);
  if (*(int *)(param_1 + 0x660) == 0) {
    fxo_hook_down(param_1,1);
    emit_event_to_gsm(param_1,DAT_00028ce8,0);
    iVar3 = *(int *)(param_1 + 0x5ac);
    if (((*(int *)(iVar3 + 0x154) != 0) || (*(int *)(param_1 + 0x110) != 0)) &&
       ((*DAT_00028cec != 0 ||
        ((iVar1 = strncmp((char *)(iVar3 + 0x1d8),DAT_00028cf0,4), iVar1 == 0 ||
         (*DAT_00028cf4 != 0)))))) {
      if (*(int *)(param_1 + 0x5a8) == 0) {
        gsm_push_command(iVar3,DAT_00028cf8,0xffffffff);
      }
      *(undefined4 *)(param_1 + 0x5a8) = 1;
    }
    if ((*(int *)(param_1 + 0x64c) == 0) || (*(char *)(*(int *)(param_1 + 0x64c) + 0x2c) == '\0')) {
      uVar2 = 0x1e;
      uVar4 = 0;
    }
    else {
      unix_write(param_1,DAT_00028cfc,2);
      uVar2 = 2;
      uVar4 = DAT_00028d08;
    }
    _ata_load_state(param_1,DAT_00028d00,DAT_00028d04,uVar2,1,uVar4);
  }
  else {
    FUN_00028a78(param_1);
  }
  return 0;
}


/* 00028d10 FUN_00028d10 */

void FUN_00028d10(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  emit_event_to_gsm(param_1,DAT_00028e68,0);
  iVar3 = *(int *)(param_1 + 0x5ac);
  if (((*(int *)(iVar3 + 0x154) != 0) || (*(int *)(param_1 + 0x110) != 0)) &&
     ((*DAT_00028e6c != 0 ||
      ((iVar1 = strncmp((char *)(iVar3 + 0x1d8),DAT_00028e70,4), iVar1 == 0 || (*DAT_00028e74 != 0))
      )))) {
    if (*(int *)(param_1 + 0x5a8) == 0) {
      gsm_push_command(iVar3,DAT_00028e78,0xffffffff);
    }
    *(undefined4 *)(param_1 + 0x5a8) = 1;
  }
  memset((void *)(param_1 + 0x474),0,0x80);
  *(undefined4 *)(param_1 + 0x500) = 0;
  *(undefined4 *)(param_1 + 0x508) = 0;
  *(undefined4 *)(param_1 + 0x550) = 0;
  if (*(void **)(param_1 + 0x674) != (void *)0x0) {
    free(*(void **)(param_1 + 0x674));
  }
  *(undefined4 *)(param_1 + 0x674) = 0;
  gen_tone(param_1 + 0x118,0x80000000);
  dsp_stop_music(param_1 + 0x118);
  fxo_hook_down(param_1,1);
  if ((*(int *)(param_1 + 0x64c) == 0) || (*(char *)(*(int *)(param_1 + 0x64c) + 0x2c) == '\0')) {
    uVar2 = 0x1e;
    uVar4 = 0;
  }
  else {
    unix_write(param_1,DAT_00028e7c,2);
    uVar2 = 2;
    uVar4 = DAT_00028e88;
  }
  _ata_load_state(param_1,DAT_00028e80,DAT_00028e84,uVar2,1,uVar4);
  return;
}


/* 00028e8c FUN_00028e8c */

void FUN_00028e8c(int param_1)

{
  gen_tone(param_1 + 0x118,0x80000000);
  emit_event_to_gsm(param_1,DAT_00028eec,0);
  fxo_hook_down(param_1,1);
  _ata_load_state(param_1,DAT_00028ef0,DAT_00028ef4,0x1e,1,0);
  return;
}


/* 00028ef8 FUN_00028ef8 */

undefined4 FUN_00028ef8(int param_1,undefined4 param_2,int param_3)

{
  undefined1 auStack_8c [128];
  
  memset((void *)(param_1 + 0x6f4),0,0x80);
  parse_cid(param_3 + 1,(void *)(param_1 + 0x6f4),auStack_8c);
  return 0;
}


/* 00028f78 hardware_init */

void hardware_init(int param_1)

{
  char acStack_1c [16];
  
  setsyscfg(DAT_00029010,DAT_0002900c);
  snprintf(acStack_1c,0x10,DAT_00029014,*(undefined4 *)(param_1 + 0x2ac));
  setsyscfg(acStack_1c,DAT_00029018);
  unix_write(param_1,DAT_0002901c,2);
  unix_write(param_1,DAT_00029020,3);
  *(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x18c) = 0xffffffff;
  _ata_load_state(param_1,DAT_00029024,DAT_00029028,0x1e,1,0);
  return;
}


/* 00029068 hardware_init2 */

void hardware_init2(int param_1)

{
  unix_write(param_1,DAT_000290c8,2);
  unix_write(param_1,DAT_000290cc,3);
  *(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x18c) = 0xffffffff;
  _ata_load_state(param_1,DAT_000290d0,DAT_000290d4,0x1e,1,0);
  return;
}


/* 000290d8 FUN_000290d8 */

void FUN_000290d8(int param_1)

{
  undefined4 uVar1;
  char *__format;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char acStack_bc [128];
  char acStack_3c [32];
  
  uVar1 = DAT_00029258;
  iVar3 = *(int *)(param_1 + 0x64c) + 4;
  if (*(int *)(*(int *)(param_1 + 0x5ac) + 0x18c) != 0) {
    *(undefined4 *)(param_1 + 0x510) = 0;
    *(undefined4 *)(param_1 + 0x50c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x64c) + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x5a8) = 0;
    unix_write(param_1,uVar1,2);
    if (*(int *)(param_1 + 0x114) != 0) {
      ata_emit_event(*(int *)(param_1 + 0x114),DAT_0002925c,0);
    }
    __format = DAT_00029260;
    *(undefined4 *)(param_1 + 0x65c) = 1;
    sprintf(acStack_3c,__format,*(int *)(param_1 + 0x2ac) + 1);
    snprintf(acStack_bc,0x80,DAT_00029268,DAT_00029264,iVar3);
    setsyscfg(acStack_3c,acStack_bc);
    emit_gsm_state(param_1,DAT_00029264,iVar3);
    smb_log(param_1,DAT_0002926c,DAT_00029264,iVar3);
    sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
    iVar4 = *(int *)(param_1 + 0x52c) + 1;
    *(int *)(param_1 + 0x52c) = iVar4;
    *(int *)(param_1 + 0x530) = *(int *)(param_1 + 0x530) + 1;
    *(int *)(param_1 + 0x528) = *(int *)(param_1 + 0x528) + 1;
    iVar2 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
    if (iVar2 != 0) {
      iVar4 = *(int *)(iVar2 + 0xbc);
    }
    iVar5 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0xbc) = iVar4 + 1;
    }
    if (iVar5 != 0) {
      *(int *)(iVar5 + 0xb4) = *(int *)(iVar5 + 0xb4) + 1;
    }
    __debug_log(4,DAT_00029278,DAT_0002927c,DAT_00029274,DAT_00029270,*(int *)(param_1 + 0x2ac) + 1,
                iVar3);
    emit_event_to_gsm(param_1,DAT_00029280,iVar3);
    _ata_load_state(param_1,DAT_00029288,DAT_0002928c,0x1e,1,DAT_00029284);
  }
  return;
}


/* 00029290 FUN_00029290 */

void FUN_00029290(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x5ac) + 0x18c) != 1) {
    return;
  }
  if (*(int *)(param_1 + 0x5a8) != 0) {
    return;
  }
  gsm_push_command_at_head(*(int *)(param_1 + 0x5ac),DAT_000292c8,0xffffffff);
  *(undefined4 *)(param_1 + 0x5a8) = 1;
  return;
}


/* 00029538 FUN_00029538 */

undefined4 FUN_00029538(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_lr;
  
  uVar1 = voip_auth_passwd(*(undefined4 *)(param_1 + 0x2ac));
  *(undefined4 *)(param_1 + 0x508) = 0;
  iVar2 = disable_out(param_1);
  if (iVar2 == 0) {
    iVar2 = fw2pstn_auth_mode(param_1);
    uVar4 = uVar1;
    if (uVar1 != 0) {
      uVar4 = 1;
    }
    if (iVar2 == 1) {
      uVar4 = uVar4 & 1;
    }
    else {
      uVar4 = 0;
    }
    if (uVar4 != 0) {
LAB_00029480:
      *(undefined4 *)(param_1 + 0x4f8) = 1;
      *(undefined4 *)(param_1 + 0x4fc) = 0;
      unix_write(param_1,PTR_DAT_000294d0,2);
      _ata_load_state(param_1,PTR_s_VOIP_AUTH_STATE_000294d8,PTR_voip_auth_state_000294dc,
                      DAT_000294e0,1,PTR_s_VoIPAuthToneStart_000294d4,unaff_r4,unaff_r5,unaff_r6,
                      unaff_lr);
      return 0;
    }
    if (iVar2 == 2) {
      iVar2 = voip_trust_list_cmp(param_1);
      if (iVar2 == 0) {
LAB_000294e4:
        unix_write(param_1,PTR_DAT_0002952c,2);
        _ata_load_state(param_1,PTR_s_FXO_IDLE_STATE_00029530,PTR_fxo_idle_state_00029534,0x1e,1,0,
                        unaff_r4,unaff_lr);
        return 0;
      }
    }
    else if (iVar2 == 3) {
      iVar2 = voip_trust_list_cmp(param_1);
      uVar4 = uVar1;
      if (uVar1 != 0) {
        uVar4 = 1;
      }
      if (iVar2 == 0) {
        uVar4 = uVar4 & 1;
      }
      else {
        uVar4 = 0;
      }
      if (uVar4 != 0) goto LAB_00029480;
      if (iVar2 == 0 && uVar1 == 0) goto LAB_000294e4;
    }
    else if ((iVar2 == 4) && (iVar2 = voip_trust_list_cmp(param_1), iVar2 != 0)) {
      uVar3 = FUN_00027a24(param_1);
      return uVar3;
    }
    FUN_0002824c(param_1);
    uVar3 = 0;
  }
  else {
    unix_write(param_1,DAT_00029674,2);
    _ata_load_state(param_1,DAT_00029678,DAT_0002967c,0x1e,1,0);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


/* 00029680 FUN_00029680 */

void FUN_00029680(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = DAT_0002970c;
  iVar2 = *(int *)(param_1 + 0x508) + 1;
  *(int *)(param_1 + 0x508) = iVar2;
  if (5 < iVar2) {
    if (*(int *)(param_1 + 0x674) != 0) {
      emit_hangup_cause(param_1,*(int *)(param_1 + 0x674),DAT_00029710);
    }
    emit_event_to_gsm(param_1,DAT_0002946c,0);
    memset((void *)(param_1 + 0x474),0,0x80);
    *(undefined4 *)(param_1 + 0x500) = 0;
    *(undefined4 *)(param_1 + 0x508) = 0;
    *(undefined4 *)(param_1 + 0x550) = 0;
    if (*(void **)(param_1 + 0x674) != (void *)0x0) {
      free(*(void **)(param_1 + 0x674));
    }
    *(undefined4 *)(param_1 + 0x674) = 0;
    gen_tone(param_1 + 0x118,0x80000000);
    dsp_stop_music(param_1 + 0x118);
    uVar1 = DAT_00029474;
    if (*DAT_00029470 != 0) {
      uVar1 = 1;
    }
    fxo_hook_down(param_1,uVar1);
    _ata_load_state(param_1,DAT_00029478,DAT_0002947c,0x1e,1,0);
    return;
  }
  gsm_write(*(undefined4 *)(param_1 + 0x5ac),uVar1);
  gsm_push_command3(*(undefined4 *)(param_1 + 0x5ac),6,800);
  _ata_load_state(param_1,DAT_00029714,DAT_00029718,2,1,0);
  return;
}


/* 0002971c FUN_0002971c */

void FUN_0002971c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x508) + 1;
  *(int *)(param_1 + 0x508) = iVar2;
  if (5 < iVar2) {
    if (*(int *)(param_1 + 0x674) != 0) {
      emit_hangup_cause(param_1,*(int *)(param_1 + 0x674),DAT_0002979c);
    }
    emit_event_to_gsm(param_1,DAT_0002946c,0);
    memset((void *)(param_1 + 0x474),0,0x80);
    *(undefined4 *)(param_1 + 0x500) = 0;
    *(undefined4 *)(param_1 + 0x508) = 0;
    *(undefined4 *)(param_1 + 0x550) = 0;
    if (*(void **)(param_1 + 0x674) != (void *)0x0) {
      free(*(void **)(param_1 + 0x674));
    }
    *(undefined4 *)(param_1 + 0x674) = 0;
    gen_tone(param_1 + 0x118,0x80000000);
    dsp_stop_music(param_1 + 0x118);
    uVar1 = DAT_00029474;
    if (*DAT_00029470 != 0) {
      uVar1 = 1;
    }
    fxo_hook_down(param_1,uVar1);
    _ata_load_state(param_1,DAT_00029478,DAT_0002947c,0x1e,1,0);
    return;
  }
  gsm_push_command3(*(undefined4 *)(param_1 + 0x5ac),6,800);
  _ata_load_state(param_1,DAT_000297a0,DAT_000297a4,2,1,0);
  return;
}


/* 000297a8 FUN_000297a8 */

void FUN_000297a8(int param_1)

{
  gen_tone(param_1 + 0x118,0x80000000);
  *(undefined4 *)(param_1 + 0x4f8) = 0;
  *(undefined4 *)(param_1 + 0x4fc) = 0;
  dtmf_decode_detect(param_1 + 0x118,0);
  unix_write(param_1,DAT_00029814,2);
  _ata_load_state(param_1,DAT_00029818,DAT_0002981c,0x1e,1,0);
  return;
}


/* 00029820 FUN_00029820 */

void FUN_00029820(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + 0x118;
  gen_tone(iVar1,0x80000000);
  gen_tone(iVar1,DAT_00029880);
  dtmf_decode_detect(iVar1,1);
  _ata_load_state(param_1,DAT_00029884,DAT_00029888,0xf,1,0);
  return;
}


/* 0002988c FUN_0002988c */

void FUN_0002988c(int param_1)

{
  gen_tone(param_1 + 0x118,0x80000000);
  dtmf_decode_detect(param_1 + 0x118,1);
  _ata_load_state(param_1,DAT_000298e0,DAT_000298e4,0xf,1,0);
  return;
}


/* 000298e8 FUN_000298e8 */

undefined4 FUN_000298e8(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  
  iVar1 = voip_auth_passwd(*(undefined4 *)(param_1 + 0x2ac));
  gen_tone(param_1 + 0x118,0x80000000);
  if (iVar1 == 0) {
    dtmf_decode_detect(param_1 + 0x118,0);
    *(undefined4 *)(param_1 + 0x4fc) = 0;
    *(undefined4 *)(param_1 + 0x4f8) = 0;
    FUN_0002824c(param_1);
    uVar2 = 0xffffffff;
  }
  else {
    __debug_log(4,DAT_000299bc,DAT_000299b0,DAT_000299b4,DAT_000299b8,*param_3);
    sVar3 = strlen((char *)(param_1 + 0x8c));
    if (sVar3 < 0x80) {
      strncat((char *)(param_1 + 0x8c),param_3,1);
    }
    _ata_load_state(param_1,DAT_000299c0,DAT_000299c4,0xf,0,0);
    uVar2 = 0;
  }
  return uVar2;
}


/* 000299c8 FUN_000299c8 */

undefined4 FUN_000299c8(int param_1,undefined4 param_2,undefined1 *param_3)

{
  char *__s2;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x118;
  __s2 = (char *)voip_auth_passwd(*(undefined4 *)(param_1 + 0x2ac));
  gen_tone(iVar3,0x80000000);
  if (__s2 == (char *)0x0) {
    dtmf_decode_detect(iVar3,0);
    *(undefined4 *)(param_1 + 0x4fc) = 0;
    *(undefined4 *)(param_1 + 0x4f8) = 0;
    FUN_0002824c(param_1);
    uVar1 = 0xffffffff;
  }
  else {
    __debug_log(4,DAT_00029ae0,DAT_00029ad8,DAT_00029ad4,DAT_00029adc,*param_3);
    iVar2 = strcmp((char *)(param_1 + 0x8c),__s2);
    if (iVar2 == 0) {
      dtmf_decode_detect(iVar3,0);
      *(undefined4 *)(param_1 + 0x4f8) = 0;
      *(undefined4 *)(param_1 + 0x4fc) = 0;
      FUN_0002824c(param_1);
      uVar1 = 0;
    }
    else {
      dtmf_decode_detect(iVar3,0);
      uVar1 = DAT_00029ae4;
      *(undefined4 *)(param_1 + 0x4f8) = 0;
      *(undefined4 *)(param_1 + 0x4fc) = 0;
      unix_write(param_1,uVar1,2);
      _ata_load_state(param_1,DAT_00029ae8,DAT_00029aec,0x1e,1,0);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 00029af0 FUN_00029af0 */

void FUN_00029af0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  gen_tone(param_1 + 0x118,DAT_00029b58);
  uVar2 = DAT_00029b60;
  uVar1 = DAT_00029b5c;
  iVar3 = *(int *)(param_1 + 0x500) + 1;
  *(int *)(param_1 + 0x500) = iVar3;
  if (0xf < iVar3) {
    FUN_00028d10(param_1);
    return;
  }
  _ata_load_state(param_1,uVar1,uVar2,2,1,DAT_00029b64);
  return;
}


/* 00029b68 FUN_00029b68 */

void FUN_00029b68(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *__s;
  char acStack_b8 [128];
  char acStack_38 [32];
  
  __s = (char *)(param_1 + 0x8c);
  gen_tone(param_1 + 0x118,0x80000000);
  sVar1 = strlen(__s);
  if (sVar1 < 0x80) {
    strncat(__s,param_3,1);
  }
  iVar2 = match_dial_rule(param_1,__s,0);
  if (iVar2 == 0) {
    _ata_load_state(param_1,DAT_00029d58,DAT_00029d5c,5,0,DAT_00029d54);
  }
  else {
    dtmf_decode_detect(param_1 + 0x118);
    *(undefined4 *)(param_1 + 0x500) = 0;
    FUN_0002ff74(param_1,__s);
    sprintf(acStack_38,DAT_00029d34,*(int *)(param_1 + 0x2ac) + 1);
    snprintf(acStack_b8,0x80,DAT_00029d3c,DAT_00029d38,__s);
    setsyscfg(acStack_38,acStack_b8);
    emit_gsm_state(param_1,DAT_00029d38,__s);
    smb_log(param_1,DAT_00029d40,DAT_00029d38,__s);
    sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
    iVar4 = *(int *)(param_1 + 0x52c) + 1;
    *(int *)(param_1 + 0x52c) = iVar4;
    *(int *)(param_1 + 0x530) = *(int *)(param_1 + 0x530) + 1;
    *(int *)(param_1 + 0x528) = *(int *)(param_1 + 0x528) + 1;
    iVar2 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
    if (iVar2 != 0) {
      iVar4 = *(int *)(iVar2 + 0xbc);
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0xbc) = iVar4 + 1;
    }
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0xb4) = *(int *)(iVar3 + 0xb4) + 1;
    }
    sprintf((char *)(param_1 + 0x2b4),__s);
    _ata_load_state(param_1,DAT_00029d44,DAT_00029d48,10,1,0);
    if (*(char *)(*(int *)(param_1 + 0x5ac) + 0x214) != '\0') {
      ata_emit_event(param_1,DAT_00029d4c,0);
      emit_event_to_gsm(param_1,DAT_00029d50,0);
    }
    *(undefined1 *)(*(int *)(param_1 + 0x5ac) + 0x214) = 0;
  }
  return;
}


/* 00029d60 FUN_00029d60 */

void FUN_00029d60(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  gen_tone(param_1 + 0x118,DAT_00029dc8);
  uVar2 = DAT_00029dd0;
  uVar1 = DAT_00029dcc;
  iVar3 = *(int *)(param_1 + 0x500) + 1;
  *(int *)(param_1 + 0x500) = iVar3;
  if (0xf < iVar3) {
    FUN_00028d10(param_1);
    return;
  }
  _ata_load_state(param_1,uVar1,uVar2,2,1,DAT_00029dd4);
  return;
}


/* 00029dd8 FUN_00029dd8 */

void FUN_00029dd8(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *__s;
  int iVar7;
  char acStack_c0 [128];
  char acStack_40 [32];
  
  __s = (char *)(param_1 + 0x8c);
  gen_tone(param_1 + 0x118,0x80000000);
  sVar1 = strlen(__s);
  if (sVar1 < 0x80) {
    strncat(__s,param_3,1);
  }
  iVar2 = match_dial_rule(param_1,__s,0);
  uVar6 = 5;
  uVar3 = DAT_00029f68;
  uVar5 = DAT_00029f6c;
  if (iVar2 != 0) {
    dtmf_decode_detect(param_1 + 0x118,0,DAT_00029f6c,5);
    *(undefined4 *)(param_1 + 0x500) = 0;
    FUN_0002ff74(param_1,__s);
    sprintf(acStack_40,DAT_00029f70,*(int *)(param_1 + 0x2ac) + 1);
    snprintf(acStack_c0,0x80,DAT_00029f78,DAT_00029f74,__s);
    setsyscfg(acStack_40,acStack_c0);
    emit_gsm_state(param_1,DAT_00029f74,__s);
    smb_log(param_1,DAT_00029f7c,DAT_00029f74,__s);
    sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
    iVar2 = *(int *)(param_1 + 0x52c) + 1;
    *(int *)(param_1 + 0x52c) = iVar2;
    *(int *)(param_1 + 0x530) = *(int *)(param_1 + 0x530) + 1;
    *(int *)(param_1 + 0x528) = *(int *)(param_1 + 0x528) + 1;
    iVar7 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
    if (iVar7 != 0) {
      iVar2 = *(int *)(iVar7 + 0xbc);
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
    if (iVar7 != 0) {
      *(int *)(iVar7 + 0xbc) = iVar2 + 1;
    }
    if (iVar4 != 0) {
      *(int *)(iVar4 + 0xb4) = *(int *)(iVar4 + 0xb4) + 1;
    }
    sprintf((char *)(param_1 + 0x2b4),__s);
    uVar6 = 10;
    uVar3 = DAT_00029f84;
    uVar5 = DAT_00029f80;
  }
  _ata_load_state(param_1,uVar3,uVar5,uVar6);
  return;
}


/* 00029f88 FUN_00029f88 */

void FUN_00029f88(int param_1)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  char *__s;
  int iVar4;
  char acStack_bc [128];
  char acStack_3c [32];
  
  __s = (char *)(param_1 + 0x8c);
  sVar1 = strlen(__s);
  if (sVar1 == 0) {
    FUN_00028d10(param_1);
  }
  else {
    dtmf_decode_detect(param_1 + 0x118,0);
    gen_tone(param_1 + 0x118,0x80000000);
    *(undefined4 *)(param_1 + 0x500) = 0;
    FUN_0002ff74(param_1,__s);
    sprintf(acStack_3c,DAT_0002a114,*(int *)(param_1 + 0x2ac) + 1);
    snprintf(acStack_bc,0x80,DAT_0002a11c,DAT_0002a118,__s);
    setsyscfg(acStack_3c,acStack_bc);
    emit_gsm_state(param_1,DAT_0002a118,__s);
    smb_log(param_1,DAT_0002a120,DAT_0002a118,__s);
    sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
    iVar3 = *(int *)(param_1 + 0x52c) + 1;
    *(int *)(param_1 + 0x52c) = iVar3;
    *(int *)(param_1 + 0x530) = *(int *)(param_1 + 0x530) + 1;
    *(int *)(param_1 + 0x528) = *(int *)(param_1 + 0x528) + 1;
    iVar4 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
    if (iVar4 != 0) {
      iVar3 = *(int *)(iVar4 + 0xbc);
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
    if (iVar4 != 0) {
      *(int *)(iVar4 + 0xbc) = iVar3 + 1;
    }
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0xb4) = *(int *)(iVar2 + 0xb4) + 1;
    }
    sprintf((char *)(param_1 + 0x2b4),__s);
    _ata_load_state(param_1,DAT_0002a128,DAT_0002a124,10,1,0);
    if (*(char *)(*(int *)(param_1 + 0x5ac) + 0x214) != '\0') {
      ata_emit_event(param_1,DAT_0002a12c,0);
      emit_event_to_gsm(param_1,DAT_0002a130,0);
    }
    *(undefined1 *)(*(int *)(param_1 + 0x5ac) + 0x214) = 0;
  }
  return;
}


/* 0002a134 FUN_0002a134 */

void FUN_0002a134(int param_1)

{
  int iVar1;
  char acStack_b4 [128];
  char acStack_34 [32];
  
  iVar1 = param_1 + 0x2b4;
  sprintf(acStack_34,DAT_0002a208,*(int *)(param_1 + 0x2ac) + 1);
  snprintf(acStack_b4,0x80,DAT_0002a210,DAT_0002a20c,iVar1);
  setsyscfg(acStack_34,acStack_b4);
  emit_gsm_state(param_1,DAT_0002a20c,iVar1);
  smb_log(param_1,DAT_0002a214,DAT_0002a20c,iVar1);
  sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
  iVar1 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
  *(undefined4 *)(param_1 + 0x530) = 0;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xbc) = 0;
  }
  unix_write(param_1,DAT_0002a218,5);
  *(undefined4 *)(param_1 + 0x510) = 1;
  _ata_load_state(param_1,DAT_0002a21c,DAT_0002a220,0xffffffff,1,0);
  return;
}


/* 0002a224 FUN_0002a224 */

void FUN_0002a224(int param_1)

{
  int iVar1;
  
  iVar1 = strncmp((char *)(*(int *)(param_1 + 0x5ac) + 0x1d8),DAT_0002a2dc,4);
  if (((iVar1 != 0) && (*DAT_0002a2e4 == 0)) && (*DAT_0002a2e8 == 0)) {
    FUN_0002a834(param_1,0);
    return;
  }
  emit_event_to_gsm(param_1,DAT_0002a2e0);
  if (*(int *)(param_1 + 0x5a8) == 0) {
    gsm_push_command(*(undefined4 *)(param_1 + 0x5ac),DAT_0002a2ec,0xffffffff);
  }
  *(undefined4 *)(param_1 + 0x5a8) = 1;
  _ata_load_state(param_1,DAT_0002a2f0,DAT_0002a2f4,4,1,0);
  return;
}


/* 0002a2f8 FUN_0002a2f8 */

void FUN_0002a2f8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x5ac);
  iVar1 = strncmp((char *)(iVar2 + 0x1d8),DAT_0002a34c,4);
  if ((iVar1 != 0) && (*DAT_0002a350 == 0)) {
    return;
  }
  if (*DAT_0002a354 != 0) {
    return;
  }
  gsm_push_command(iVar2,DAT_0002a358,0xffffffff);
  return;
}


/* 0002a35c ceer_code_loading */

void ceer_code_loading(void)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  
  pcVar1 = (char *)getsyscfg(DAT_0002a784);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a788 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a78c);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a790 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a794);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a798 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a79c);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a7a0 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a7a4);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a7a8 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a7ac);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a7b0 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a7b4);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a7b8 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a7bc);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a7c0 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a7c4);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a7c8 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a7cc);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a7d0 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a7d4);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a7d8 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a7dc);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a7e0 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a7e4);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a7e8 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a7ec);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a7f0 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a7f4);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a7f8 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a7fc);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a800 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a804);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a808 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a80c);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a810 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a814);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a818 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a81c);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a820 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a824);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a828 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a82c);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  sVar2 = strlen(pcVar1);
  if (sVar2 == 0) {
    return;
  }
  iVar3 = atoi(pcVar1);
  *DAT_0002a830 = iVar3;
  return;
}


/* 0002a834 FUN_0002a834 */

void FUN_0002a834(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((*DAT_0002a98c < *DAT_0002a988) || (*DAT_0002a988 == *(int *)(param_1 + 0x2ac) + 1)) {
    __debug_log(4,DAT_0002a994,DAT_0002a998,DAT_0002a99c,DAT_0002a990,*(undefined4 *)(param_1 + 4));
  }
  memset((void *)(param_1 + 0x474),0,0x80);
  *(undefined4 *)(param_1 + 0x500) = 0;
  *(undefined4 *)(param_1 + 0x508) = 0;
  if (*(void **)(param_1 + 0x674) != (void *)0x0) {
    free(*(void **)(param_1 + 0x674));
  }
  *(undefined4 *)(param_1 + 0x674) = 0;
  gen_tone(param_1 + 0x118,0x80000000);
  dsp_stop_music(param_1 + 0x118);
  if (*DAT_0002a9a0 == 0) {
    if (param_2 < 1) {
      param_2 = *DAT_0002a9a4;
    }
  }
  else {
    param_2 = 1;
  }
  fxo_hook_down(param_1,param_2);
  emit_event_to_gsm(param_1,DAT_0002a9a8,0);
  if ((*(int *)(param_1 + 0x64c) == 0) || (*(char *)(*(int *)(param_1 + 0x64c) + 0x2c) == '\0')) {
    uVar1 = 0x1e;
    uVar2 = 0;
  }
  else {
    unix_write(param_1,DAT_0002a9ac,2);
    uVar1 = 2;
    uVar2 = DAT_0002a9b8;
  }
  _ata_load_state(param_1,DAT_0002a9b0,DAT_0002a9b4,uVar1,1,uVar2);
  return;
}


/* 0002a9bc FUN_0002a9bc */

void FUN_0002a9bc(int param_1)

{
  undefined4 *puVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *__s;
  undefined4 uVar7;
  char acStack_7c [32];
  char acStack_5c [64];
  
  puVar1 = DAT_0002acb8;
  if (*DAT_0002acb4 == 0) {
    uVar3 = *DAT_0002acb8;
LAB_0002aca8:
    FUN_0002a834(param_1,uVar3);
  }
  else {
    if ((*DAT_0002acbc == 1) || ((*DAT_0002acbc == 0 && (*DAT_0002acc0 == 1)))) {
      __debug_log(4,DAT_0002accc,DAT_0002acd0,DAT_0002acc8,DAT_0002acc4,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),
                  (char *)(param_1 + 0x2b4));
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 != 2) || (sVar2 = strlen((char *)(param_1 + 0x2b4)), sVar2 == 0)) {
        uVar3 = *DAT_0002acb8;
        *(undefined4 *)(param_1 + 0x550) = 0;
        goto LAB_0002aca8;
      }
      emit_event_to_gsm(param_1,DAT_0002acd4,0);
LAB_0002ab0c:
      emit_event_to_gsm(param_1,DAT_0002acdc,param_1 + 0x2b4);
      uVar6 = 10;
      uVar3 = DAT_0002ace0;
      uVar4 = DAT_0002ace4;
LAB_0002ac88:
      uVar7 = 0;
    }
    else {
      __s = (char *)(param_1 + 0x2b4);
      __debug_log(4,DAT_0002accc,DAT_0002acd0,DAT_0002acc8,DAT_0002acd8,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),__s,*DAT_0002acb8);
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 == 2) && (sVar2 = strlen(__s), sVar2 != 0)) {
        emit_event_to_gsm(param_1,DAT_0002acd4,0);
        goto LAB_0002ab0c;
      }
      if ((*(int *)(param_1 + 0x550) != 1) || (sVar2 = strlen(__s), sVar2 == 0)) {
        uVar3 = *puVar1;
        goto LAB_0002aca8;
      }
      memset(acStack_5c,0,0x40);
      iVar5 = snprintf(acStack_5c,0x40,DAT_0002ace8,*puVar1);
      unix_write(param_1,acStack_5c,iVar5);
      emit_event_to_gsm(param_1,DAT_0002acd4,0);
      *(undefined4 *)(param_1 + 0x7f4) = 0;
      *(undefined4 *)(param_1 + 0x65c) = 0;
      if (*(void **)(param_1 + 0x674) != (void *)0x0) {
        free(*(void **)(param_1 + 0x674));
      }
      *(undefined4 *)(param_1 + 0x674) = 0;
      *(undefined4 *)(param_1 + 0x660) = 0;
      *(undefined4 *)(param_1 + 0x550) = 0;
      fxo_hook_down(param_1,0);
      memset(__s,0,0x40);
      sprintf(acStack_7c,DAT_0002acec,*(int *)(param_1 + 0x2ac) + 1);
      setsyscfg(acStack_7c,DAT_0002acf0);
      emit_gsm_state(param_1,DAT_0002acf4,0);
      smb_log(param_1,DAT_0002acf8);
      emit_gsm_state(param_1,DAT_0002acf0,0);
      smb_log(param_1,DAT_0002acfc);
      sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
      if ((*(int *)(param_1 + 0x64c) == 0) || (*(char *)(*(int *)(param_1 + 0x64c) + 0x2c) == '\0'))
      {
        uVar6 = 0x1e;
        uVar3 = DAT_0002ad04;
        uVar4 = DAT_0002ad08;
        goto LAB_0002ac88;
      }
      unix_write(param_1,DAT_0002ad00,2);
      uVar6 = 2;
      uVar3 = DAT_0002ad04;
      uVar4 = DAT_0002ad08;
      uVar7 = DAT_0002ad0c;
    }
    _ata_load_state(param_1,uVar3,uVar4,uVar6,1,uVar7);
  }
  return;
}


/* 0002ad10 FUN_0002ad10 */

void FUN_0002ad10(int param_1)

{
  undefined4 *puVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *__s;
  undefined4 uVar7;
  char acStack_7c [32];
  char acStack_5c [64];
  
  puVar1 = DAT_0002b00c;
  if (*DAT_0002b008 == 0) {
    uVar3 = *DAT_0002b00c;
LAB_0002affc:
    FUN_0002a834(param_1,uVar3);
  }
  else {
    if ((*DAT_0002b010 == 1) || ((*DAT_0002b010 == 0 && (*DAT_0002b014 == 1)))) {
      __debug_log(4,DAT_0002b020,DAT_0002b024,DAT_0002b01c,DAT_0002b018,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),
                  (char *)(param_1 + 0x2b4));
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 != 2) || (sVar2 = strlen((char *)(param_1 + 0x2b4)), sVar2 == 0)) {
        uVar3 = *DAT_0002b00c;
        *(undefined4 *)(param_1 + 0x550) = 0;
        goto LAB_0002affc;
      }
      emit_event_to_gsm(param_1,DAT_0002b028,0);
LAB_0002ae60:
      emit_event_to_gsm(param_1,DAT_0002b030,param_1 + 0x2b4);
      uVar6 = 10;
      uVar3 = DAT_0002b034;
      uVar4 = DAT_0002b038;
LAB_0002afdc:
      uVar7 = 0;
    }
    else {
      __s = (char *)(param_1 + 0x2b4);
      __debug_log(4,DAT_0002b020,DAT_0002b024,DAT_0002b01c,DAT_0002b02c,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),__s,*DAT_0002b00c);
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 == 2) && (sVar2 = strlen(__s), sVar2 != 0)) {
        emit_event_to_gsm(param_1,DAT_0002b028,0);
        goto LAB_0002ae60;
      }
      if ((*(int *)(param_1 + 0x550) != 1) || (sVar2 = strlen(__s), sVar2 == 0)) {
        uVar3 = *puVar1;
        goto LAB_0002affc;
      }
      memset(acStack_5c,0,0x40);
      iVar5 = snprintf(acStack_5c,0x40,DAT_0002b03c,*puVar1);
      unix_write(param_1,acStack_5c,iVar5);
      emit_event_to_gsm(param_1,DAT_0002b028,0);
      *(undefined4 *)(param_1 + 0x7f4) = 0;
      *(undefined4 *)(param_1 + 0x65c) = 0;
      if (*(void **)(param_1 + 0x674) != (void *)0x0) {
        free(*(void **)(param_1 + 0x674));
      }
      *(undefined4 *)(param_1 + 0x674) = 0;
      *(undefined4 *)(param_1 + 0x660) = 0;
      *(undefined4 *)(param_1 + 0x550) = 0;
      fxo_hook_down(param_1,0);
      memset(__s,0,0x40);
      sprintf(acStack_7c,DAT_0002b040,*(int *)(param_1 + 0x2ac) + 1);
      setsyscfg(acStack_7c,DAT_0002b044);
      emit_gsm_state(param_1,DAT_0002b048,0);
      smb_log(param_1,DAT_0002b04c);
      emit_gsm_state(param_1,DAT_0002b044,0);
      smb_log(param_1,DAT_0002b050);
      sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
      if ((*(int *)(param_1 + 0x64c) == 0) || (*(char *)(*(int *)(param_1 + 0x64c) + 0x2c) == '\0'))
      {
        uVar6 = 0x1e;
        uVar3 = DAT_0002b058;
        uVar4 = DAT_0002b05c;
        goto LAB_0002afdc;
      }
      unix_write(param_1,DAT_0002b054,2);
      uVar6 = 2;
      uVar3 = DAT_0002b058;
      uVar4 = DAT_0002b05c;
      uVar7 = DAT_0002b060;
    }
    _ata_load_state(param_1,uVar3,uVar4,uVar6,1,uVar7);
  }
  return;
}


/* 0002b064 FUN_0002b064 */

void FUN_0002b064(int param_1)

{
  undefined4 *puVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *__s;
  undefined4 uVar7;
  char acStack_7c [32];
  char acStack_5c [64];
  
  puVar1 = DAT_0002b360;
  if (*DAT_0002b35c == 0) {
    uVar3 = *DAT_0002b360;
LAB_0002b350:
    FUN_0002a834(param_1,uVar3);
  }
  else {
    if ((*DAT_0002b364 == 1) || ((*DAT_0002b364 == 0 && (*DAT_0002b368 == 1)))) {
      __debug_log(4,DAT_0002b374,DAT_0002b378,DAT_0002b370,DAT_0002b36c,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),
                  (char *)(param_1 + 0x2b4));
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 != 2) || (sVar2 = strlen((char *)(param_1 + 0x2b4)), sVar2 == 0)) {
        uVar3 = *DAT_0002b360;
        *(undefined4 *)(param_1 + 0x550) = 0;
        goto LAB_0002b350;
      }
      emit_event_to_gsm(param_1,DAT_0002b37c,0);
LAB_0002b1b4:
      emit_event_to_gsm(param_1,DAT_0002b384,param_1 + 0x2b4);
      uVar6 = 10;
      uVar3 = DAT_0002b388;
      uVar4 = DAT_0002b38c;
LAB_0002b330:
      uVar7 = 0;
    }
    else {
      __s = (char *)(param_1 + 0x2b4);
      __debug_log(4,DAT_0002b374,DAT_0002b378,DAT_0002b370,DAT_0002b380,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),__s,*DAT_0002b360);
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 == 2) && (sVar2 = strlen(__s), sVar2 != 0)) {
        emit_event_to_gsm(param_1,DAT_0002b37c,0);
        goto LAB_0002b1b4;
      }
      if ((*(int *)(param_1 + 0x550) != 1) || (sVar2 = strlen(__s), sVar2 == 0)) {
        uVar3 = *puVar1;
        goto LAB_0002b350;
      }
      memset(acStack_5c,0,0x40);
      iVar5 = snprintf(acStack_5c,0x40,DAT_0002b390,*puVar1);
      unix_write(param_1,acStack_5c,iVar5);
      emit_event_to_gsm(param_1,DAT_0002b37c,0);
      *(undefined4 *)(param_1 + 0x7f4) = 0;
      *(undefined4 *)(param_1 + 0x65c) = 0;
      if (*(void **)(param_1 + 0x674) != (void *)0x0) {
        free(*(void **)(param_1 + 0x674));
      }
      *(undefined4 *)(param_1 + 0x674) = 0;
      *(undefined4 *)(param_1 + 0x660) = 0;
      *(undefined4 *)(param_1 + 0x550) = 0;
      fxo_hook_down(param_1,0);
      memset(__s,0,0x40);
      sprintf(acStack_7c,DAT_0002b394,*(int *)(param_1 + 0x2ac) + 1);
      setsyscfg(acStack_7c,DAT_0002b398);
      emit_gsm_state(param_1,DAT_0002b39c,0);
      smb_log(param_1,DAT_0002b3a0);
      emit_gsm_state(param_1,DAT_0002b398,0);
      smb_log(param_1,DAT_0002b3a4);
      sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
      if ((*(int *)(param_1 + 0x64c) == 0) || (*(char *)(*(int *)(param_1 + 0x64c) + 0x2c) == '\0'))
      {
        uVar6 = 0x1e;
        uVar3 = DAT_0002b3ac;
        uVar4 = DAT_0002b3b0;
        goto LAB_0002b330;
      }
      unix_write(param_1,DAT_0002b3a8,2);
      uVar6 = 2;
      uVar3 = DAT_0002b3ac;
      uVar4 = DAT_0002b3b0;
      uVar7 = DAT_0002b3b4;
    }
    _ata_load_state(param_1,uVar3,uVar4,uVar6,1,uVar7);
  }
  return;
}


/* 0002b3b8 FUN_0002b3b8 */

void FUN_0002b3b8(int param_1)

{
  undefined4 *puVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *__s;
  undefined4 uVar7;
  char acStack_7c [32];
  char acStack_5c [64];
  
  puVar1 = DAT_0002b6b4;
  if (*DAT_0002b6b0 == 0) {
    uVar3 = *DAT_0002b6b4;
LAB_0002b6a4:
    FUN_0002a834(param_1,uVar3);
  }
  else {
    if ((*DAT_0002b6b8 == 1) || ((*DAT_0002b6b8 == 0 && (*DAT_0002b6bc == 1)))) {
      __debug_log(4,DAT_0002b6c8,DAT_0002b6cc,DAT_0002b6c4,DAT_0002b6c0,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),
                  (char *)(param_1 + 0x2b4));
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 != 2) || (sVar2 = strlen((char *)(param_1 + 0x2b4)), sVar2 == 0)) {
        uVar3 = *DAT_0002b6b4;
        *(undefined4 *)(param_1 + 0x550) = 0;
        goto LAB_0002b6a4;
      }
      emit_event_to_gsm(param_1,DAT_0002b6d0,0);
LAB_0002b508:
      emit_event_to_gsm(param_1,DAT_0002b6d8,param_1 + 0x2b4);
      uVar6 = 10;
      uVar3 = DAT_0002b6dc;
      uVar4 = DAT_0002b6e0;
LAB_0002b684:
      uVar7 = 0;
    }
    else {
      __s = (char *)(param_1 + 0x2b4);
      __debug_log(4,DAT_0002b6c8,DAT_0002b6cc,DAT_0002b6c4,DAT_0002b6d4,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),__s,*DAT_0002b6b4);
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 == 2) && (sVar2 = strlen(__s), sVar2 != 0)) {
        emit_event_to_gsm(param_1,DAT_0002b6d0,0);
        goto LAB_0002b508;
      }
      if ((*(int *)(param_1 + 0x550) != 1) || (sVar2 = strlen(__s), sVar2 == 0)) {
        uVar3 = *puVar1;
        goto LAB_0002b6a4;
      }
      memset(acStack_5c,0,0x40);
      iVar5 = snprintf(acStack_5c,0x40,DAT_0002b6e4,*puVar1);
      unix_write(param_1,acStack_5c,iVar5);
      emit_event_to_gsm(param_1,DAT_0002b6d0,0);
      *(undefined4 *)(param_1 + 0x7f4) = 0;
      *(undefined4 *)(param_1 + 0x65c) = 0;
      if (*(void **)(param_1 + 0x674) != (void *)0x0) {
        free(*(void **)(param_1 + 0x674));
      }
      *(undefined4 *)(param_1 + 0x674) = 0;
      *(undefined4 *)(param_1 + 0x660) = 0;
      *(undefined4 *)(param_1 + 0x550) = 0;
      fxo_hook_down(param_1,0);
      memset(__s,0,0x40);
      sprintf(acStack_7c,DAT_0002b6e8,*(int *)(param_1 + 0x2ac) + 1);
      setsyscfg(acStack_7c,DAT_0002b6ec);
      emit_gsm_state(param_1,DAT_0002b6f0,0);
      smb_log(param_1,DAT_0002b6f4);
      emit_gsm_state(param_1,DAT_0002b6ec,0);
      smb_log(param_1,DAT_0002b6f8);
      sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
      if ((*(int *)(param_1 + 0x64c) == 0) || (*(char *)(*(int *)(param_1 + 0x64c) + 0x2c) == '\0'))
      {
        uVar6 = 0x1e;
        uVar3 = DAT_0002b700;
        uVar4 = DAT_0002b704;
        goto LAB_0002b684;
      }
      unix_write(param_1,DAT_0002b6fc,2);
      uVar6 = 2;
      uVar3 = DAT_0002b700;
      uVar4 = DAT_0002b704;
      uVar7 = DAT_0002b708;
    }
    _ata_load_state(param_1,uVar3,uVar4,uVar6,1,uVar7);
  }
  return;
}


/* 0002ba70 FUN_0002ba70 */

void FUN_0002ba70(int param_1)

{
  undefined4 *puVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *__s;
  undefined4 uVar7;
  char acStack_7c [32];
  char acStack_5c [64];
  
  puVar1 = DAT_0002bd6c;
  if (*DAT_0002bd68 == 0) {
    uVar3 = *DAT_0002bd6c;
LAB_0002bd5c:
    FUN_0002a834(param_1,uVar3);
  }
  else {
    if ((*DAT_0002bd70 == 1) || ((*DAT_0002bd70 == 0 && (*DAT_0002bd74 == 1)))) {
      __debug_log(4,DAT_0002bd80,DAT_0002bd84,DAT_0002bd7c,DAT_0002bd78,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),
                  (char *)(param_1 + 0x2b4));
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 != 2) || (sVar2 = strlen((char *)(param_1 + 0x2b4)), sVar2 == 0)) {
        uVar3 = *DAT_0002bd6c;
        *(undefined4 *)(param_1 + 0x550) = 0;
        goto LAB_0002bd5c;
      }
      emit_event_to_gsm(param_1,DAT_0002bd88,0);
LAB_0002bbc0:
      emit_event_to_gsm(param_1,DAT_0002bd90,param_1 + 0x2b4);
      uVar6 = 10;
      uVar3 = DAT_0002bd94;
      uVar4 = DAT_0002bd98;
LAB_0002bd3c:
      uVar7 = 0;
    }
    else {
      __s = (char *)(param_1 + 0x2b4);
      __debug_log(4,DAT_0002bd80,DAT_0002bd84,DAT_0002bd7c,DAT_0002bd8c,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),__s,*DAT_0002bd6c);
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 == 2) && (sVar2 = strlen(__s), sVar2 != 0)) {
        emit_event_to_gsm(param_1,DAT_0002bd88,0);
        goto LAB_0002bbc0;
      }
      if ((*(int *)(param_1 + 0x550) != 1) || (sVar2 = strlen(__s), sVar2 == 0)) {
        uVar3 = *puVar1;
        goto LAB_0002bd5c;
      }
      memset(acStack_5c,0,0x40);
      iVar5 = snprintf(acStack_5c,0x40,DAT_0002bd9c,*puVar1);
      unix_write(param_1,acStack_5c,iVar5);
      emit_event_to_gsm(param_1,DAT_0002bd88,0);
      *(undefined4 *)(param_1 + 0x7f4) = 0;
      *(undefined4 *)(param_1 + 0x65c) = 0;
      if (*(void **)(param_1 + 0x674) != (void *)0x0) {
        free(*(void **)(param_1 + 0x674));
      }
      *(undefined4 *)(param_1 + 0x674) = 0;
      *(undefined4 *)(param_1 + 0x660) = 0;
      *(undefined4 *)(param_1 + 0x550) = 0;
      fxo_hook_down(param_1,0);
      memset(__s,0,0x40);
      sprintf(acStack_7c,DAT_0002bda0,*(int *)(param_1 + 0x2ac) + 1);
      setsyscfg(acStack_7c,DAT_0002bda4);
      emit_gsm_state(param_1,DAT_0002bda8,0);
      smb_log(param_1,DAT_0002bdac);
      emit_gsm_state(param_1,DAT_0002bda4,0);
      smb_log(param_1,DAT_0002bdb0);
      sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
      if ((*(int *)(param_1 + 0x64c) == 0) || (*(char *)(*(int *)(param_1 + 0x64c) + 0x2c) == '\0'))
      {
        uVar6 = 0x1e;
        uVar3 = DAT_0002bdb8;
        uVar4 = DAT_0002bdbc;
        goto LAB_0002bd3c;
      }
      unix_write(param_1,DAT_0002bdb4,2);
      uVar6 = 2;
      uVar3 = DAT_0002bdb8;
      uVar4 = DAT_0002bdbc;
      uVar7 = DAT_0002bdc0;
    }
    _ata_load_state(param_1,uVar3,uVar4,uVar6,1,uVar7);
  }
  return;
}


/* 0002bdc4 FUN_0002bdc4 */

void FUN_0002bdc4(int param_1)

{
  undefined4 *puVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *__s;
  undefined4 uVar7;
  char acStack_7c [32];
  char acStack_5c [64];
  
  puVar1 = DAT_0002c0c0;
  if (*DAT_0002c0bc == 0) {
    uVar3 = *DAT_0002c0c0;
LAB_0002c0b0:
    FUN_0002a834(param_1,uVar3);
  }
  else {
    if ((*DAT_0002c0c4 == 1) || ((*DAT_0002c0c4 == 0 && (*DAT_0002c0c8 == 1)))) {
      __debug_log(4,DAT_0002c0d4,DAT_0002c0d8,DAT_0002c0d0,DAT_0002c0cc,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),
                  (char *)(param_1 + 0x2b4));
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 != 2) || (sVar2 = strlen((char *)(param_1 + 0x2b4)), sVar2 == 0)) {
        uVar3 = *DAT_0002c0c0;
        *(undefined4 *)(param_1 + 0x550) = 0;
        goto LAB_0002c0b0;
      }
      emit_event_to_gsm(param_1,DAT_0002c0dc,0);
LAB_0002bf14:
      emit_event_to_gsm(param_1,DAT_0002c0e4,param_1 + 0x2b4);
      uVar6 = 10;
      uVar3 = DAT_0002c0e8;
      uVar4 = DAT_0002c0ec;
LAB_0002c090:
      uVar7 = 0;
    }
    else {
      __s = (char *)(param_1 + 0x2b4);
      __debug_log(4,DAT_0002c0d4,DAT_0002c0d8,DAT_0002c0d0,DAT_0002c0e0,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),__s,*DAT_0002c0c0);
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 == 2) && (sVar2 = strlen(__s), sVar2 != 0)) {
        emit_event_to_gsm(param_1,DAT_0002c0dc,0);
        goto LAB_0002bf14;
      }
      if ((*(int *)(param_1 + 0x550) != 1) || (sVar2 = strlen(__s), sVar2 == 0)) {
        uVar3 = *puVar1;
        goto LAB_0002c0b0;
      }
      memset(acStack_5c,0,0x40);
      iVar5 = snprintf(acStack_5c,0x40,DAT_0002c0f0,*puVar1);
      unix_write(param_1,acStack_5c,iVar5);
      emit_event_to_gsm(param_1,DAT_0002c0dc,0);
      *(undefined4 *)(param_1 + 0x7f4) = 0;
      *(undefined4 *)(param_1 + 0x65c) = 0;
      if (*(void **)(param_1 + 0x674) != (void *)0x0) {
        free(*(void **)(param_1 + 0x674));
      }
      *(undefined4 *)(param_1 + 0x674) = 0;
      *(undefined4 *)(param_1 + 0x660) = 0;
      *(undefined4 *)(param_1 + 0x550) = 0;
      fxo_hook_down(param_1,0);
      memset(__s,0,0x40);
      sprintf(acStack_7c,DAT_0002c0f4,*(int *)(param_1 + 0x2ac) + 1);
      setsyscfg(acStack_7c,DAT_0002c0f8);
      emit_gsm_state(param_1,DAT_0002c0fc,0);
      smb_log(param_1,DAT_0002c100);
      emit_gsm_state(param_1,DAT_0002c0f8,0);
      smb_log(param_1,DAT_0002c104);
      sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
      if ((*(int *)(param_1 + 0x64c) == 0) || (*(char *)(*(int *)(param_1 + 0x64c) + 0x2c) == '\0'))
      {
        uVar6 = 0x1e;
        uVar3 = DAT_0002c10c;
        uVar4 = DAT_0002c110;
        goto LAB_0002c090;
      }
      unix_write(param_1,DAT_0002c108,2);
      uVar6 = 2;
      uVar3 = DAT_0002c10c;
      uVar4 = DAT_0002c110;
      uVar7 = DAT_0002c114;
    }
    _ata_load_state(param_1,uVar3,uVar4,uVar6,1,uVar7);
  }
  return;
}


/* 0002c118 FUN_0002c118 */

void FUN_0002c118(int param_1)

{
  undefined4 *puVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *__s;
  undefined4 uVar7;
  char acStack_7c [32];
  char acStack_5c [64];
  
  puVar1 = DAT_0002c414;
  if (*DAT_0002c410 == 0) {
    uVar3 = *DAT_0002c414;
LAB_0002c404:
    FUN_0002a834(param_1,uVar3);
  }
  else {
    if ((*DAT_0002c418 == 1) || ((*DAT_0002c418 == 0 && (*DAT_0002c41c == 1)))) {
      __debug_log(4,DAT_0002c428,DAT_0002c42c,DAT_0002c424,DAT_0002c420,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),
                  (char *)(param_1 + 0x2b4));
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 != 2) || (sVar2 = strlen((char *)(param_1 + 0x2b4)), sVar2 == 0)) {
        uVar3 = *DAT_0002c414;
        *(undefined4 *)(param_1 + 0x550) = 0;
        goto LAB_0002c404;
      }
      emit_event_to_gsm(param_1,DAT_0002c430,0);
LAB_0002c268:
      emit_event_to_gsm(param_1,DAT_0002c438,param_1 + 0x2b4);
      uVar6 = 10;
      uVar3 = DAT_0002c43c;
      uVar4 = DAT_0002c440;
LAB_0002c3e4:
      uVar7 = 0;
    }
    else {
      __s = (char *)(param_1 + 0x2b4);
      __debug_log(4,DAT_0002c428,DAT_0002c42c,DAT_0002c424,DAT_0002c434,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),__s,*DAT_0002c414);
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 == 2) && (sVar2 = strlen(__s), sVar2 != 0)) {
        emit_event_to_gsm(param_1,DAT_0002c430,0);
        goto LAB_0002c268;
      }
      if ((*(int *)(param_1 + 0x550) != 1) || (sVar2 = strlen(__s), sVar2 == 0)) {
        uVar3 = *puVar1;
        goto LAB_0002c404;
      }
      memset(acStack_5c,0,0x40);
      iVar5 = snprintf(acStack_5c,0x40,DAT_0002c444,*puVar1);
      unix_write(param_1,acStack_5c,iVar5);
      emit_event_to_gsm(param_1,DAT_0002c430,0);
      *(undefined4 *)(param_1 + 0x7f4) = 0;
      *(undefined4 *)(param_1 + 0x65c) = 0;
      if (*(void **)(param_1 + 0x674) != (void *)0x0) {
        free(*(void **)(param_1 + 0x674));
      }
      *(undefined4 *)(param_1 + 0x674) = 0;
      *(undefined4 *)(param_1 + 0x660) = 0;
      *(undefined4 *)(param_1 + 0x550) = 0;
      fxo_hook_down(param_1,0);
      memset(__s,0,0x40);
      sprintf(acStack_7c,DAT_0002c448,*(int *)(param_1 + 0x2ac) + 1);
      setsyscfg(acStack_7c,DAT_0002c44c);
      emit_gsm_state(param_1,DAT_0002c450,0);
      smb_log(param_1,DAT_0002c454);
      emit_gsm_state(param_1,DAT_0002c44c,0);
      smb_log(param_1,DAT_0002c458);
      sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
      if ((*(int *)(param_1 + 0x64c) == 0) || (*(char *)(*(int *)(param_1 + 0x64c) + 0x2c) == '\0'))
      {
        uVar6 = 0x1e;
        uVar3 = DAT_0002c460;
        uVar4 = DAT_0002c464;
        goto LAB_0002c3e4;
      }
      unix_write(param_1,DAT_0002c45c,2);
      uVar6 = 2;
      uVar3 = DAT_0002c460;
      uVar4 = DAT_0002c464;
      uVar7 = DAT_0002c468;
    }
    _ata_load_state(param_1,uVar3,uVar4,uVar6,1,uVar7);
  }
  return;
}


/* 0002c46c FUN_0002c46c */

void FUN_0002c46c(int param_1)

{
  undefined4 *puVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *__s;
  undefined4 uVar7;
  char acStack_7c [32];
  char acStack_5c [64];
  
  puVar1 = DAT_0002c768;
  if (*DAT_0002c764 == 0) {
    uVar3 = *DAT_0002c768;
LAB_0002c758:
    FUN_0002a834(param_1,uVar3);
  }
  else {
    if ((*DAT_0002c76c == 1) || ((*DAT_0002c76c == 0 && (*DAT_0002c770 == 1)))) {
      __debug_log(4,DAT_0002c77c,DAT_0002c780,DAT_0002c778,DAT_0002c774,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),
                  (char *)(param_1 + 0x2b4));
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 != 2) || (sVar2 = strlen((char *)(param_1 + 0x2b4)), sVar2 == 0)) {
        uVar3 = *DAT_0002c768;
        *(undefined4 *)(param_1 + 0x550) = 0;
        goto LAB_0002c758;
      }
      emit_event_to_gsm(param_1,DAT_0002c784,0);
LAB_0002c5bc:
      emit_event_to_gsm(param_1,DAT_0002c78c,param_1 + 0x2b4);
      uVar6 = 10;
      uVar3 = DAT_0002c790;
      uVar4 = DAT_0002c794;
LAB_0002c738:
      uVar7 = 0;
    }
    else {
      __s = (char *)(param_1 + 0x2b4);
      __debug_log(4,DAT_0002c77c,DAT_0002c780,DAT_0002c778,DAT_0002c788,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),__s,*DAT_0002c768);
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 == 2) && (sVar2 = strlen(__s), sVar2 != 0)) {
        emit_event_to_gsm(param_1,DAT_0002c784,0);
        goto LAB_0002c5bc;
      }
      if ((*(int *)(param_1 + 0x550) != 1) || (sVar2 = strlen(__s), sVar2 == 0)) {
        uVar3 = *puVar1;
        goto LAB_0002c758;
      }
      memset(acStack_5c,0,0x40);
      iVar5 = snprintf(acStack_5c,0x40,DAT_0002c798,*puVar1);
      unix_write(param_1,acStack_5c,iVar5);
      emit_event_to_gsm(param_1,DAT_0002c784,0);
      *(undefined4 *)(param_1 + 0x7f4) = 0;
      *(undefined4 *)(param_1 + 0x65c) = 0;
      if (*(void **)(param_1 + 0x674) != (void *)0x0) {
        free(*(void **)(param_1 + 0x674));
      }
      *(undefined4 *)(param_1 + 0x674) = 0;
      *(undefined4 *)(param_1 + 0x660) = 0;
      *(undefined4 *)(param_1 + 0x550) = 0;
      fxo_hook_down(param_1,0);
      memset(__s,0,0x40);
      sprintf(acStack_7c,DAT_0002c79c,*(int *)(param_1 + 0x2ac) + 1);
      setsyscfg(acStack_7c,DAT_0002c7a0);
      emit_gsm_state(param_1,DAT_0002c7a4,0);
      smb_log(param_1,DAT_0002c7a8);
      emit_gsm_state(param_1,DAT_0002c7a0,0);
      smb_log(param_1,DAT_0002c7ac);
      sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
      if ((*(int *)(param_1 + 0x64c) == 0) || (*(char *)(*(int *)(param_1 + 0x64c) + 0x2c) == '\0'))
      {
        uVar6 = 0x1e;
        uVar3 = DAT_0002c7b4;
        uVar4 = DAT_0002c7b8;
        goto LAB_0002c738;
      }
      unix_write(param_1,DAT_0002c7b0,2);
      uVar6 = 2;
      uVar3 = DAT_0002c7b4;
      uVar4 = DAT_0002c7b8;
      uVar7 = DAT_0002c7bc;
    }
    _ata_load_state(param_1,uVar3,uVar4,uVar6,1,uVar7);
  }
  return;
}


/* 0002c7c0 FUN_0002c7c0 */

void FUN_0002c7c0(int param_1)

{
  undefined4 *puVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *__s;
  undefined4 uVar7;
  char acStack_7c [32];
  char acStack_5c [64];
  
  puVar1 = DAT_0002cabc;
  if (*DAT_0002cab8 == 0) {
    uVar3 = *DAT_0002cabc;
LAB_0002caac:
    FUN_0002a834(param_1,uVar3);
  }
  else {
    if ((*DAT_0002cac0 == 1) || ((*DAT_0002cac0 == 0 && (*DAT_0002cac4 == 1)))) {
      __debug_log(4,DAT_0002cacc,DAT_0002cad0,0x520,DAT_0002cac8,*(int *)(param_1 + 0x2ac) + 1,
                  *(undefined4 *)(param_1 + 0x550),(char *)(param_1 + 0x2b4));
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 != 2) || (sVar2 = strlen((char *)(param_1 + 0x2b4)), sVar2 == 0)) {
        uVar3 = *DAT_0002cabc;
        *(undefined4 *)(param_1 + 0x550) = 0;
        goto LAB_0002caac;
      }
      emit_event_to_gsm(param_1,DAT_0002cad4,0);
LAB_0002c910:
      emit_event_to_gsm(param_1,DAT_0002cadc,param_1 + 0x2b4);
      uVar6 = 10;
      uVar3 = DAT_0002cae0;
      uVar4 = DAT_0002cae4;
LAB_0002ca8c:
      uVar7 = 0;
    }
    else {
      __s = (char *)(param_1 + 0x2b4);
      __debug_log(4,DAT_0002cacc,DAT_0002cad0,0x520,DAT_0002cad8,*(int *)(param_1 + 0x2ac) + 1,
                  *(undefined4 *)(param_1 + 0x550),__s,*DAT_0002cabc);
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 == 2) && (sVar2 = strlen(__s), sVar2 != 0)) {
        emit_event_to_gsm(param_1,DAT_0002cad4,0);
        goto LAB_0002c910;
      }
      if ((*(int *)(param_1 + 0x550) != 1) || (sVar2 = strlen(__s), sVar2 == 0)) {
        uVar3 = *puVar1;
        goto LAB_0002caac;
      }
      memset(acStack_5c,0,0x40);
      iVar5 = snprintf(acStack_5c,0x40,DAT_0002cae8,*puVar1);
      unix_write(param_1,acStack_5c,iVar5);
      emit_event_to_gsm(param_1,DAT_0002cad4,0);
      *(undefined4 *)(param_1 + 0x7f4) = 0;
      *(undefined4 *)(param_1 + 0x65c) = 0;
      if (*(void **)(param_1 + 0x674) != (void *)0x0) {
        free(*(void **)(param_1 + 0x674));
      }
      *(undefined4 *)(param_1 + 0x674) = 0;
      *(undefined4 *)(param_1 + 0x660) = 0;
      *(undefined4 *)(param_1 + 0x550) = 0;
      fxo_hook_down(param_1,0);
      memset(__s,0,0x40);
      sprintf(acStack_7c,DAT_0002caec,*(int *)(param_1 + 0x2ac) + 1);
      setsyscfg(acStack_7c,DAT_0002caf0);
      emit_gsm_state(param_1,DAT_0002caf4,0);
      smb_log(param_1,DAT_0002caf8);
      emit_gsm_state(param_1,DAT_0002caf0,0);
      smb_log(param_1,DAT_0002cafc);
      sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
      if ((*(int *)(param_1 + 0x64c) == 0) || (*(char *)(*(int *)(param_1 + 0x64c) + 0x2c) == '\0'))
      {
        uVar6 = 0x1e;
        uVar3 = DAT_0002cb04;
        uVar4 = DAT_0002cb08;
        goto LAB_0002ca8c;
      }
      unix_write(param_1,DAT_0002cb00,2);
      uVar6 = 2;
      uVar3 = DAT_0002cb04;
      uVar4 = DAT_0002cb08;
      uVar7 = DAT_0002cb0c;
    }
    _ata_load_state(param_1,uVar3,uVar4,uVar6,1,uVar7);
  }
  return;
}


/* 0002d1d8 FUN_0002d1d8 */

void FUN_0002d1d8(int param_1)

{
  undefined4 *puVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *__s;
  undefined4 uVar7;
  char acStack_7c [32];
  char acStack_5c [64];
  
  puVar1 = DAT_0002d4d4;
  if (*DAT_0002d4d0 == 0) {
    uVar3 = *DAT_0002d4d4;
LAB_0002d4c4:
    FUN_0002a834(param_1,uVar3);
  }
  else {
    if ((*DAT_0002d4d8 == 1) || ((*DAT_0002d4d8 == 0 && (*DAT_0002d4dc == 1)))) {
      __debug_log(4,DAT_0002d4e8,DAT_0002d4ec,DAT_0002d4e4,DAT_0002d4e0,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),
                  (char *)(param_1 + 0x2b4));
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 != 2) || (sVar2 = strlen((char *)(param_1 + 0x2b4)), sVar2 == 0)) {
        uVar3 = *DAT_0002d4d4;
        *(undefined4 *)(param_1 + 0x550) = 0;
        goto LAB_0002d4c4;
      }
      emit_event_to_gsm(param_1,DAT_0002d4f0,0);
LAB_0002d328:
      emit_event_to_gsm(param_1,DAT_0002d4f8,param_1 + 0x2b4);
      uVar6 = 10;
      uVar3 = DAT_0002d4fc;
      uVar4 = DAT_0002d500;
LAB_0002d4a4:
      uVar7 = 0;
    }
    else {
      __s = (char *)(param_1 + 0x2b4);
      __debug_log(4,DAT_0002d4e8,DAT_0002d4ec,DAT_0002d4e4,DAT_0002d4f4,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),__s,*DAT_0002d4d4);
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 == 2) && (sVar2 = strlen(__s), sVar2 != 0)) {
        emit_event_to_gsm(param_1,DAT_0002d4f0,0);
        goto LAB_0002d328;
      }
      if ((*(int *)(param_1 + 0x550) != 1) || (sVar2 = strlen(__s), sVar2 == 0)) {
        uVar3 = *puVar1;
        goto LAB_0002d4c4;
      }
      memset(acStack_5c,0,0x40);
      iVar5 = snprintf(acStack_5c,0x40,DAT_0002d504,*puVar1);
      unix_write(param_1,acStack_5c,iVar5);
      emit_event_to_gsm(param_1,DAT_0002d4f0,0);
      *(undefined4 *)(param_1 + 0x7f4) = 0;
      *(undefined4 *)(param_1 + 0x65c) = 0;
      if (*(void **)(param_1 + 0x674) != (void *)0x0) {
        free(*(void **)(param_1 + 0x674));
      }
      *(undefined4 *)(param_1 + 0x674) = 0;
      *(undefined4 *)(param_1 + 0x660) = 0;
      *(undefined4 *)(param_1 + 0x550) = 0;
      fxo_hook_down(param_1,0);
      memset(__s,0,0x40);
      sprintf(acStack_7c,DAT_0002d508,*(int *)(param_1 + 0x2ac) + 1);
      setsyscfg(acStack_7c,DAT_0002d50c);
      emit_gsm_state(param_1,DAT_0002d510,0);
      smb_log(param_1,DAT_0002d514);
      emit_gsm_state(param_1,DAT_0002d50c,0);
      smb_log(param_1,DAT_0002d518);
      sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
      if ((*(int *)(param_1 + 0x64c) == 0) || (*(char *)(*(int *)(param_1 + 0x64c) + 0x2c) == '\0'))
      {
        uVar6 = 0x1e;
        uVar3 = DAT_0002d520;
        uVar4 = DAT_0002d524;
        goto LAB_0002d4a4;
      }
      unix_write(param_1,DAT_0002d51c,2);
      uVar6 = 2;
      uVar3 = DAT_0002d520;
      uVar4 = DAT_0002d524;
      uVar7 = DAT_0002d528;
    }
    _ata_load_state(param_1,uVar3,uVar4,uVar6,1,uVar7);
  }
  return;
}


/* 0002d52c FUN_0002d52c */

void FUN_0002d52c(int param_1)

{
  undefined4 *puVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *__s;
  undefined4 uVar7;
  char acStack_7c [32];
  char acStack_5c [64];
  
  puVar1 = DAT_0002d828;
  if (*DAT_0002d824 == 0) {
    uVar3 = *DAT_0002d828;
LAB_0002d818:
    FUN_0002a834(param_1,uVar3);
  }
  else {
    if ((*DAT_0002d82c == 1) || ((*DAT_0002d82c == 0 && (*DAT_0002d830 == 1)))) {
      __debug_log(4,DAT_0002d83c,DAT_0002d840,DAT_0002d838,DAT_0002d834,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),
                  (char *)(param_1 + 0x2b4));
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 != 2) || (sVar2 = strlen((char *)(param_1 + 0x2b4)), sVar2 == 0)) {
        uVar3 = *DAT_0002d828;
        *(undefined4 *)(param_1 + 0x550) = 0;
        goto LAB_0002d818;
      }
      emit_event_to_gsm(param_1,DAT_0002d844,0);
LAB_0002d67c:
      emit_event_to_gsm(param_1,DAT_0002d84c,param_1 + 0x2b4);
      uVar6 = 10;
      uVar3 = DAT_0002d850;
      uVar4 = DAT_0002d854;
LAB_0002d7f8:
      uVar7 = 0;
    }
    else {
      __s = (char *)(param_1 + 0x2b4);
      __debug_log(4,DAT_0002d83c,DAT_0002d840,DAT_0002d838,DAT_0002d848,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),__s,*DAT_0002d828);
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 == 2) && (sVar2 = strlen(__s), sVar2 != 0)) {
        emit_event_to_gsm(param_1,DAT_0002d844,0);
        goto LAB_0002d67c;
      }
      if ((*(int *)(param_1 + 0x550) != 1) || (sVar2 = strlen(__s), sVar2 == 0)) {
        uVar3 = *puVar1;
        goto LAB_0002d818;
      }
      memset(acStack_5c,0,0x40);
      iVar5 = snprintf(acStack_5c,0x40,DAT_0002d858,*puVar1);
      unix_write(param_1,acStack_5c,iVar5);
      emit_event_to_gsm(param_1,DAT_0002d844,0);
      *(undefined4 *)(param_1 + 0x7f4) = 0;
      *(undefined4 *)(param_1 + 0x65c) = 0;
      if (*(void **)(param_1 + 0x674) != (void *)0x0) {
        free(*(void **)(param_1 + 0x674));
      }
      *(undefined4 *)(param_1 + 0x674) = 0;
      *(undefined4 *)(param_1 + 0x660) = 0;
      *(undefined4 *)(param_1 + 0x550) = 0;
      fxo_hook_down(param_1,0);
      memset(__s,0,0x40);
      sprintf(acStack_7c,DAT_0002d85c,*(int *)(param_1 + 0x2ac) + 1);
      setsyscfg(acStack_7c,DAT_0002d860);
      emit_gsm_state(param_1,DAT_0002d864,0);
      smb_log(param_1,DAT_0002d868);
      emit_gsm_state(param_1,DAT_0002d860,0);
      smb_log(param_1,DAT_0002d86c);
      sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
      if ((*(int *)(param_1 + 0x64c) == 0) || (*(char *)(*(int *)(param_1 + 0x64c) + 0x2c) == '\0'))
      {
        uVar6 = 0x1e;
        uVar3 = DAT_0002d874;
        uVar4 = DAT_0002d878;
        goto LAB_0002d7f8;
      }
      unix_write(param_1,DAT_0002d870,2);
      uVar6 = 2;
      uVar3 = DAT_0002d874;
      uVar4 = DAT_0002d878;
      uVar7 = DAT_0002d87c;
    }
    _ata_load_state(param_1,uVar3,uVar4,uVar6,1,uVar7);
  }
  return;
}


/* 0002d880 FUN_0002d880 */

void FUN_0002d880(int param_1)

{
  undefined4 *puVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *__s;
  undefined4 uVar7;
  char acStack_7c [32];
  char acStack_5c [64];
  
  puVar1 = DAT_0002db7c;
  if (*DAT_0002db78 == 0) {
    uVar3 = *DAT_0002db7c;
LAB_0002db6c:
    FUN_0002a834(param_1,uVar3);
  }
  else {
    if ((*DAT_0002db80 == 1) || ((*DAT_0002db80 == 0 && (*DAT_0002db84 == 1)))) {
      __debug_log(4,DAT_0002db90,DAT_0002db94,DAT_0002db8c,DAT_0002db88,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),
                  (char *)(param_1 + 0x2b4));
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 != 2) || (sVar2 = strlen((char *)(param_1 + 0x2b4)), sVar2 == 0)) {
        uVar3 = *DAT_0002db7c;
        *(undefined4 *)(param_1 + 0x550) = 0;
        goto LAB_0002db6c;
      }
      emit_event_to_gsm(param_1,DAT_0002db98,0);
LAB_0002d9d0:
      emit_event_to_gsm(param_1,DAT_0002dba0,param_1 + 0x2b4);
      uVar6 = 10;
      uVar3 = DAT_0002dba4;
      uVar4 = DAT_0002dba8;
LAB_0002db4c:
      uVar7 = 0;
    }
    else {
      __s = (char *)(param_1 + 0x2b4);
      __debug_log(4,DAT_0002db90,DAT_0002db94,DAT_0002db8c,DAT_0002db9c,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),__s,*DAT_0002db7c);
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 == 2) && (sVar2 = strlen(__s), sVar2 != 0)) {
        emit_event_to_gsm(param_1,DAT_0002db98,0);
        goto LAB_0002d9d0;
      }
      if ((*(int *)(param_1 + 0x550) != 1) || (sVar2 = strlen(__s), sVar2 == 0)) {
        uVar3 = *puVar1;
        goto LAB_0002db6c;
      }
      memset(acStack_5c,0,0x40);
      iVar5 = snprintf(acStack_5c,0x40,DAT_0002dbac,*puVar1);
      unix_write(param_1,acStack_5c,iVar5);
      emit_event_to_gsm(param_1,DAT_0002db98,0);
      *(undefined4 *)(param_1 + 0x7f4) = 0;
      *(undefined4 *)(param_1 + 0x65c) = 0;
      if (*(void **)(param_1 + 0x674) != (void *)0x0) {
        free(*(void **)(param_1 + 0x674));
      }
      *(undefined4 *)(param_1 + 0x674) = 0;
      *(undefined4 *)(param_1 + 0x660) = 0;
      *(undefined4 *)(param_1 + 0x550) = 0;
      fxo_hook_down(param_1,0);
      memset(__s,0,0x40);
      sprintf(acStack_7c,DAT_0002dbb0,*(int *)(param_1 + 0x2ac) + 1);
      setsyscfg(acStack_7c,DAT_0002dbb4);
      emit_gsm_state(param_1,DAT_0002dbb8,0);
      smb_log(param_1,DAT_0002dbbc);
      emit_gsm_state(param_1,DAT_0002dbb4,0);
      smb_log(param_1,DAT_0002dbc0);
      sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
      if ((*(int *)(param_1 + 0x64c) == 0) || (*(char *)(*(int *)(param_1 + 0x64c) + 0x2c) == '\0'))
      {
        uVar6 = 0x1e;
        uVar3 = DAT_0002dbc8;
        uVar4 = DAT_0002dbcc;
        goto LAB_0002db4c;
      }
      unix_write(param_1,DAT_0002dbc4,2);
      uVar6 = 2;
      uVar3 = DAT_0002dbc8;
      uVar4 = DAT_0002dbcc;
      uVar7 = DAT_0002dbd0;
    }
    _ata_load_state(param_1,uVar3,uVar4,uVar6,1,uVar7);
  }
  return;
}


/* 0002dbd4 FUN_0002dbd4 */

void FUN_0002dbd4(int param_1)

{
  undefined4 *puVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *__s;
  undefined4 uVar7;
  char acStack_7c [32];
  char acStack_5c [64];
  
  puVar1 = DAT_0002ded0;
  if (*DAT_0002decc == 0) {
    uVar3 = *DAT_0002ded0;
LAB_0002dec0:
    FUN_0002a834(param_1,uVar3);
  }
  else {
    if ((*DAT_0002ded4 == 1) || ((*DAT_0002ded4 == 0 && (*DAT_0002ded8 == 1)))) {
      __debug_log(4,DAT_0002dee4,DAT_0002dee8,DAT_0002dee0,DAT_0002dedc,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),
                  (char *)(param_1 + 0x2b4));
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 != 2) || (sVar2 = strlen((char *)(param_1 + 0x2b4)), sVar2 == 0)) {
        uVar3 = *DAT_0002ded0;
        *(undefined4 *)(param_1 + 0x550) = 0;
        goto LAB_0002dec0;
      }
      emit_event_to_gsm(param_1,DAT_0002deec,0);
LAB_0002dd24:
      emit_event_to_gsm(param_1,DAT_0002def4,param_1 + 0x2b4);
      uVar6 = 10;
      uVar3 = DAT_0002def8;
      uVar4 = DAT_0002defc;
LAB_0002dea0:
      uVar7 = 0;
    }
    else {
      __s = (char *)(param_1 + 0x2b4);
      __debug_log(4,DAT_0002dee4,DAT_0002dee8,DAT_0002dee0,DAT_0002def0,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),__s,*DAT_0002ded0);
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 == 2) && (sVar2 = strlen(__s), sVar2 != 0)) {
        emit_event_to_gsm(param_1,DAT_0002deec,0);
        goto LAB_0002dd24;
      }
      if ((*(int *)(param_1 + 0x550) != 1) || (sVar2 = strlen(__s), sVar2 == 0)) {
        uVar3 = *puVar1;
        goto LAB_0002dec0;
      }
      memset(acStack_5c,0,0x40);
      iVar5 = snprintf(acStack_5c,0x40,DAT_0002df00,*puVar1);
      unix_write(param_1,acStack_5c,iVar5);
      emit_event_to_gsm(param_1,DAT_0002deec,0);
      *(undefined4 *)(param_1 + 0x7f4) = 0;
      *(undefined4 *)(param_1 + 0x65c) = 0;
      if (*(void **)(param_1 + 0x674) != (void *)0x0) {
        free(*(void **)(param_1 + 0x674));
      }
      *(undefined4 *)(param_1 + 0x674) = 0;
      *(undefined4 *)(param_1 + 0x660) = 0;
      *(undefined4 *)(param_1 + 0x550) = 0;
      fxo_hook_down(param_1,0);
      memset(__s,0,0x40);
      sprintf(acStack_7c,DAT_0002df04,*(int *)(param_1 + 0x2ac) + 1);
      setsyscfg(acStack_7c,DAT_0002df08);
      emit_gsm_state(param_1,DAT_0002df0c,0);
      smb_log(param_1,DAT_0002df10);
      emit_gsm_state(param_1,DAT_0002df08,0);
      smb_log(param_1,DAT_0002df14);
      sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
      if ((*(int *)(param_1 + 0x64c) == 0) || (*(char *)(*(int *)(param_1 + 0x64c) + 0x2c) == '\0'))
      {
        uVar6 = 0x1e;
        uVar3 = DAT_0002df1c;
        uVar4 = DAT_0002df20;
        goto LAB_0002dea0;
      }
      unix_write(param_1,DAT_0002df18,2);
      uVar6 = 2;
      uVar3 = DAT_0002df1c;
      uVar4 = DAT_0002df20;
      uVar7 = DAT_0002df24;
    }
    _ata_load_state(param_1,uVar3,uVar4,uVar6,1,uVar7);
  }
  return;
}


/* 0002df28 FUN_0002df28 */

void FUN_0002df28(int param_1)

{
  undefined4 *puVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *__s;
  undefined4 uVar7;
  char acStack_7c [32];
  char acStack_5c [64];
  
  puVar1 = DAT_0002e224;
  if (*DAT_0002e220 == 0) {
    uVar3 = *DAT_0002e224;
LAB_0002e214:
    FUN_0002a834(param_1,uVar3);
  }
  else {
    if ((*DAT_0002e228 == 1) || ((*DAT_0002e228 == 0 && (*DAT_0002e22c == 1)))) {
      __debug_log(4,DAT_0002e238,DAT_0002e23c,DAT_0002e234,DAT_0002e230,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),
                  (char *)(param_1 + 0x2b4));
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 != 2) || (sVar2 = strlen((char *)(param_1 + 0x2b4)), sVar2 == 0)) {
        uVar3 = *DAT_0002e224;
        *(undefined4 *)(param_1 + 0x550) = 0;
        goto LAB_0002e214;
      }
      emit_event_to_gsm(param_1,DAT_0002e240,0);
LAB_0002e078:
      emit_event_to_gsm(param_1,DAT_0002e248,param_1 + 0x2b4);
      uVar6 = 10;
      uVar3 = DAT_0002e24c;
      uVar4 = DAT_0002e250;
LAB_0002e1f4:
      uVar7 = 0;
    }
    else {
      __s = (char *)(param_1 + 0x2b4);
      __debug_log(4,DAT_0002e238,DAT_0002e23c,DAT_0002e234,DAT_0002e244,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),__s,*DAT_0002e224);
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 == 2) && (sVar2 = strlen(__s), sVar2 != 0)) {
        emit_event_to_gsm(param_1,DAT_0002e240,0);
        goto LAB_0002e078;
      }
      if ((*(int *)(param_1 + 0x550) != 1) || (sVar2 = strlen(__s), sVar2 == 0)) {
        uVar3 = *puVar1;
        goto LAB_0002e214;
      }
      memset(acStack_5c,0,0x40);
      iVar5 = snprintf(acStack_5c,0x40,DAT_0002e254,*puVar1);
      unix_write(param_1,acStack_5c,iVar5);
      emit_event_to_gsm(param_1,DAT_0002e240,0);
      *(undefined4 *)(param_1 + 0x7f4) = 0;
      *(undefined4 *)(param_1 + 0x65c) = 0;
      if (*(void **)(param_1 + 0x674) != (void *)0x0) {
        free(*(void **)(param_1 + 0x674));
      }
      *(undefined4 *)(param_1 + 0x674) = 0;
      *(undefined4 *)(param_1 + 0x660) = 0;
      *(undefined4 *)(param_1 + 0x550) = 0;
      fxo_hook_down(param_1,0);
      memset(__s,0,0x40);
      sprintf(acStack_7c,DAT_0002e258,*(int *)(param_1 + 0x2ac) + 1);
      setsyscfg(acStack_7c,DAT_0002e25c);
      emit_gsm_state(param_1,DAT_0002e260,0);
      smb_log(param_1,DAT_0002e264);
      emit_gsm_state(param_1,DAT_0002e25c,0);
      smb_log(param_1,DAT_0002e268);
      sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
      if ((*(int *)(param_1 + 0x64c) == 0) || (*(char *)(*(int *)(param_1 + 0x64c) + 0x2c) == '\0'))
      {
        uVar6 = 0x1e;
        uVar3 = DAT_0002e270;
        uVar4 = DAT_0002e274;
        goto LAB_0002e1f4;
      }
      unix_write(param_1,DAT_0002e26c,2);
      uVar6 = 2;
      uVar3 = DAT_0002e270;
      uVar4 = DAT_0002e274;
      uVar7 = DAT_0002e278;
    }
    _ata_load_state(param_1,uVar3,uVar4,uVar6,1,uVar7);
  }
  return;
}


/* 0002e27c FUN_0002e27c */

void FUN_0002e27c(int param_1)

{
  undefined4 *puVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *__s;
  undefined4 uVar7;
  char acStack_7c [32];
  char acStack_5c [64];
  
  puVar1 = DAT_0002e578;
  if (*DAT_0002e574 == 0) {
    uVar3 = *DAT_0002e578;
LAB_0002e568:
    FUN_0002a834(param_1,uVar3);
  }
  else {
    if ((*DAT_0002e57c == 1) || ((*DAT_0002e57c == 0 && (*DAT_0002e580 == 1)))) {
      __debug_log(4,DAT_0002e58c,DAT_0002e590,DAT_0002e588,DAT_0002e584,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),
                  (char *)(param_1 + 0x2b4));
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 != 2) || (sVar2 = strlen((char *)(param_1 + 0x2b4)), sVar2 == 0)) {
        uVar3 = *DAT_0002e578;
        *(undefined4 *)(param_1 + 0x550) = 0;
        goto LAB_0002e568;
      }
      emit_event_to_gsm(param_1,DAT_0002e594,0);
LAB_0002e3cc:
      emit_event_to_gsm(param_1,DAT_0002e59c,param_1 + 0x2b4);
      uVar6 = 10;
      uVar3 = DAT_0002e5a0;
      uVar4 = DAT_0002e5a4;
LAB_0002e548:
      uVar7 = 0;
    }
    else {
      __s = (char *)(param_1 + 0x2b4);
      __debug_log(4,DAT_0002e58c,DAT_0002e590,DAT_0002e588,DAT_0002e598,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),__s,*DAT_0002e578);
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 == 2) && (sVar2 = strlen(__s), sVar2 != 0)) {
        emit_event_to_gsm(param_1,DAT_0002e594,0);
        goto LAB_0002e3cc;
      }
      if ((*(int *)(param_1 + 0x550) != 1) || (sVar2 = strlen(__s), sVar2 == 0)) {
        uVar3 = *puVar1;
        goto LAB_0002e568;
      }
      memset(acStack_5c,0,0x40);
      iVar5 = snprintf(acStack_5c,0x40,DAT_0002e5a8,*puVar1);
      unix_write(param_1,acStack_5c,iVar5);
      emit_event_to_gsm(param_1,DAT_0002e594,0);
      *(undefined4 *)(param_1 + 0x7f4) = 0;
      *(undefined4 *)(param_1 + 0x65c) = 0;
      if (*(void **)(param_1 + 0x674) != (void *)0x0) {
        free(*(void **)(param_1 + 0x674));
      }
      *(undefined4 *)(param_1 + 0x674) = 0;
      *(undefined4 *)(param_1 + 0x660) = 0;
      *(undefined4 *)(param_1 + 0x550) = 0;
      fxo_hook_down(param_1,0);
      memset(__s,0,0x40);
      sprintf(acStack_7c,DAT_0002e5ac,*(int *)(param_1 + 0x2ac) + 1);
      setsyscfg(acStack_7c,DAT_0002e5b0);
      emit_gsm_state(param_1,DAT_0002e5b4,0);
      smb_log(param_1,DAT_0002e5b8);
      emit_gsm_state(param_1,DAT_0002e5b0,0);
      smb_log(param_1,DAT_0002e5bc);
      sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
      if ((*(int *)(param_1 + 0x64c) == 0) || (*(char *)(*(int *)(param_1 + 0x64c) + 0x2c) == '\0'))
      {
        uVar6 = 0x1e;
        uVar3 = DAT_0002e5c4;
        uVar4 = DAT_0002e5c8;
        goto LAB_0002e548;
      }
      unix_write(param_1,DAT_0002e5c0,2);
      uVar6 = 2;
      uVar3 = DAT_0002e5c4;
      uVar4 = DAT_0002e5c8;
      uVar7 = DAT_0002e5cc;
    }
    _ata_load_state(param_1,uVar3,uVar4,uVar6,1,uVar7);
  }
  return;
}


/* 0002e5d0 FUN_0002e5d0 */

void FUN_0002e5d0(int param_1)

{
  undefined4 *puVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *__s;
  undefined4 uVar7;
  char acStack_7c [32];
  char acStack_5c [64];
  
  puVar1 = DAT_0002e8cc;
  if (*DAT_0002e8c8 == 0) {
    uVar3 = *DAT_0002e8cc;
LAB_0002e8bc:
    FUN_0002a834(param_1,uVar3);
  }
  else {
    if ((*DAT_0002e8d0 == 1) || ((*DAT_0002e8d0 == 0 && (*DAT_0002e8d4 == 1)))) {
      __debug_log(4,DAT_0002e8e0,DAT_0002e8e4,DAT_0002e8dc,DAT_0002e8d8,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),
                  (char *)(param_1 + 0x2b4));
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 != 2) || (sVar2 = strlen((char *)(param_1 + 0x2b4)), sVar2 == 0)) {
        uVar3 = *DAT_0002e8cc;
        *(undefined4 *)(param_1 + 0x550) = 0;
        goto LAB_0002e8bc;
      }
      emit_event_to_gsm(param_1,DAT_0002e8e8,0);
LAB_0002e720:
      emit_event_to_gsm(param_1,DAT_0002e8f0,param_1 + 0x2b4);
      uVar6 = 10;
      uVar3 = DAT_0002e8f4;
      uVar4 = DAT_0002e8f8;
LAB_0002e89c:
      uVar7 = 0;
    }
    else {
      __s = (char *)(param_1 + 0x2b4);
      __debug_log(4,DAT_0002e8e0,DAT_0002e8e4,DAT_0002e8dc,DAT_0002e8ec,
                  *(int *)(param_1 + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x550),__s,*DAT_0002e8cc);
      iVar5 = *(int *)(param_1 + 0x550) + -1;
      *(int *)(param_1 + 0x550) = iVar5;
      if ((iVar5 == 2) && (sVar2 = strlen(__s), sVar2 != 0)) {
        emit_event_to_gsm(param_1,DAT_0002e8e8,0);
        goto LAB_0002e720;
      }
      if ((*(int *)(param_1 + 0x550) != 1) || (sVar2 = strlen(__s), sVar2 == 0)) {
        uVar3 = *puVar1;
        goto LAB_0002e8bc;
      }
      memset(acStack_5c,0,0x40);
      iVar5 = snprintf(acStack_5c,0x40,DAT_0002e8fc,*puVar1);
      unix_write(param_1,acStack_5c,iVar5);
      emit_event_to_gsm(param_1,DAT_0002e8e8,0);
      *(undefined4 *)(param_1 + 0x7f4) = 0;
      *(undefined4 *)(param_1 + 0x65c) = 0;
      if (*(void **)(param_1 + 0x674) != (void *)0x0) {
        free(*(void **)(param_1 + 0x674));
      }
      *(undefined4 *)(param_1 + 0x674) = 0;
      *(undefined4 *)(param_1 + 0x660) = 0;
      *(undefined4 *)(param_1 + 0x550) = 0;
      fxo_hook_down(param_1,0);
      memset(__s,0,0x40);
      sprintf(acStack_7c,DAT_0002e900,*(int *)(param_1 + 0x2ac) + 1);
      setsyscfg(acStack_7c,DAT_0002e904);
      emit_gsm_state(param_1,DAT_0002e908,0);
      smb_log(param_1,DAT_0002e90c);
      emit_gsm_state(param_1,DAT_0002e904,0);
      smb_log(param_1,DAT_0002e910);
      sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
      if ((*(int *)(param_1 + 0x64c) == 0) || (*(char *)(*(int *)(param_1 + 0x64c) + 0x2c) == '\0'))
      {
        uVar6 = 0x1e;
        uVar3 = DAT_0002e918;
        uVar4 = DAT_0002e91c;
        goto LAB_0002e89c;
      }
      unix_write(param_1,DAT_0002e914,2);
      uVar6 = 2;
      uVar3 = DAT_0002e918;
      uVar4 = DAT_0002e91c;
      uVar7 = DAT_0002e920;
    }
    _ata_load_state(param_1,uVar3,uVar4,uVar6,1,uVar7);
  }
  return;
}


/* 0002e924 FUN_0002e924 */

void FUN_0002e924(int param_1)

{
  FUN_00028d10();
  if (*(int *)(param_1 + 0x5a8) == 0) {
    gsm_push_command(*(undefined4 *)(param_1 + 0x5ac),DAT_0002e954,0xffffffff);
  }
  *(undefined4 *)(param_1 + 0x5a8) = 1;
  return;
}


/* 0002e958 FUN_0002e958 */

void FUN_0002e958(int param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0x5ac);
  pcVar1 = (char *)get_syscfg(DAT_0002eb04,*(int *)(param_1 + 0x2ac) + 1);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    uVar5 = DAT_0002eb0c;
    uVar4 = DAT_0002eb08;
    if (iVar3 == 2) {
      *(undefined1 *)(iVar6 + 0x231) = 1;
    }
    else {
      if (iVar3 == 3) {
        *(undefined1 *)(iVar6 + 0x231) = 1;
        _ata_load_state(param_1,DAT_0002eb08,DAT_0002eb0c,0xffffffff,1,0);
        gsm_push_command(iVar6,DAT_0002eb10,2000);
        gsm_push_command(iVar6,DAT_0002eb10,0xffffffff);
        return;
      }
      pcVar1 = (char *)get_syscfg(DAT_0002eb14,*(int *)(param_1 + 0x2ac) + 1);
      if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
        *(undefined1 *)(iVar6 + 0x231) = 1;
        return;
      }
      if ((param_3 != (char *)0x0) && (sVar2 = strlen(param_3), sVar2 != 0)) {
        if (*(void **)(param_1 + 0x674) != (void *)0x0) {
          free(*(void **)(param_1 + 0x674));
        }
        pcVar1 = strdup(param_3);
        *(char **)(param_1 + 0x674) = pcVar1;
      }
      __debug_log(4,DAT_0002eb20,DAT_0002eb24,DAT_0002eb1c,DAT_0002eb18,
                  *(int *)(param_1 + 0x2ac) + 1);
      uVar4 = DAT_0002eb10;
      *(undefined1 *)(iVar6 + 0x231) = 1;
      *(undefined4 *)(iVar6 + 0x234) = 0;
      gsm_push_command(iVar6,uVar4,0xffffffff);
      unix_write(param_1,DAT_0002eb28,2);
      fxo_mode_predefined_dial(param_1);
      uVar4 = DAT_0002eb2c;
      uVar5 = DAT_0002eb30;
    }
    _ata_load_state(param_1,uVar4,uVar5,0xffffffff,1,0);
  }
  return;
}


/* 0002ec38 FUN_0002ec38 */

void FUN_0002ec38(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  
  iVar1 = inband_dtmf();
  if (iVar1 == 0) {
    __debug_log(4,DAT_0002ec9c,DAT_0002ec98,DAT_0002eca0,DAT_0002eca4,*param_3);
    unix_write(param_1,param_3,1);
    return;
  }
  return;
}


/* 0002eca8 FUN_0002eca8 */

undefined4 FUN_0002eca8(int param_1,undefined4 param_2,byte *param_3)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char acStack_b8 [128];
  char acStack_38 [32];
  
  while (iVar1 = isspace((uint)*param_3), iVar1 != 0) {
    param_3 = param_3 + 1;
  }
  sVar2 = strlen((char *)param_3);
  if (sVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    gen_tone(param_1 + 0x118,0x80000000);
    FUN_0002ff74(param_1,param_3);
    sprintf(acStack_38,DAT_0002ee30,*(int *)(param_1 + 0x2ac) + 1);
    snprintf(acStack_b8,0x80,DAT_0002ee38,DAT_0002ee34,param_3);
    setsyscfg(acStack_38,acStack_b8);
    emit_gsm_state(param_1,DAT_0002ee34,param_3);
    smb_log(param_1,DAT_0002ee3c,DAT_0002ee34,param_3);
    sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
    iVar5 = *(int *)(param_1 + 0x52c) + 1;
    *(int *)(param_1 + 0x52c) = iVar5;
    *(int *)(param_1 + 0x530) = *(int *)(param_1 + 0x530) + 1;
    *(int *)(param_1 + 0x528) = *(int *)(param_1 + 0x528) + 1;
    iVar1 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
    if (iVar1 != 0) {
      iVar5 = *(int *)(iVar1 + 0xbc);
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0xbc) = iVar5 + 1;
    }
    if (iVar4 != 0) {
      *(int *)(iVar4 + 0xb4) = *(int *)(iVar4 + 0xb4) + 1;
    }
    sprintf((char *)(param_1 + 0x2b4),(char *)param_3);
    _ata_load_state(param_1,DAT_0002ee40,DAT_0002ee44,10,1,0);
    if (*(char *)(*(int *)(param_1 + 0x5ac) + 0x214) != '\0') {
      ata_emit_event(param_1,DAT_0002ee48,0);
      emit_event_to_gsm(param_1,DAT_0002ee4c,0);
    }
    *(undefined1 *)(*(int *)(param_1 + 0x5ac) + 0x214) = 0;
    uVar3 = 0;
  }
  return uVar3;
}


/* 0002ee50 FUN_0002ee50 */

undefined4 FUN_0002ee50(int param_1)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char acStack_1b8 [256];
  char acStack_b8 [128];
  char acStack_38 [32];
  
  __debug_log(4,DAT_0002f09c,DAT_0002f0a0,DAT_0002f098,DAT_0002f094,*(int *)(param_1 + 0x2ac) + 1,
              *(undefined4 *)(param_1 + 0x510));
  if (*(int *)(param_1 + 0x510) == 0) {
    smb_log(param_1,DAT_0002f0a4,param_1 + 0x2b4);
  }
  *(undefined4 *)(param_1 + 0x510) = 1;
  gen_tone(param_1 + 0x118,0x80000000);
  fxo_hook_up(param_1,1);
  emit_event_to_gsm(param_1,DAT_0002f0a8,0);
  if (*(int *)(param_1 + 0x50c) == 0) {
    sprintf(acStack_38,DAT_0002f0ac,*(int *)(param_1 + 0x2ac) + 1);
    iVar3 = param_1 + 0x2b4;
    snprintf(acStack_b8,0x80,DAT_0002f0b4,DAT_0002f0b0,iVar3);
    setsyscfg(acStack_38,acStack_b8);
    emit_gsm_state(param_1,DAT_0002f0b0,iVar3);
    smb_log(param_1,DAT_0002f0b8,DAT_0002f0b0,iVar3);
    sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
    iVar3 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
    *(undefined4 *)(param_1 + 0x530) = 0;
    *(undefined4 *)(param_1 + 0x52c) = 0;
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0xbc) = 0;
    }
    if (*(int *)(param_1 + 0x7f4) == 0) {
      *(int *)(param_1 + 0x520) = *(int *)(param_1 + 0x520) + 1;
      set_callc(*(undefined4 *)(param_1 + 0x2ac));
    }
  }
  *(undefined4 *)(param_1 + 0x50c) = 1;
  sprintf(acStack_38,DAT_0002f0bc,*(int *)(param_1 + 0x2ac) + 1);
  setsyscfg(acStack_38,DAT_0002f0c0);
  *(undefined4 *)(param_1 + 0x658) = 0;
  stop_timer(*(undefined4 *)(param_1 + 0x650));
  *(undefined4 *)(param_1 + 0x514) = 0;
  if (*(char **)(param_1 + 0x5a4) != (char *)0x0) {
    sVar1 = strlen(*(char **)(param_1 + 0x5a4));
    iVar3 = snprintf(acStack_1b8,0x100,DAT_0002f0c4);
    iVar4 = 0;
    if (0 < (int)sVar1) {
      do {
        iVar2 = sprintf(acStack_1b8 + iVar3,DAT_0002f0c8,
                        (uint)*(byte *)(*(int *)(param_1 + 0x5a4) + iVar4));
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + iVar2;
      } while (iVar4 < (int)sVar1);
    }
    sprintf(acStack_1b8 + iVar3,DAT_0002f0cc);
    gsm_push_command2(*(undefined4 *)(param_1 + 0x5ac),acStack_1b8,0xffffffff,DAT_0002f0d0,0);
    free(*(void **)(param_1 + 0x5a4));
    *(undefined4 *)(param_1 + 0x5a4) = 0;
  }
  start_timer(*(undefined4 *)(param_1 + 0x654),0xffffffff);
  _ata_load_state(param_1,DAT_0002f0d8,DAT_0002f0dc,1,1,DAT_0002f0d4);
  return 0;
}


/* 0002f0e0 FUN_0002f0e0 */

void FUN_0002f0e0(int param_1)

{
  int iVar1;
  char acStack_d8 [32];
  char acStack_b8 [128];
  char acStack_38 [32];
  
  if (*(int *)(param_1 + 0x510) == 0) {
    smb_log(param_1,DAT_0002f27c,param_1 + 0x2b4);
  }
  *(undefined4 *)(param_1 + 0x510) = 1;
  if (*(int *)(param_1 + 0x7f4) == 0) {
    start_sim_exp_counting(*(undefined4 *)(param_1 + 0x298));
    start_smb_exp_counting(*(undefined4 *)(param_1 + 0x29c));
    start_sim_call_counting(param_1);
  }
  cdr_cnt_time(param_1);
  memset((void *)(param_1 + 0x474),0,0x80);
  unix_write(param_1,DAT_0002f280,2);
  if (*(int *)(param_1 + 0x50c) == 0) {
    sprintf(acStack_38,DAT_0002f284,*(int *)(param_1 + 0x2ac) + 1);
    iVar1 = param_1 + 0x2b4;
    snprintf(acStack_b8,0x80,DAT_0002f28c,DAT_0002f288,iVar1);
    setsyscfg(acStack_38,acStack_b8);
    emit_gsm_state(param_1,DAT_0002f288,iVar1);
    smb_log(param_1,DAT_0002f290,DAT_0002f288,iVar1);
    sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
    iVar1 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
    *(undefined4 *)(param_1 + 0x530) = 0;
    *(undefined4 *)(param_1 + 0x52c) = 0;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0xbc) = 0;
    }
    *(undefined4 *)(param_1 + 0x514) = 0;
    if (*(int *)(param_1 + 0x7f4) == 0) {
      *(int *)(param_1 + 0x520) = *(int *)(param_1 + 0x520) + 1;
      set_callc(*(undefined4 *)(param_1 + 0x2ac));
    }
  }
  *(undefined4 *)(param_1 + 0x50c) = 1;
  sprintf(acStack_d8,DAT_0002f294,*(int *)(param_1 + 0x2ac) + 1);
  setsyscfg(acStack_d8,DAT_0002f298);
  *(undefined4 *)(param_1 + 0x658) = 0;
  stop_timer(*(undefined4 *)(param_1 + 0x650));
  start_timer(*(undefined4 *)(param_1 + 0x654),0xffffffff);
  _ata_load_state(param_1,DAT_0002f2a0,DAT_0002f2a4,1,1,DAT_0002f29c);
  return;
}


/* 0002f2a8 FUN_0002f2a8 */

undefined4 FUN_0002f2a8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  gen_tone(param_1 + 0x118,0x80000000);
  if (*(int *)(param_1 + 0x660) == 0) {
    fxo_hook_down(param_1);
    emit_event_to_gsm(param_1,DAT_0002f364,0);
    uVar1 = 5;
    if ((*(int *)(param_1 + 0x64c) == 0) || (*(char *)(*(int *)(param_1 + 0x64c) + 0x2c) == '\0')) {
      uVar2 = 0;
    }
    else {
      unix_write(param_1,DAT_0002f370,2,5);
      uVar1 = 2;
      uVar2 = DAT_0002f374;
    }
    _ata_load_state(param_1,DAT_0002f368,DAT_0002f36c,uVar1,1,uVar2);
  }
  else {
    FUN_00028a78(param_1);
  }
  return 0;
}


/* 0002f564 FUN_0002f564 */

void FUN_0002f564(int param_1)

{
  gsm_push_command(*(undefined4 *)(param_1 + 0x5ac),DAT_0002f5ac,0xffffffff);
  _ata_load_state(param_1,DAT_0002f5b0,DAT_0002f5b4,DAT_0002f5b8,1,0);
  return;
}


/* 0002f5bc FUN_0002f5bc */

void FUN_0002f5bc(int param_1)

{
  gsm_push_command(*(undefined4 *)(param_1 + 0x5ac),DAT_0002f634,0xffffffff);
  unix_write(param_1,DAT_0002f638,2);
  unix_write(param_1,DAT_0002f63c,2);
  unix_write(param_1,DAT_0002f640,2);
  _ata_load_state(param_1,DAT_0002f644,DAT_0002f648,DAT_0002f64c,1,0);
  return;
}


/* 0002f650 FUN_0002f650 */

void FUN_0002f650(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0002f6c8;
  unix_write(param_1,DAT_0002f6c8,2);
  unix_write(param_1,DAT_0002f6cc,2);
  unix_write(param_1,DAT_0002f6d0,2);
  unix_write(param_1,uVar1,2);
  _ata_load_state(param_1,DAT_0002f6d4,DAT_0002f6d8,DAT_0002f6dc,1,0);
  return;
}


/* 0002f6e0 FUN_0002f6e0 */

void FUN_0002f6e0(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  char *pcVar2;
  
  if (param_3 != (char *)0x0) {
    sVar1 = strlen(param_3);
    if (sVar1 == 0) {
      pcVar2 = strstr(param_3,DAT_0002f778);
      if (pcVar2 == (char *)0x0) {
        __debug_log(4,DAT_0002f780,DAT_0002f784,DAT_0002f77c,DAT_0002f788);
        gsm_push_command(*(undefined4 *)(param_1 + 0x5ac),DAT_0002f78c,0xffffffff);
        _ata_load_state(param_1,DAT_0002f790,DAT_0002f794,0xffffffff,1,0);
      }
    }
  }
  return;
}


/* 0002f894 FUN_0002f894 */

undefined4 FUN_0002f894(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *__s;
  undefined4 uVar6;
  
  __s = (char *)(param_1 + 0x8c);
  __debug_log(4,DAT_0002f9c0,DAT_0002f9b8,DAT_0002f9bc,DAT_0002f9b4,*param_3);
  gen_tone(param_1 + 0x118,0);
  dsp_stop_music(param_1 + 0x118);
  sVar1 = strlen(__s);
  if (sVar1 < 0x80) {
    strncat(__s,param_3,1);
  }
  iVar2 = match_dial_rule(param_1,__s,1);
  if (iVar2 == 0) {
    uVar5 = 5;
    uVar6 = 0;
    uVar3 = DAT_0002f9dc;
    uVar4 = DAT_0002f9e0;
  }
  else {
    __debug_log(4,DAT_0002f9c0,DAT_0002f9b8,DAT_0002f9c4,DAT_0002f9c8,__s);
    start_timer(*(undefined4 *)(param_1 + 0x654),0xffffffff);
    iVar2 = fxo_dial_out(param_1,__s);
    uVar4 = DAT_0002f9d0;
    uVar3 = DAT_0002f9cc;
    if (0 < iVar2) {
      uVar4 = DAT_0002f9d8;
      uVar3 = DAT_0002f9d4;
    }
    uVar6 = 1;
    uVar5 = 0xffffffff;
  }
  _ata_load_state(param_1,uVar3,uVar4,uVar5,uVar6,0);
  return 0;
}


/* 0002f9e4 FUN_0002f9e4 */

undefined4 FUN_0002f9e4(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  
  gen_tone(param_1 + 0x118,0);
  dsp_stop_music(param_1 + 0x118);
  sVar1 = strlen((char *)(param_1 + 0x8c));
  if (sVar1 < 0x80) {
    strncat((char *)(param_1 + 0x8c),param_3,1);
  }
  _ata_load_state(param_1,DAT_0002fa58,DAT_0002fa5c,5,0,0);
  return 0;
}


/* 0002fa60 FUN_0002fa60 */

undefined4 FUN_0002fa60(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  char *__s;
  
  gen_tone(param_1 + 0x118,0);
  __s = (char *)(param_1 + 0x8c);
  dsp_stop_music(param_1 + 0x118);
  sVar1 = strlen(__s);
  if (sVar1 < 0x80) {
    strncat(__s,param_3,1);
  }
  fxo_dial_out(param_1,__s);
  start_timer(*(undefined4 *)(param_1 + 0x654),0xffffffff);
  _ata_load_state(param_1,DAT_0002faf0,DAT_0002faf4,0x3c,1,0);
  return 0;
}


/* 0002faf8 FUN_0002faf8 */

void FUN_0002faf8(int param_1)

{
  int iVar1;
  
  iVar1 = ivr_enable();
  if (iVar1 == 1) {
    ivr(param_1 + 0x118,DAT_0002fb38);
    return;
  }
  gen_tone(param_1 + 0x118,1,0,DAT_0002fb3c);
  return;
}


/* 0002fb64 FUN_0002fb64 */

void FUN_0002fb64(undefined4 param_1)

{
  _ata_load_state(param_1,DAT_0002fb98,DAT_0002fb9c,DAT_0002fba0,0,DAT_0002fb94);
  return;
}


/* 0002fba4 FUN_0002fba4 */

void FUN_0002fba4(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + 0x118;
  gen_tone(iVar2,0x80000000);
  iVar1 = ivr_enable();
  if (iVar1 == 1) {
    ivr(iVar2,DAT_0002fc1c);
  }
  else {
    gen_tone(iVar2,0x80000004,0,DAT_0002fc20);
  }
  _ata_load_state(param_1,DAT_0002fc24,DAT_0002fc28,0xf,0,0);
  return;
}


/* 0002fc2c FUN_0002fc2c */

undefined4 FUN_0002fc2c(int param_1)

{
  size_t sVar1;
  
  gen_tone(param_1 + 0x118,0x80000000);
  dsp_stop_music(param_1 + 0x118);
  sVar1 = strlen((char *)(param_1 + 0x8c));
  if (sVar1 == 0) {
    unix_write(param_1,DAT_0002fcbc,2);
    fxo_hook_down(param_1,1);
    emit_event_to_gsm(param_1,DAT_0002fcc0,0);
    _ata_load_state(param_1,DAT_0002fcc4,DAT_0002fcc8,0x1e,1,0);
  }
  return 0;
}


/* 0002fccc FUN_0002fccc */

undefined4 FUN_0002fccc(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  
  iVar1 = pstn_auth_passwd(*(undefined4 *)(param_1 + 0x2ac));
  gen_tone(param_1 + 0x118,0x80000000);
  dsp_stop_music(param_1 + 0x118);
  uVar3 = 0xffffffff;
  if (iVar1 != 0) {
    __debug_log(4,DAT_0002fd80,DAT_0002fd84,DAT_0002fd88,DAT_0002fd8c,*param_3);
    sVar2 = strlen((char *)(param_1 + 0x8c));
    if (sVar2 < 0x80) {
      strncat((char *)(param_1 + 0x8c),param_3,1);
    }
    _ata_load_state(param_1,DAT_0002fd90,DAT_0002fd94,0xf,0,0);
    uVar3 = 0;
  }
  return uVar3;
}


/* 0002fd98 FUN_0002fd98 */

undefined4 FUN_0002fd98(int param_1,undefined4 param_2,undefined1 *param_3)

{
  char *__s2;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x118;
  __s2 = (char *)pstn_auth_passwd(*(undefined4 *)(param_1 + 0x2ac));
  gen_tone(iVar3,0x80000000);
  dsp_stop_music(iVar3);
  if (__s2 == (char *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    __debug_log(4,DAT_0002feec,DAT_0002fef0,DAT_0002fef4,DAT_0002fee8,*param_3);
    iVar2 = strcmp((char *)(param_1 + 0x8c),__s2);
    if (iVar2 == 0) {
      iVar2 = fxo_mode_predefined_dial(param_1);
      if (iVar2 == 0) {
        iVar2 = ivr_enable();
        if (iVar2 == 1) {
          ivr(iVar3,DAT_0002fef8,0,500);
          uVar1 = DAT_0002fefc;
        }
        else {
          gen_tone(iVar3,1);
          uVar1 = DAT_0002fefc;
        }
      }
      else {
        uVar1 = DAT_0002ff04;
        if (iVar2 < 1) {
          uVar1 = DAT_0002ff0c;
        }
      }
    }
    else {
      ivr(iVar3,DAT_0002ff14,0,500);
      uVar1 = DAT_0002ff18;
    }
    _ata_load_state(param_1,uVar1);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0002ff24 FUN_0002ff24 */

void FUN_0002ff24(undefined4 param_1)

{
  emit_event_to_gsm(param_1,DAT_0002ff68,0);
  _ata_load_state(param_1,DAT_0002ff6c,DAT_0002ff70,0x1e,1,0);
  return;
}


/* 0002ff74 FUN_0002ff74 */

void FUN_0002ff74(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  void *__s;
  int iVar5;
  undefined1 auStack_218 [512];
  
  __s = (void *)(param_1 + 0x3f4);
  memset(auStack_218,0,0x200);
  memset((void *)(param_1 + 0x374),0,0x80);
  memset((void *)(param_1 + 0x2f4),0,0x80);
  memset(__s,0,0x80);
  *(undefined4 *)(param_1 + 0x4f4) = 0;
  get_pstn_dial_plan(*(undefined4 *)(param_1 + 0x2ac),auStack_218);
  dial_plan_matching(param_2,auStack_218,__s);
  memset(__s,0,0x80);
  uVar3 = DAT_00030098;
  uVar2 = DAT_00030094;
  uVar1 = DAT_00030090;
  iVar5 = *DAT_00030088;
  iVar4 = *DAT_0003008c;
  *(undefined4 *)(param_1 + 0x5a8) = 0;
  *(undefined4 *)(param_1 + 0x4f4) = 0;
  *(undefined4 *)(param_1 + 0x50c) = 0;
  *(undefined4 *)(param_1 + 0x510) = 0;
  if ((iVar4 < iVar5) || (iVar5 == *(int *)(param_1 + 0x2ac) + 1)) {
    __debug_log(4,uVar2,uVar3,uVar1,DAT_0003009c,*(int *)(param_1 + 0x2ac) + 1,param_2);
  }
  emit_event_to_gsm(param_1,DAT_000300a0,param_2);
  cdr_start_time(param_1,param_2);
  return;
}


/* 000300a4 FUN_000300a4 */

void FUN_000300a4(int param_1)

{
  int iVar1;
  
  iVar1 = ivr_enable();
  if (iVar1 == 1) {
    ivr(param_1 + 0x118,DAT_00030110);
  }
  else {
    gen_tone(param_1 + 0x118,3,0,DAT_00030114);
  }
  _ata_load_state(param_1,DAT_00030118,DAT_0003011c,0x1e,1,0);
  return;
}


/* 00030120 FUN_00030120 */

undefined4 FUN_00030120(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *__s;
  
  gen_tone(param_1 + 0x118,0);
  __s = (char *)(param_1 + 0x8c);
  dsp_stop_music(param_1 + 0x118);
  sVar1 = strlen(__s);
  if (sVar1 < 0x80) {
    strncat(__s,param_3,1);
  }
  iVar2 = match_dial_rule(param_1,__s,1);
  uVar5 = 5;
  uVar3 = DAT_000301e8;
  uVar4 = DAT_000301e4;
  if (iVar2 != 0) {
    iVar2 = fxo_dial_out(param_1,__s,DAT_000301e4,5);
    uVar5 = 0xffffffff;
    uVar3 = DAT_000301f0;
    uVar4 = DAT_000301ec;
    if (0 < iVar2) {
      return 0;
    }
  }
  _ata_load_state(param_1,uVar3,uVar4,uVar5);
  return 0;
}


/* 000301f4 FUN_000301f4 */

undefined4 FUN_000301f4(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  
  gen_tone(param_1 + 0x118,0);
  dsp_stop_music(param_1 + 0x118);
  sVar1 = strlen((char *)(param_1 + 0x8c));
  if (sVar1 < 0x80) {
    strncat((char *)(param_1 + 0x8c),param_3,1);
  }
  _ata_load_state(param_1,DAT_00030268,DAT_0003026c,5,0,0);
  return 0;
}


/* 00030270 FUN_00030270 */

undefined4 FUN_00030270(int param_1)

{
  size_t sVar1;
  undefined4 uVar2;
  char *__s;
  
  __s = (char *)(param_1 + 0x82d);
  sVar1 = strlen(__s);
  uVar2 = 0xffffffff;
  if (sVar1 != 0) {
    fxo_hook_up(param_1,0);
    FUN_0002ff74(param_1,__s);
    memset(__s,0,0x20);
    _ata_load_state(param_1,DAT_00030330,DAT_00030334,0xffffffff,1,0);
    if (*(char *)(*(int *)(param_1 + 0x5ac) + 0x214) != '\0') {
      ata_emit_event(param_1,DAT_00030338,0);
      emit_event_to_gsm(param_1,DAT_0003033c,0);
    }
    *(undefined1 *)(*(int *)(param_1 + 0x5ac) + 0x214) = 0;
    uVar2 = 0;
  }
  return uVar2;
}


/* 000304c4 FUN_000304c4 */

undefined4 FUN_000304c4(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  
  gen_tone(param_1 + 0x118,0);
  dsp_stop_music(param_1 + 0x118);
  sVar1 = strlen((char *)(param_1 + 0x8c));
  if (sVar1 < 0x80) {
    strncat((char *)(param_1 + 0x8c),param_3,1);
  }
  _ata_load_state(param_1,DAT_00030538,DAT_0003053c,5,0,0);
  return 0;
}


/* 00030540 FUN_00030540 */

undefined4 FUN_00030540(int param_1)

{
  gen_tone(param_1 + 0x118,0);
  dsp_stop_music(param_1 + 0x118);
  fxo_dial_out(param_1,param_1 + 0x8c);
  start_timer(*(undefined4 *)(param_1 + 0x654),0xffffffff);
  _ata_load_state(param_1,DAT_000305b0,DAT_000305b4,0xffffffff,1,0);
  return 0;
}


/* 000305b8 FUN_000305b8 */

void FUN_000305b8(int param_1)

{
  int iVar1;
  char acStack_b4 [128];
  char acStack_34 [32];
  
  iVar1 = *(int *)(param_1 + 0x64c);
  sprintf(acStack_34,DAT_00030684,*(int *)(param_1 + 0x2ac) + 1);
  iVar1 = iVar1 + 4;
  snprintf(acStack_b4,0x80,DAT_0003068c,DAT_00030688,iVar1);
  setsyscfg(acStack_34,acStack_b4);
  emit_gsm_state(param_1,DAT_00030688,iVar1);
  smb_log(param_1,DAT_00030690,DAT_00030688,iVar1);
  sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
  iVar1 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
  *(undefined4 *)(param_1 + 0x530) = 0;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xbc) = 0;
  }
  *(undefined4 *)(param_1 + 0x510) = 1;
  _ata_load_state(param_1,DAT_00030698,DAT_0003069c,0x1e,1,DAT_00030694);
  return;
}


/* 000306a0 FUN_000306a0 */

void FUN_000306a0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char acStack_34 [28];
  undefined4 local_18;
  undefined4 uStack_14;
  
  uVar2 = DAT_00030710;
  uVar1 = DAT_0003070c;
  iVar3 = *(int *)(param_1 + 0x64c);
  iVar4 = *(int *)(iVar3 + 0x28) + 1;
  *(int *)(iVar3 + 0x28) = iVar4;
  if (*(int *)(iVar3 + 0x24) <= iVar4) {
    iVar3 = *(int *)(param_1 + 0x64c);
    if (*(int *)(param_1 + 0x114) != 0) {
      ata_emit_event(*(int *)(param_1 + 0x114),DAT_000308f8,0);
    }
    uVar1 = DAT_000308fc;
    *(undefined4 *)(param_1 + 0x65c) = 0;
    *(undefined4 *)(param_1 + 0x510) = 0;
    unix_write(param_1,uVar1,2);
    emit_event_to_gsm(param_1,DAT_00030900,0);
    smb_log(param_1,DAT_00030904,*(undefined4 *)(iVar3 + 0x28));
    sprintf(acStack_34,DAT_00030908,*(int *)(param_1 + 0x2ac) + 1);
    setsyscfg(acStack_34,DAT_0003090c);
    emit_gsm_state(param_1,DAT_0003090c,0);
    sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
    if (*(char *)(iVar3 + 0x2f) != '\0') {
      stop_sim_call_counting(param_1);
      stop_smb_exp_counting(*(undefined4 *)(param_1 + 0x29c));
      sim_exp_set(*(undefined4 *)(param_1 + 0x298));
      handle_cdr(param_1,DAT_00030910);
    }
    uVar1 = *(undefined4 *)(param_1 + 0x50c);
    uVar5 = (uint)*(byte *)(iVar3 + 0x2d);
    __debug_log(4,DAT_0003091c,DAT_00030920,DAT_00030918,DAT_00030914,*(int *)(param_1 + 0x2ac) + 1,
                uVar1,uVar5);
    if ((*(char *)(iVar3 + 0x2d) == '\0') || (*(int *)(param_1 + 0x50c) != 0)) {
      if (*(char *)(iVar3 + 0x2e) == '\0') {
        *(undefined1 *)(iVar3 + 0x2d) = 0;
        *(undefined1 *)(iVar3 + 0x2e) = 0;
        uVar2 = 0xffffffff;
        *(undefined4 *)(param_1 + 0x50c) = 0;
        *(undefined1 *)(iVar3 + 0x2f) = 0;
        *(undefined1 *)(iVar3 + 0x2c) = 0;
        uVar1 = 0;
      }
      else {
        *(char *)(iVar3 + 0x2e) = *(char *)(iVar3 + 0x2e) + -1;
        *(undefined1 *)(iVar3 + 0x2d) = 0;
        uVar2 = 10;
        *(undefined1 *)(iVar3 + 0x2c) = 1;
        *(undefined4 *)(param_1 + 0x50c) = 0;
        uVar1 = DAT_0003092c;
      }
    }
    else {
      __debug_log(4,DAT_0003091c,DAT_00030920,DAT_00030928,DAT_00030924,
                  *(int *)(param_1 + 0x2ac) + 1,uVar1,uVar5);
      uVar2 = 0x14;
      *(undefined1 *)(iVar3 + 0x2e) = 0;
      *(undefined1 *)(iVar3 + 0x2c) = 1;
      *(undefined1 *)(iVar3 + 0x2d) = 0;
      uVar1 = DAT_0003092c;
    }
    _ata_load_state(param_1,DAT_00030930,DAT_00030934,uVar2,1,uVar1);
    return;
  }
  if (*(char *)(iVar3 + 0x2f) != '\0') {
    *(int *)(param_1 + 0x514) = *(int *)(param_1 + 0x514) + 1;
  }
  local_18 = 1;
  uStack_14 = 0;
  _ata_load_state(param_1,uVar1,uVar2,1);
  return;
}


/* 00030938 FUN_00030938 */

void FUN_00030938(int param_1)

{
  int iVar1;
  int iVar2;
  char acStack_15c [128];
  char acStack_dc [32];
  char acStack_bc [128];
  char acStack_3c [32];
  
  iVar2 = *(int *)(param_1 + 0x64c);
  if (*(int *)(param_1 + 0x548) != 0) {
    ivr(param_1 + 0x118,DAT_00030ae8,0,DAT_00030aec);
  }
  *(undefined4 *)(param_1 + 0x50c) = 1;
  *(undefined4 *)(param_1 + 0x548) = 0;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  if (*(int *)(param_1 + 0x510) == 0) {
    sprintf(acStack_3c,DAT_00030af0,*(int *)(param_1 + 0x2ac) + 1);
    iVar1 = iVar2 + 4;
    snprintf(acStack_bc,0x80,DAT_00030af8,DAT_00030af4,iVar1);
    setsyscfg(acStack_3c,acStack_bc);
    emit_gsm_state(param_1,DAT_00030af4,iVar1);
    smb_log(param_1,DAT_00030afc,DAT_00030af4,iVar1);
    sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
    iVar1 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
    *(undefined4 *)(param_1 + 0x530) = 0;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0xbc) = 0;
    }
  }
  sprintf(acStack_dc,DAT_00030af0,*(int *)(param_1 + 0x2ac) + 1);
  iVar1 = iVar2 + 4;
  snprintf(acStack_15c,0x80,DAT_00030af8,DAT_00030b00,iVar1);
  setsyscfg(acStack_dc,acStack_15c);
  emit_gsm_state(param_1,DAT_00030b00,iVar1);
  smb_log(param_1,DAT_00030afc,DAT_00030b00,iVar1);
  sms_cli_register(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154));
  iVar1 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
  *(undefined4 *)(param_1 + 0x530) = 0;
  *(undefined4 *)(param_1 + 0x52c) = 0;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xbc) = 0;
  }
  if (*(char *)(iVar2 + 0x2f) != '\0') {
    start_sim_exp_counting(*(undefined4 *)(param_1 + 0x298));
    start_smb_exp_counting(*(undefined4 *)(param_1 + 0x29c));
    start_sim_call_counting(param_1);
  }
  _ata_load_state(param_1,DAT_00030b04,DAT_00030b08,1,1,0);
  return;
}


/* 00030b0c inband_dtmf */

int inband_dtmf(void)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  
  piVar1 = DAT_00030b94;
  if (*DAT_00030b94 != -1) goto LAB_00030b88;
  pcVar2 = (char *)getsyscfg(DAT_00030b98);
  if ((pcVar2 == (char *)0x0) || (iVar3 = strcmp(pcVar2,DAT_00030b9c), iVar3 != 0)) {
    pcVar2 = (char *)getsyscfg(DAT_00030ba8);
    if (pcVar2 != (char *)0x0) {
      iVar3 = strcmp(pcVar2,DAT_00030ba4);
      goto LAB_00030b74;
    }
LAB_00030b80:
    iVar3 = 0;
  }
  else {
    pcVar2 = (char *)getsyscfg(DAT_00030ba0);
    if (pcVar2 == (char *)0x0) goto LAB_00030b80;
    iVar3 = strcmp(pcVar2,DAT_00030ba4);
LAB_00030b74:
    if (iVar3 != 0) goto LAB_00030b80;
    iVar3 = 1;
  }
  *piVar1 = iVar3;
LAB_00030b88:
  return *DAT_00030b94;
}


/* 00030bac killall */

void killall(char *param_1,int param_2)

{
  DIR *__dirp;
  int __fd;
  ssize_t sVar1;
  char *pcVar2;
  int iVar3;
  dirent *pdVar4;
  char acStack_9c [128];
  
  __dirp = opendir(DAT_00030cc0);
  if (__dirp == (DIR *)0x0) {
    __debug_log(4,DAT_00030cc8,DAT_00030ccc,0x36,DAT_00030cc4);
  }
  else {
    while( true ) {
      pdVar4 = readdir(__dirp);
      if (pdVar4 == (dirent *)0x0) break;
      if (pdVar4->d_type - 0x30 < 10) {
        snprintf(acStack_9c,0x7f,DAT_00030cd0,&pdVar4->d_type);
        __fd = open(acStack_9c,0);
        if (-1 < __fd) {
          sVar1 = read(__fd,acStack_9c,0x80);
          if (0 < sVar1) {
            pcVar2 = strrchr(acStack_9c,0x2f);
            if (pcVar2 == (char *)0x0) {
              pcVar2 = acStack_9c;
            }
            if ((pcVar2 != (char *)0xffffffff) && (iVar3 = strcmp(param_1,pcVar2 + 1), iVar3 == 0))
            {
              iVar3 = atoi((char *)&pdVar4->d_type);
              kill(iVar3,param_2);
            }
          }
          close(__fd);
        }
      }
    }
    closedir(__dirp);
  }
  return;
}


/* 00030cd4 unix_write */

ssize_t unix_write(int param_1,char *param_2,size_t param_3)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  ssize_t sVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  undefined1 auStack_418 [1024];
  
  if ((int)param_3 < 0x3fd) {
    iVar4 = strcmp(param_2,DAT_00030e98);
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0x504) = 1;
    }
    else {
      iVar4 = strcmp(param_2,DAT_00030e9c);
      if (iVar4 == 0) {
        *(undefined4 *)(param_1 + 0x504) = 0;
      }
    }
    if ((*DAT_00030ea4 < *DAT_00030ea0) || (*DAT_00030ea0 == *(int *)(param_1 + 0x2ac) + 1)) {
      printf(DAT_00030ea8,DAT_00030eac,DAT_00030eb0,0x62,*(int *)(param_1 + 0x2ac) + 1,
             *(undefined4 *)(param_1 + 0x2b0),param_2);
    }
    memset(auStack_418,0,param_3 + 4);
    memcpy(auStack_418,param_2,param_3);
    auStack_418[param_3 + 1] = 0;
    auStack_418[param_3] = 10;
    iVar4 = 0;
    do {
      iVar8 = *(int *)(param_1 + 0x10c);
      sVar5 = sendto(*(int *)(iVar8 + 0x88),auStack_418,param_3 + 1,0x40,(sockaddr *)(iVar8 + 4),
                     *(socklen_t *)(iVar8 + 0x84));
      if (-1 < sVar5) {
        *(undefined1 *)(param_1 + 0x554) = 0;
        return sVar5;
      }
      piVar6 = __errno_location();
    } while ((*piVar6 == 0xb) && (bVar1 = iVar4 < 5, iVar4 = iVar4 + 1, bVar1));
    piVar6 = __errno_location();
    pcVar7 = strerror(*piVar6);
    __debug_log(4,DAT_00030eac,DAT_00030eb0,0x6f,DAT_00030eb4,
                *(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x88),pcVar7);
    if ((*(int *)(param_1 + 0x2b0) != 0) &&
       (bVar2 = *(byte *)(param_1 + 0x554), *(byte *)(param_1 + 0x554) = bVar2 + 1,
       uVar3 = DAT_00030eb8, 5 < bVar2)) {
      *(undefined1 *)(param_1 + 0x554) = 0;
      killall(uVar3,0xf);
      handle_RSIP_info(param_1,0);
    }
  }
  return -1;
}


/* 00030ebc smb_write */

ssize_t smb_write(int param_1,void *param_2,size_t param_3)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_218 [512];
  
  memset(auStack_218,0,0x200);
  if (*(int *)(param_1 + 0x110) == 0) {
    sVar2 = 0;
  }
  else {
    memcpy(auStack_218,param_2,param_3);
    auStack_218[param_3] = 10;
    auStack_218[param_3 + 1] = 0;
    iVar5 = 0;
    do {
      iVar4 = *(int *)(param_1 + 0x110);
      sVar2 = sendto(*(int *)(iVar4 + 0x88),auStack_218,param_3 + 1,0x40,(sockaddr *)(iVar4 + 4),
                     *(socklen_t *)(iVar4 + 0x84));
      if (-1 < sVar2) {
        return sVar2;
      }
      piVar3 = __errno_location();
    } while ((*piVar3 == 0xb) && (bVar1 = iVar5 < 5, iVar5 = iVar5 + 1, bVar1));
    sVar2 = -1;
  }
  return sVar2;
}


/* 00030f78 set_default_path */

void set_default_path(int param_1,char *param_2)

{
  memset((void *)(param_1 + 4),0,0x70);
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined1 *)(param_1 + 5) = 0;
  strncpy((char *)(param_1 + 6),param_2,0x6b);
  *(undefined4 *)(param_1 + 0x84) = 0x70;
  return;
}


/* 00030fc4 get_syscfg */

void get_syscfg(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char acStack_118 [256];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vsnprintf(acStack_118,0xff,param_1,&uStack_c);
  iVar1 = getsyscfg(acStack_118);
  if (iVar1 == 0) {
    getsyscfg(acStack_118);
  }
  return;
}


/* 00031014 disable_out */

undefined4 disable_out(int param_1)

{
  char *__nptr;
  int iVar1;
  
  if (*(int *)(param_1 + 0x81c) == -1) {
    __nptr = (char *)get_syscfg(DAT_00031058,*(int *)(param_1 + 0x2ac) + 1);
    iVar1 = 0;
    if (__nptr != (char *)0x0) {
      iVar1 = atoi(__nptr);
    }
    *(int *)(param_1 + 0x81c) = iVar1;
  }
  return *(undefined4 *)(param_1 + 0x81c);
}


/* 0003105c disable_in */

undefined4 disable_in(int param_1)

{
  char *__nptr;
  int iVar1;
  
  if (*(int *)(param_1 + 0x820) == -1) {
    __nptr = (char *)get_syscfg(DAT_000310a0,*(int *)(param_1 + 0x2ac) + 1);
    iVar1 = 0;
    if (__nptr != (char *)0x0) {
      iVar1 = atoi(__nptr);
    }
    *(int *)(param_1 + 0x820) = iVar1;
  }
  return *(undefined4 *)(param_1 + 0x820);
}


/* 000310a4 voip_auth_passwd */

char * voip_auth_passwd(int param_1)

{
  char *__s;
  size_t sVar1;
  
  __s = (char *)get_syscfg(DAT_00031104,param_1 + 1);
  memset(DAT_00031108,0,0x20);
  if (__s != (char *)0x0) {
    sVar1 = strlen(__s);
    if (sVar1 != 0) {
      snprintf(DAT_00031108,0x20,DAT_0003110c,__s);
      return DAT_00031108;
    }
  }
  return (char *)0x0;
}


/* 00031110 pstn_auth_passwd */

char * pstn_auth_passwd(int param_1)

{
  char *__s;
  size_t sVar1;
  
  __s = (char *)get_syscfg(DAT_00031170,param_1 + 1);
  memset(DAT_00031174,0,0x20);
  if (__s != (char *)0x0) {
    sVar1 = strlen(__s);
    if (sVar1 != 0) {
      snprintf(DAT_00031174,0x20,DAT_00031178,__s);
      return DAT_00031174;
    }
  }
  return (char *)0x0;
}


/* 0003117c dev_reboot */

void dev_reboot(void)

{
  __pid_t _Var1;
  undefined4 in_cr4;
  char *pcStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [48];
  
  coprocessor_store(2,in_cr4,auStack_54);
  pcStack_5c = (char *)*DAT_000311c4;
  uStack_58 = DAT_000311c4[1];
  _Var1 = vfork();
  if (_Var1 == 0) {
    execv(DAT_000311c8,&pcStack_5c);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  coprocessor_load(2,in_cr4,auStack_54);
  return;
}


/* 000311cc mg_mute */

void mg_mute(undefined4 param_1,int param_2)

{
  char *__format;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_2c [32];
  
  uVar3 = DAT_00031234;
  uVar1 = DAT_00031230;
  __format = DAT_0003122c;
  if (*DAT_00031228 != param_2) {
    *DAT_00031228 = param_2;
    if (param_2 != 0) {
      uVar3 = uVar1;
    }
    iVar2 = sprintf(acStack_2c,__format,uVar3);
    unix_write(param_1,acStack_2c,iVar2);
  }
  return;
}


/* 00031238 set_gain */

void set_gain(int param_1)

{
  __pid_t _Var1;
  undefined4 in_cr4;
  char *pcStack_60;
  char *pcStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [48];
  
  coprocessor_store(2,in_cr4,auStack_54);
  pcStack_60 = (char *)*DAT_00031294;
  pcStack_5c = (char *)DAT_00031294[1];
  uStack_58 = DAT_00031294[2];
  sprintf(pcStack_5c,DAT_00031298,*(undefined4 *)(param_1 + 0x2ac));
  _Var1 = vfork();
  if (_Var1 == 0) {
    execv(DAT_0003129c,&pcStack_60);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  coprocessor_load(2,in_cr4,auStack_54);
  return;
}


/* 000312a0 reset_gain */

void reset_gain(int param_1)

{
  __pid_t _Var1;
  undefined4 in_cr4;
  char *pcStack_60;
  char *pcStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [48];
  
  coprocessor_store(2,in_cr4,auStack_54);
  pcStack_60 = (char *)*DAT_000312fc;
  pcStack_5c = (char *)DAT_000312fc[1];
  uStack_58 = DAT_000312fc[2];
  sprintf(pcStack_5c,DAT_00031300,*(undefined4 *)(param_1 + 0x2ac));
  _Var1 = vfork();
  if (_Var1 == 0) {
    execv(DAT_00031304,&pcStack_60);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  coprocessor_load(2,in_cr4,auStack_54);
  return;
}


/* 00031308 pstn_trust_list_init */

void pstn_trust_list_init(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0xe;
  iVar5 = param_1;
  do {
    if (*(void **)(iVar5 + 0x67c) != (void *)0x0) {
      free(*(void **)(iVar5 + 0x67c));
    }
    iVar6 = iVar6 + -1;
    *(undefined4 *)(iVar5 + 0x67c) = 0;
    iVar5 = iVar5 + 4;
  } while (-1 < iVar6);
  iVar5 = 0;
  do {
    iVar6 = iVar5 + 1;
    pcVar2 = (char *)get_syscfg(DAT_000313c4,*(int *)(param_1 + 0x2ac) + 1,iVar6);
    if (pcVar2 != (char *)0x0) {
      sVar3 = strlen(pcVar2);
      iVar5 = param_1 + iVar5 * 4;
      if (sVar3 != 0) {
        pcVar2 = strdup(pcVar2);
        uVar1 = DAT_000313c8;
        uVar4 = *(undefined4 *)(param_1 + 0x2ac);
        *(char **)(iVar5 + 0x67c) = pcVar2;
        __debug_log(4,DAT_000313cc,DAT_000313d0,DAT_000313d4,uVar1,uVar4,
                    *(undefined4 *)(iVar5 + 0x67c));
      }
    }
    iVar5 = iVar6;
  } while (iVar6 < 0xf);
  return;
}


/* 000313d8 pstn_trust_list_cmp */

char * pstn_trust_list_cmp(int param_1)

{
  char *pcVar1;
  int iVar2;
  char *__s2;
  char *__s1;
  int iVar3;
  int iVar4;
  int iVar5;
  
  pcVar1 = *(char **)(param_1 + 0x674);
  if (pcVar1 == (char *)0x0) {
    return (char *)0x0;
  }
  iVar3 = param_1;
  iVar4 = 0;
  do {
    __s1 = *(char **)(iVar3 + 0x67c);
    iVar5 = iVar4 + 1;
    iVar3 = iVar3 + 4;
    if (((__s1 != (char *)0x0) &&
        (__s2 = *(char **)(param_1 + 0x674), pcVar1 = __s1, __s2 != (char *)0x0)) &&
       ((iVar2 = strcmp(__s1,__s2), iVar2 == 0 ||
        (pcVar1 = (char *)match_dial_rule2(param_1,__s2,__s1), pcVar1 != (char *)0x0)))) {
      return (char *)0x1;
    }
    iVar2 = iVar4 + -0xd;
    if (0xe < iVar5) {
      pcVar1 = (char *)0x0;
    }
    iVar4 = iVar5;
  } while (iVar5 == 0xe || iVar2 < 0 != SBORROW4(iVar5,0xe));
  return pcVar1;
}


/* 0003145c trust_list_callback_cmp */

int trust_list_callback_cmp(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  int iVar6;
  char cStack_dc;
  undefined1 auStack_db [127];
  char acStack_5c [64];
  
  if (param_2 != (char *)0x0) {
    memset(param_2,0,4);
  }
  iVar1 = *(int *)(param_1 + 0x674);
  if (iVar1 != 0) {
    iVar6 = 0;
    iVar1 = param_1;
    do {
      iVar6 = iVar6 + 1;
      if (((*(char **)(iVar1 + 0x67c) != (char *)0x0) && (*(int *)(param_1 + 0x674) != 0)) &&
         (**(char **)(iVar1 + 0x67c) == '#')) {
        memset(acStack_5c,0,0x40);
        snprintf(&cStack_dc,0x80,DAT_0003158c,*(undefined4 *)(iVar1 + 0x67c));
        pcVar2 = strchr(&cStack_dc,0x2c);
        pcVar5 = DAT_0003158c;
        if (pcVar2 != (char *)0x0) {
          *pcVar2 = '\0';
          sprintf(param_2,pcVar5,pcVar2 + 1);
        }
        snprintf(acStack_5c,0x40,DAT_0003158c,auStack_db);
        pcVar5 = *(char **)(param_1 + 0x674);
        iVar3 = strcmp(acStack_5c,pcVar5);
        if (((iVar3 == 0) || (sVar4 = strlen(acStack_5c), sVar4 == 0)) ||
           (iVar3 = match_dial_rule2(param_1,pcVar5,acStack_5c), iVar3 != 0)) {
          return 1;
        }
      }
      iVar1 = iVar1 + 4;
    } while (iVar6 < 0xf);
    iVar1 = 0;
  }
  return iVar1;
}


/* 00031590 voip_trust_list_init */

void voip_trust_list_init(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0xe;
  iVar5 = param_1;
  do {
    if (*(void **)(iVar5 + 0x6b8) != (void *)0x0) {
      free(*(void **)(iVar5 + 0x6b8));
    }
    iVar6 = iVar6 + -1;
    *(undefined4 *)(iVar5 + 0x6b8) = 0;
    iVar5 = iVar5 + 4;
  } while (-1 < iVar6);
  iVar5 = 0;
  do {
    iVar6 = iVar5 + 1;
    pcVar2 = (char *)get_syscfg(DAT_0003164c,*(int *)(param_1 + 0x2ac) + 1,iVar6);
    if (pcVar2 != (char *)0x0) {
      sVar3 = strlen(pcVar2);
      iVar5 = param_1 + iVar5 * 4;
      if (sVar3 != 0) {
        pcVar2 = strdup(pcVar2);
        uVar1 = DAT_00031650;
        uVar4 = *(undefined4 *)(param_1 + 0x2ac);
        *(char **)(iVar5 + 0x6b8) = pcVar2;
        __debug_log(4,DAT_00031654,DAT_00031658,DAT_0003165c,uVar1,uVar4,
                    *(undefined4 *)(iVar5 + 0x6b8));
      }
    }
    iVar5 = iVar6;
  } while (iVar6 < 0xf);
  return;
}


/* 00031660 voip_trust_list_cmp */

char * voip_trust_list_cmp(int param_1)

{
  int iVar1;
  char *__s1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_1;
  iVar3 = 0;
  do {
    __s1 = *(char **)(iVar2 + 0x6b8);
    iVar4 = iVar3 + 1;
    iVar2 = iVar2 + 4;
    if ((__s1 != (char *)0x0) &&
       ((iVar1 = strcmp(__s1,(char *)(param_1 + 0x6f4)), iVar1 == 0 ||
        (__s1 = (char *)match_dial_rule2(param_1,(char *)(param_1 + 0x6f4),__s1),
        __s1 != (char *)0x0)))) {
      return (char *)0x1;
    }
    iVar1 = iVar3 + -0xd;
    if (0xe < iVar4) {
      __s1 = (char *)0x0;
    }
    iVar3 = iVar4;
  } while (iVar4 == 0xe || iVar1 < 0 != SBORROW4(iVar4,0xe));
  return __s1;
}


/* 000316d0 fw2voip_auth_mode */

undefined4 fw2voip_auth_mode(int param_1)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  
  __s1 = (char *)get_syscfg(DAT_00031758,*(int *)(param_1 + 0x2ac) + 1);
  iVar1 = strcmp(__s1,DAT_0003175c);
  uVar2 = 3;
  if (iVar1 != 0) {
    iVar1 = strcmp(__s1,DAT_00031760);
    uVar2 = 1;
    if (iVar1 != 0) {
      iVar1 = strcmp(__s1,DAT_00031764);
      uVar2 = 2;
      if (iVar1 != 0) {
        iVar1 = strcmp(__s1,DAT_00031768);
        if (iVar1 == 0) {
          uVar2 = 4;
        }
        else {
          uVar2 = 0;
        }
      }
    }
  }
  return uVar2;
}


/* 0003176c fw2pstn_auth_mode */

undefined4 fw2pstn_auth_mode(int param_1)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  
  __s1 = (char *)get_syscfg(DAT_000317f4,*(int *)(param_1 + 0x2ac) + 1);
  iVar1 = strcmp(__s1,DAT_000317f8);
  uVar2 = 3;
  if (iVar1 != 0) {
    iVar1 = strcmp(__s1,DAT_000317fc);
    uVar2 = 1;
    if (iVar1 != 0) {
      iVar1 = strcmp(__s1,DAT_00031800);
      uVar2 = 2;
      if (iVar1 != 0) {
        iVar1 = strcmp(__s1,DAT_00031804);
        if (iVar1 == 0) {
          uVar2 = 4;
        }
        else {
          uVar2 = 0;
        }
      }
    }
  }
  return uVar2;
}


/* 00031808 parse_cid */

undefined4 parse_cid(char *param_1,undefined1 *param_2,undefined1 *param_3)

{
  char *pcVar1;
  char cVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  sVar3 = strlen(param_1);
  iVar4 = 0;
  *param_2 = 0;
  iVar5 = 0;
  iVar6 = 0;
  *param_3 = 0;
  if (0 < (int)sVar3) {
    do {
      pcVar1 = param_1 + iVar5;
      if (*pcVar1 == ',') {
        iVar5 = iVar5 + 1;
      }
      cVar2 = param_1[iVar5];
      if (*pcVar1 == ',') {
        iVar4 = 0;
        iVar6 = iVar6 + 1;
      }
      if (cVar2 == ')') {
        return 0;
      }
      if ((int)sVar3 < iVar5) {
        return 0;
      }
      iVar5 = iVar5 + 1;
      if (iVar6 == 0) {
        param_2[iVar4] = cVar2;
      }
      else {
        param_3[iVar4] = cVar2;
      }
      iVar4 = iVar4 + 1;
    } while (iVar5 < (int)sVar3);
  }
  return 0;
}


/* 00031884 ivr_enable */

int ivr_enable(void)

{
  int *piVar1;
  char *__s1;
  int iVar2;
  
  piVar1 = DAT_000318d0;
  if (*DAT_000318d0 == -1) {
    __s1 = (char *)getsyscfg(DAT_000318d4);
    if ((__s1 == (char *)0x0) || (iVar2 = strcmp(__s1,DAT_000318d8), iVar2 != 0)) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
    *piVar1 = iVar2;
  }
  return *DAT_000318d0;
}


/* 000318dc gsm_fw_mode */

int gsm_fw_mode(int param_1)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  
  iVar2 = 0;
  __s = (char *)get_syscfg(DAT_00031920,param_1 + 1);
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) {
    iVar2 = atoi(__s);
  }
  return iVar2;
}


/* 00031924 gsm_down */

undefined4 gsm_down(int param_1)

{
  char *__s1;
  int iVar1;
  
  __s1 = (char *)get_syscfg(DAT_0003195c,param_1 + 1);
  if ((__s1 != (char *)0x0) && (iVar1 = strcmp(__s1,DAT_00031960), iVar1 != 0)) {
    return 1;
  }
  return 0;
}


/* 00031964 syslog */

void syslog(int __pri,char *__fmt,...)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  FILE *__s;
  undefined4 in_r2;
  undefined4 in_r3;
  ulong uVar4;
  char acStack_30 [16];
  char *pcStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar4 = 0;
  pcStack_c = __fmt;
  uStack_8 = in_r2;
  uStack_4 = in_r3;
  pcVar1 = (char *)getsyscfg(DAT_00031a1c);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    uVar4 = strtoul(pcVar1,(char **)0x0,0);
  }
  iVar3 = __modsi3(uVar4,1000);
  pcVar1 = DAT_00031a24;
  if (iVar3 != 0) {
    pcVar1 = DAT_00031a20;
  }
  __s = fopen(DAT_00031a28,pcVar1);
  vfprintf(__s,(char *)__pri,&pcStack_c);
  fclose(__s);
  sprintf(acStack_30,DAT_00031a2c,uVar4 + 1);
  setsyscfg(DAT_00031a1c,acStack_30);
  return;
}


/* 00031a30 smb_log */

void smb_log(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  char acStack_98 [3];
  char acStack_95 [125];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(int *)(param_1 + 0x110) != 0) {
    uStack_8 = param_3;
    uStack_4 = param_4;
    sprintf(acStack_98,DAT_00031a98);
    vsnprintf(acStack_95,0x7f,param_2,&uStack_8);
    sVar1 = strlen(acStack_98);
    smb_write(param_1,acStack_98,sVar1);
  }
  return;
}


/* 00031a9c restricted_dial_plan */

undefined4 restricted_dial_plan(int param_1)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x818) == -1) {
    __s1 = (char *)get_syscfg(DAT_00031aec,*(int *)(param_1 + 0x2ac) + 1);
    if ((__s1 == (char *)0x0) || (iVar1 = strcmp(__s1,DAT_00031af0), iVar1 != 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    *(undefined4 *)(param_1 + 0x818) = uVar2;
  }
  return *(undefined4 *)(param_1 + 0x818);
}


/* 00031af4 relay_sms_to_mail */

void relay_sms_to_mail(int param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  __pid_t _Var3;
  undefined4 in_cr4;
  char acStack_84 [16];
  char acStack_74 [16];
  char *local_64;
  undefined1 *local_60;
  char *local_5c;
  undefined1 auStack_54 [48];
  
  coprocessor_store(2,in_cr4,auStack_54);
  memset(&local_64,0,0x10);
  local_64 = DAT_00031bac;
  pcVar1 = (char *)get_syscfg(DAT_00031bb0,param_1 + 1);
  if (pcVar1 != (char *)0x0) {
    iVar2 = strcmp(pcVar1,DAT_00031bb4);
    pcVar1 = DAT_00031bb8;
    local_5c = acStack_74;
    if (iVar2 == 0) {
      sprintf(acStack_84,DAT_00031bb8,param_1);
      local_60 = acStack_84;
      sprintf(local_5c,pcVar1,param_2);
      _Var3 = vfork();
      if (_Var3 == 0) {
        execv(DAT_00031bbc,&local_64);
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
    }
  }
  coprocessor_load(2,in_cr4,auStack_54);
  return;
}


/* 00031bc0 relay_sms_to_mail2 */

void relay_sms_to_mail2(int param_1,undefined4 param_2)

{
  char *__s1;
  int iVar1;
  __pid_t _Var2;
  undefined4 in_cr4;
  char acStack_74 [16];
  char *local_64;
  undefined1 *local_60;
  undefined4 local_5c;
  undefined1 auStack_54 [48];
  
  coprocessor_store(2,in_cr4,auStack_54);
  memset(&local_64,0,0x10);
  local_64 = DAT_00031c60;
  __s1 = (char *)get_syscfg(DAT_00031c64,param_1 + 1);
  if (__s1 != (char *)0x0) {
    iVar1 = strcmp(__s1,DAT_00031c68);
    if (iVar1 == 0) {
      sprintf(acStack_74,DAT_00031c6c,param_1);
      local_60 = acStack_74;
      local_5c = param_2;
      _Var2 = vfork();
      if (_Var2 == 0) {
        execv(DAT_00031c70,&local_64);
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
    }
  }
  coprocessor_load(2,in_cr4,auStack_54);
  return;
}


/* 00031c74 busy_forward_check */

undefined4 busy_forward_check(int param_1)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  
  pcVar1 = (char *)get_syscfg(DAT_00031ce4,param_1 + 1);
  if ((pcVar1 == (char *)0x0) || (iVar2 = strcmp(pcVar1,DAT_00031ce8), iVar2 != 0)) {
    return 0;
  }
  pcVar1 = (char *)get_syscfg(DAT_00031cec,param_1 + 1);
  if ((pcVar1 != (char *)0x0) && (sVar3 = strlen(pcVar1), sVar3 != 0)) {
    return 1;
  }
  return 0;
}


/* 00031cf0 set_rct */

void set_rct(undefined4 param_1)

{
  undefined4 uVar1;
  char acStack_4c [32];
  char acStack_2c [32];
  
  sprintf(acStack_2c,DAT_00031d3c,param_1);
  uVar1 = getsyscfg(DAT_00031d40);
  sprintf(acStack_4c,DAT_00031d44,uVar1);
  setsyscfg(acStack_2c,acStack_4c);
  return;
}


/* 00031d48 set_callc */

void set_callc(int param_1,undefined4 param_2)

{
  char acStack_50 [32];
  char acStack_30 [32];
  
  sprintf(acStack_30,DAT_00031d90,param_1 + 1);
  sprintf(acStack_50,DAT_00031d94,param_2);
  setsyscfg(acStack_30,acStack_50);
  return;
}


/* 00031d98 IMEICal */

undefined4 IMEICal(char *param_1,char *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  char acStack_44 [4];
  char acStack_40 [4];
  byte local_3c [12];
  byte local_30 [12];
  
  puVar8 = &stack0xffffffdc;
  if (param_1 == (char *)0x0 || param_2 == (char *)0x0) {
    uVar1 = 1;
  }
  else {
    param_1[0xe] = '\0';
    memset(local_30,0,10);
    memset(local_3c,0,10);
    iVar7 = 0;
    iVar5 = 0;
    uVar6 = 0;
    puVar9 = puVar8;
    do {
      uVar2 = uVar6 + 1;
      if ((uVar6 & 1) == 0) {
        puVar8[-0xc] = param_1[uVar6];
        memset(acStack_40,0,3);
        sprintf(acStack_40,DAT_00031f4c,(uint)(byte)puVar8[-0xc]);
        iVar3 = atoi(acStack_40);
        puVar8 = puVar8 + 1;
        iVar7 = iVar7 + iVar3;
      }
      else {
        puVar9[-0x18] = param_1[uVar6];
        memset(acStack_40,0,3);
        sprintf(acStack_40,DAT_00031f4c,(uint)(byte)puVar9[-0x18]);
        iVar3 = atoi(acStack_40);
        iVar4 = __divsi3(iVar3 << 1,10);
        iVar3 = __modsi3(iVar3 << 1,10);
        iVar5 = iVar5 + iVar4 + iVar3;
        puVar9 = puVar9 + 1;
      }
      uVar6 = uVar2;
    } while ((int)uVar2 < 0xe);
    iVar7 = iVar7 + iVar5;
    if (99 < iVar7) {
      iVar7 = __modsi3(iVar7,100);
    }
    iVar5 = __modsi3(iVar7,10);
    if (iVar5 != 0) {
      iVar5 = __divsi3(iVar7,10);
      iVar5 = (iVar5 * 10 - iVar7) + 10;
    }
    memset(acStack_44,0,2);
    sprintf(acStack_44,DAT_00031f50,iVar5);
    strcat(param_2,param_1);
    strcat(param_2,acStack_44);
    uVar1 = 0;
  }
  return uVar1;
}


/* 00031f54 gb2312_to_ucs2 */

uint gb2312_to_ucs2(byte *param_1,uint *param_2,undefined1 *param_3,uint *param_4)

{
  int iVar1;
  byte bVar2;
  uint16_t uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  
  uVar10 = 0;
  uVar5 = 0;
  uVar6 = *param_2;
  pbVar12 = param_1;
  __debug_log(4,DAT_000320f4,DAT_000320f8,DAT_000320f0,DAT_000320ec,param_1);
  if (*param_2 != 0) {
    do {
      printf(DAT_000320fc,(uint)param_1[uVar5]);
      uVar5 = uVar5 + 1;
    } while (uVar5 < *param_2);
  }
  if ((uVar6 != 0 && *param_4 != 0) && (uVar6 <= DAT_00032100)) {
    do {
      pbVar8 = param_1 + 1;
      bVar2 = *param_1;
      uVar5 = (uint)bVar2;
      uVar7 = uVar6 - 1;
      pbVar9 = pbVar8;
      if (uVar5 < 0x80) {
        __debug_log(3,DAT_000320f4,DAT_000320f8,DAT_00032108,DAT_00032104,pbVar12);
        uVar3 = (uint16_t)bVar2;
      }
      else {
        uVar4 = DAT_00032118;
        if ((uVar5 - 0xa0) * 0x10000 < 0x570001) {
          pbVar9 = param_1 + 2;
          uVar7 = uVar6 - 2;
          uVar4 = DAT_0003210c;
          if (0x5d0000 < (*pbVar8 - 0xa1) * 0x10000) goto LAB_0003209c;
          uVar6 = ((uint)*pbVar8 + uVar5 * 0x5e) - 0x3b61 & 0xffff;
          if (uVar6 <= DAT_00032110) {
            iVar1 = uVar6 * 2;
            uVar3 = CONCAT11(*(undefined1 *)(iVar1 + DAT_00032114 + 1),
                             *(undefined1 *)(iVar1 + DAT_00032114));
            goto LAB_000320ac;
          }
        }
        else {
LAB_0003209c:
          __debug_log(3,DAT_000320f4,DAT_000320f8,uVar4,DAT_00032104,pbVar12);
        }
        uVar3 = 0;
      }
LAB_000320ac:
      uVar3 = htons(uVar3);
      puVar11 = param_3 + 1;
      *param_3 = (char)uVar3;
      uVar10 = uVar10 + 2;
      param_3 = param_3 + 2;
      *puVar11 = (char)(uVar3 >> 8);
    } while ((uVar7 != 0 && uVar10 < *param_4) &&
            (uVar6 = uVar7, param_1 = pbVar9, uVar7 <= DAT_00032100));
  }
  *param_4 = uVar10;
  return uVar10;
}


/* 0003211c gpio_init */

int gpio_init(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = open(DAT_00032170,2);
  uVar2 = DAT_0003217c;
  uVar1 = DAT_00032178;
  *DAT_00032174 = iVar3;
  if (iVar3 < 0) {
    __debug_log(1,uVar1,uVar2,0x15,DAT_00032180);
    iVar3 = -1;
  }
  return iVar3;
}


/* 00032184 read_gpio */

uint read_gpio(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_10;
  byte local_c;
  
  local_c = 0xff;
  local_10 = param_1;
  iVar1 = ioctl(*DAT_000321ec,0,&local_10);
  if (iVar1 < 0) {
    __debug_log(1,DAT_000321f0,DAT_000321f4,0x23,DAT_000321f8);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (uint)local_c;
  }
  return uVar2;
}


/* 000321fc mem_write */

uint mem_write(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0x20;
  local_10 = param_1;
  local_c = param_2;
  iVar1 = ioctl(*DAT_0003226c,0x61,&local_10);
  uVar2 = (uint)(iVar1 < 0);
  if (iVar1 < 0) {
    __debug_log(uVar2,DAT_00032270,DAT_00032274,0x33,DAT_00032278);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0003227c write_gpio */

undefined4 write_gpio(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint local_c;
  undefined1 local_8;
  
  uVar3 = param_2 & 0xf000;
  if (uVar3 == 0x9000 || uVar3 == 0x8000) {
    vpdsp_gpio_ctl(param_1,param_2 & 0xff);
    return 0;
  }
  if (uVar3 == 0x7000) {
    uVar1 = param_2 >> 8 & 0xff;
    uVar3 = 1 << (param_2 & 0xff);
    if (uVar1 == 0x70) {
LAB_00032350:
      if (param_3 == 0) {
        uVar3 = *DAT_0003240c & ~uVar3;
      }
      else {
        uVar3 = *DAT_0003240c | uVar3;
      }
      *DAT_0003240c = uVar3;
      puVar4 = DAT_0003240c;
    }
    else {
      if (uVar1 == 0x74) goto LAB_0003237c;
      if (uVar1 == 0x78) {
        if (param_3 == 0) {
          uVar3 = *DAT_00032404 & ~uVar3;
        }
        else {
          uVar3 = *DAT_00032404 | uVar3;
        }
        *DAT_00032404 = uVar3;
        puVar4 = DAT_00032404;
      }
      else {
        if (uVar1 != 0x7c) goto LAB_000323a0;
        if (param_3 == 0) {
          uVar3 = *DAT_00032408 & ~uVar3;
        }
        else {
          uVar3 = *DAT_00032408 | uVar3;
        }
        *DAT_00032408 = uVar3;
        puVar4 = DAT_00032408;
      }
    }
  }
  else {
    if (uVar3 != 0x6000) {
      local_8 = (undefined1)param_3;
      local_c = param_2;
      iVar2 = ioctl(*DAT_00032414,1,&local_c);
      if (-1 < iVar2) {
        return 0;
      }
      __debug_log(1,DAT_0003241c,DAT_00032420,0x7e,DAT_00032418);
      return 0xffffffff;
    }
    uVar1 = param_2 >> 8 & 0xff;
    uVar3 = 1 << (param_2 & 0xff);
    if (uVar1 == 0x68) goto LAB_00032350;
    if (uVar1 != 0x6c) goto LAB_000323a0;
LAB_0003237c:
    if (param_3 == 0) {
      uVar3 = *DAT_00032410 & ~uVar3;
    }
    else {
      uVar3 = *DAT_00032410 | uVar3;
    }
    *DAT_00032410 = uVar3;
    puVar4 = DAT_00032410;
  }
  param_3 = *puVar4;
LAB_000323a0:
  mem_write(uVar1 | 0x20000000,param_3);
  return 0;
}


/* 00032424 LIGHT */

void LIGHT(undefined4 param_1,uint param_2,int param_3)

{
  if ((param_2 & 0xe000) != 0) {
    if (param_3 == 0) {
      param_3 = 1;
    }
    else {
      param_3 = 0;
    }
  }
  write_gpio(param_1,param_2,param_3);
  return;
}


/* 0003243c rand_str */

byte * rand_str(byte *param_1,byte *param_2)

{
  int iVar1;
  char *pcVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  
  iVar4 = 0;
  bVar3 = *param_1;
  pbVar5 = param_1;
  if (bVar3 != 0) {
    do {
      bVar6 = bVar3 == *param_2;
      pbVar5 = pbVar5 + 1;
      bVar3 = *pbVar5;
      if (bVar6) {
        iVar4 = iVar4 + 1;
      }
    } while (bVar3 != 0);
    if (iVar4 != 0) {
      iVar1 = rand();
      iVar4 = __modsi3(iVar1,iVar4 + 1);
      bVar3 = *param_2;
      pbVar5 = (byte *)strchr((char *)param_1,(uint)bVar3);
      if (0 < iVar4) {
        do {
          pbVar5 = (byte *)strchr((char *)pbVar5,(uint)bVar3);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      pcVar2 = strchr((char *)pbVar5,(uint)*param_2);
      if (pcVar2 != (char *)0x0) {
        *pcVar2 = '\0';
      }
      return pbVar5;
    }
  }
  return param_1;
}


/* 000324f0 url_result */

void url_result(int param_1,int param_2)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  size_t sVar5;
  undefined4 uVar6;
  int iVar7;
  char acStack_b8 [32];
  char acStack_98 [128];
  
  iVar7 = -1;
  memset(acStack_98,0,0x80);
  pcVar1 = (char *)get_syscfg(DAT_0003265c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar7 = atoi(pcVar1);
    lVar2 = random();
    iVar3 = __modsi3(lVar2,0x4b0);
    iVar7 = iVar7 * 0x3c + iVar3 + -600;
    if (iVar7 < 0x3c) {
      iVar7 = 0x3c;
    }
    set_timer_callback(*(undefined4 *)(*(int *)(param_1 + 0x8e8) + 0x20),DAT_00032660);
    set_timer_interval(*(undefined4 *)(*(int *)(param_1 + 0x8e8) + 0x20),iVar7 * 1000);
    start_timer(*(undefined4 *)(*(int *)(param_1 + 0x8e8) + 0x20),1);
  }
  if (param_2 == -1) {
    uVar4 = getsyscfg(DAT_00032664);
    uVar6 = *(undefined4 *)(param_1 + 0x8e8);
    pcVar1 = DAT_00032668;
  }
  else {
    if (param_2 != 200) {
      uVar4 = getsyscfg(DAT_00032664);
      sprintf(acStack_98,DAT_00032670,uVar4,param_2,*(undefined4 *)(param_1 + 0x8e8));
      goto LAB_00032600;
    }
    uVar4 = getsyscfg(DAT_00032664);
    uVar6 = *(undefined4 *)(param_1 + 0x8e8);
    pcVar1 = DAT_0003266c;
  }
  sprintf(acStack_98,pcVar1,uVar4,uVar6);
LAB_00032600:
  if (0 < iVar7) {
    sVar5 = strlen(acStack_98);
    sprintf(acStack_98 + sVar5,DAT_00032674,iVar7);
  }
  sprintf(acStack_b8,DAT_00032678,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_0003267c);
  setsyscfg(acStack_b8,acStack_98);
  return;
}


/* 00032680 url_timeout */

void url_timeout(undefined4 param_1)

{
  url_result(param_1,0xffffffff);
  return;
}


/* 00032688 url_start */

void url_start(int param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  char acStack_b4 [32];
  char acStack_94 [128];
  
  memset(acStack_94,0,0x80);
  sprintf(acStack_94,DAT_000327a0,param_2);
  gsm_push_command(param_1,acStack_94,DAT_000327a4);
  sprintf(acStack_94,DAT_000327a8,param_3);
  gsm_push_command(param_1,acStack_94,0xffffffff);
  gsm_push_command(param_1,DAT_000327ac,0xffffffff);
  strncpy(*(char **)(param_1 + 0x8e8),param_3,0x1f);
  uVar1 = getsyscfg(DAT_000327b0);
  sprintf(acStack_94,DAT_000327b4,uVar1,param_3);
  sprintf(acStack_b4,DAT_000327b8,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_000327bc);
  setsyscfg(acStack_b4,acStack_94);
  stop_timer(*(undefined4 *)(*(int *)(param_1 + 0x8e8) + 0x20));
  set_timer_callback(*(undefined4 *)(*(int *)(param_1 + 0x8e8) + 0x20),DAT_000327c0);
  set_timer_interval(*(undefined4 *)(*(int *)(param_1 + 0x8e8) + 0x20),DAT_000327c4);
  start_timer(*(undefined4 *)(*(int *)(param_1 + 0x8e8) + 0x20),1);
  return;
}


/* 000327c8 url_next_start */

void url_next_start(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  char acStack_54 [32];
  char acStack_34 [32];
  
  pcVar1 = (char *)get_syscfg(DAT_000328e4);
  __debug_log(4,DAT_000328ec,DAT_000328f0,0x60,DAT_000328e8,
              *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if (pcVar1 != (char *)0x0) {
    if (*pcVar1 != '\0') {
      pcVar1 = (char *)rand_str(pcVar1,DAT_000328f4);
      strncpy(acStack_34,pcVar1,0x1f);
      pcVar1 = (char *)getsyscfg(DAT_000328f8);
      if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
        if (*(int *)(param_1 + 0x18c) == 1) {
          __debug_log(4,DAT_000328ec,DAT_000328f0,0x6d,DAT_00032904,acStack_34);
          strncpy(acStack_54,pcVar1,0x1f);
          url_start(param_1,acStack_54,acStack_34);
        }
        else {
          iVar3 = *(int *)(param_1 + 0x8e8);
          uVar2 = create_timer(DAT_00032900,param_1,DAT_000328fc);
          *(undefined4 *)(iVar3 + 0x20) = uVar2;
          start_timer(*(undefined4 *)(*(int *)(param_1 + 0x8e8) + 0x20),1);
        }
      }
    }
  }
  return;
}


/* 00032908 gprs_init */

void gprs_init(int param_1)

{
  long lVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  
  lVar1 = random();
  iVar2 = __modsi3(lVar1,300);
  pvVar3 = malloc(0x24);
  *(void **)(param_1 + 0x8e8) = pvVar3;
  uVar4 = create_timer((iVar2 + 0xb4) * 1000,param_1,DAT_00032968);
  *(undefined4 *)((int)pvVar3 + 0x20) = uVar4;
  start_timer(*(undefined4 *)(*(int *)(param_1 + 0x8e8) + 0x20),1);
  return;
}


/* 0003296c FUN_0003296c */

void FUN_0003296c(int param_1)

{
  set_timer_interval(*(undefined4 *)(param_1 + 0x110),DAT_000329b4);
  start_timer(*(undefined4 *)(param_1 + 0x110),0xffffffff);
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined1 *)(param_1 + 0x228) = 0;
  smb_write(*(undefined4 *)(param_1 + 0x10c),DAT_000329b8,3);
  gsm_module_disconnect(param_1);
  return;
}


/* 000329bc FUN_000329bc */

void FUN_000329bc(int param_1)

{
  int iVar1;
  
  stop_timer(*(undefined4 *)(param_1 + 0x110));
  iVar1 = *(int *)(*(int *)(param_1 + 0x10c) + 0x114);
  if (iVar1 != 0) {
    ata_emit_event(iVar1,DAT_00032a2c,0);
  }
  iVar1 = *DAT_00032a30;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  write_gpio(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x204),iVar1);
  write_gpio(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x208),1);
  uart_enable(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x5bc),0);
  return;
}


/* 00032a34 FUN_00032a34 */

void FUN_00032a34(int param_1)

{
  int iVar1;
  char acStack_e0 [16];
  char acStack_d0 [32];
  char acStack_b0 [32];
  char acStack_90 [32];
  char acStack_70 [32];
  char acStack_50 [32];
  char acStack_30 [32];
  
  sprintf(acStack_30,DAT_00032ca0,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00032c9c);
  setsyscfg(acStack_30,DAT_00032ca4);
  sprintf(acStack_50,DAT_00032ca0,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00032ca8);
  setsyscfg(acStack_50,DAT_00032ca4);
  sprintf(acStack_70,DAT_00032ca0,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00032cac);
  setsyscfg(acStack_70,DAT_00032ca4);
  sprintf(acStack_90,DAT_00032ca0,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00032cb0);
  setsyscfg(acStack_90,DAT_00032ca4);
  sprintf(acStack_b0,DAT_00032ca0,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00032cb4);
  setsyscfg(acStack_b0,DAT_00032ca4);
  sprintf(acStack_d0,DAT_00032ca0,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00032cb8);
  setsyscfg(acStack_d0,DAT_00032ca4);
  __debug_log(4,DAT_00032cc0,DAT_00032cc4,0x86,DAT_00032cbc,
              *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  snprintf(acStack_e0,0x10,DAT_00032cc8,*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac));
  setsyscfg(acStack_e0,DAT_00032ccc);
  gsm_drop_call(param_1);
  ata_emit_event(*(undefined4 *)(param_1 + 0x10c),DAT_00032cd0,0);
  unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_00032cd4,2);
  unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_00032cd8,3);
  iVar1 = strncmp((char *)(param_1 + 0x1d8),DAT_00032cdc,4);
  if ((iVar1 == 0) || (*DAT_00032ce0 != 0)) {
    gsm_write(param_1,DAT_00032ce4);
  }
  else {
    iVar1 = strncmp((char *)(param_1 + 0x1d8),DAT_00032ce8,3);
    if (iVar1 == 0) {
      write_gpio(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x208),1);
    }
  }
  stop_timer(*(undefined4 *)(param_1 + 0x128));
  *(undefined4 *)(param_1 + 0x18c) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x22f) = 0x14;
  *(undefined4 *)(param_1 + 0x8e4) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined1 *)(param_1 + 0x22e) = 0;
  *(undefined1 *)(param_1 + 0x228) = 1;
  smb_write(*(undefined4 *)(param_1 + 0x10c),DAT_00032cec,5);
  _ata_load_state(param_1,DAT_00032cf4,DAT_00032cf8,5,1,DAT_00032cf0);
  return;
}


/* 00032cfc gsm_power_h */

void gsm_power_h(int param_1)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  ulong uVar3;
  char acStack_34 [32];
  
  uVar3 = 2000;
  sprintf(acStack_34,DAT_00032e3c,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00032e38);
  setsyscfg(acStack_34,DAT_00032e40);
  *(undefined4 *)(param_1 + 0x20c) = 0;
  stop_timer(*(undefined4 *)(param_1 + 0x128));
  write_gpio(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x208),1);
  *(undefined4 *)(param_1 + 0x18c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined1 *)(param_1 + 0x22e) = 0;
  *(undefined1 *)(param_1 + 0x229) = 0;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  *(undefined4 *)(param_1 + 0x8e4) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_00032e44,3);
  clear_cmd_list(param_1);
  __s = (char *)getsyscfg(DAT_00032e48);
  if ((__s == (char *)0x0) || (sVar1 = strlen(__s), sVar1 == 0)) {
    iVar2 = strncmp((char *)(param_1 + 0x1d8),DAT_00032e4c,4);
    if ((iVar2 == 0) || (*DAT_00032e50 != 0)) {
      uVar3 = 1000;
    }
  }
  else {
    uVar3 = strtoul(__s,(char **)0x0,0);
  }
  if (*DAT_00032e54 != 0) {
    uVar3 = 2000;
  }
  _ata_load_state(param_1,DAT_00032e5c,DAT_00032e60,uVar3 | 0x40000000,1,DAT_00032e58);
  return;
}


/* 00032e64 gsm_power_l */

void gsm_power_l(int param_1)

{
  char *__format;
  undefined4 uVar1;
  char acStack_28 [32];
  
  write_gpio(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x208),0);
  if (*DAT_00032f34 == 0) {
    uVar1 = *DAT_00032f38;
    __format = DAT_00032f40;
  }
  else {
    uVar1 = *DAT_00032f38;
    __format = DAT_00032f3c;
  }
  sprintf(acStack_28,__format,uVar1);
  gsm_push_command(param_1,acStack_28,DAT_00032f44);
  start_timer(*(undefined4 *)(param_1 + 0x120),0xffffffff);
  start_timer(*(undefined4 *)(param_1 + 0x124),0xffffffff);
  stop_timer(*(undefined4 *)(param_1 + 0x128));
  smb_write(*(undefined4 *)(param_1 + 0x10c),DAT_00032f48,5);
  if (*(char *)(param_1 + 0x22a) != '\0') {
    start_timer(*(undefined4 *)(param_1 + 0x164),0xffffffff);
  }
  *(undefined1 *)(param_1 + 0x22b) = 0;
  _ata_load_state(param_1,DAT_00032f4c,DAT_00032f50,0x78,1,0);
  return;
}


/* 00032f54 gsm_reboot */

void gsm_reboot(int param_1)

{
  smb_write(*(undefined4 *)(param_1 + 0x10c),DAT_00032fe8,7);
  smb_log(*(undefined4 *)(param_1 + 0x10c),DAT_00032fec);
  smb_log(*(undefined4 *)(param_1 + 0x10c),DAT_00032ff0);
  write_gpio(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x204),*DAT_00032ff4 == 0);
  uart_enable(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x5bc),1);
  _ata_load_state(param_1,DAT_00032ffc,DAT_00033000,3,1,DAT_00032ff8);
  return;
}


/* 00033004 set_imei */

void set_imei(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  void *__ptr;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  char acStack_68 [16];
  char acStack_58 [64];
  
  pcVar1 = (char *)getsyscfg(DAT_000331d8);
  pcVar6 = pcVar1;
  if (pcVar1 != (char *)0x0) {
    pcVar6 = (char *)0x1;
  }
  if (param_2 == 0) {
    uVar7 = (uint)pcVar6 & 1;
  }
  else {
    uVar7 = 0;
  }
  if ((uVar7 != 0) && (iVar2 = strcmp(pcVar1,DAT_000331dc), iVar2 == 0)) {
    set_random_imei(param_1,0);
    goto LAB_00033164;
  }
  pcVar6 = (char *)get_syscfg(DAT_000331e0,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar6 == (char *)0x0) || (sVar3 = strlen(pcVar6), sVar3 != 0xf)) goto LAB_00033164;
  memset(acStack_58,0,0x40);
  iVar2 = strncmp((char *)(param_1 + 0x1d8),DAT_000331e4,4);
  pcVar1 = DAT_000331ec;
  pcVar5 = pcVar6;
  if (((iVar2 == 0) || (pcVar1 = DAT_000331ec, *DAT_000331e8 != 0)) ||
     (iVar2 = strncmp((char *)(param_1 + 0x1d8),DAT_000331f0,3), pcVar1 = DAT_000331f4, iVar2 == 0))
  {
LAB_00033130:
    sprintf(acStack_58,pcVar1,pcVar5);
  }
  else if (*DAT_000331f8 != 0) {
    memset(acStack_68,0,0x10);
    IMEICal(pcVar6,acStack_68);
    pcVar1 = DAT_000331f4;
    pcVar5 = acStack_68;
    goto LAB_00033130;
  }
  gsm_push_command(param_1,acStack_58,0xffffffff);
  __ptr = *(void **)(*(int *)(param_1 + 0x10c) + 0x678);
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  iVar2 = *(int *)(param_1 + 0x10c);
  pcVar6 = strdup(pcVar6);
  *(char **)(iVar2 + 0x678) = pcVar6;
LAB_00033164:
  iVar2 = strncmp((char *)(param_1 + 0x1d8),DAT_000331e4,4);
  uVar4 = DAT_000331fc;
  if (((iVar2 == 0) || (*DAT_000331e8 != 0)) ||
     ((*DAT_000331f8 != 0 ||
      (iVar2 = strncmp((char *)(param_1 + 0x1d8),DAT_000331f0,3), uVar4 = DAT_00033200, iVar2 == 0))
     )) {
    gsm_push_command(param_1,uVar4,0xffffffff);
  }
  return;
}


/* 00033204 g610_set_module_gain */

void g610_set_module_gain(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;
  
  if (*DAT_000332d8 == 0) {
    uVar2 = *(uint *)(*(int *)(param_1 + 0x10c) + 0x2ac);
    bVar3 = 5 < uVar2;
    if (uVar2 != 6) {
      bVar3 = uVar2 != 2;
    }
    if (((bVar3 && (uVar2 != 6 && uVar2 != 3)) && (uVar2 != 7)) &&
       ((uVar2 != 10 && (((uVar2 != 0xb && (uVar2 != 0xe)) && (uVar2 != 0xf)))))) {
      return;
    }
    gsm_push_command(param_1,DAT_000332dc,1000);
    uVar1 = DAT_000332e0;
  }
  else {
    uVar2 = *(uint *)(*(int *)(param_1 + 0x10c) + 0x2ac);
    bVar3 = 5 < uVar2;
    if (uVar2 != 6) {
      bVar3 = uVar2 != 2;
    }
    if ((((!bVar3 || (uVar2 == 6 || uVar2 == 3)) || (uVar2 == 7)) || (uVar2 == 10)) ||
       (((uVar2 == 0xb || (uVar2 == 0xe)) || (uVar1 = DAT_000332e4, uVar2 == 0xf)))) {
      gsm_push_command(param_1,DAT_000332dc,1000);
      uVar1 = DAT_000332e8;
    }
  }
  gsm_push_command(param_1,uVar1,1000);
  return;
}


/* 000332ec m35_set_module_gain */

void m35_set_module_gain(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_00033390;
  if (1 < *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac)) {
    uVar1 = DAT_00033394;
  }
  gsm_push_command(param_1,uVar1,1000);
  if ((*DAT_00033398 != 0) && (*DAT_0003339c != 0)) {
    uVar1 = DAT_000333a0;
    if (1 < *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) % 4) {
      uVar1 = DAT_000333a4;
    }
    gsm_push_command(param_1,uVar1,1000);
  }
  gsm_push_command(param_1,DAT_000333a8,1000);
  gsm_push_command(param_1,DAT_000333ac,1000);
  return;
}


/* 000333b0 set_module_gain */

void set_module_gain(undefined4 param_1)

{
  if (((*DAT_0003341c != 0) || (*DAT_00033420 != 0)) || (*DAT_00033424 != 0)) {
    g610_set_module_gain(param_1);
    return;
  }
  if (*DAT_00033428 != 0) {
    m35_set_module_gain();
    return;
  }
  if (*DAT_0003342c == 0) {
    return;
  }
  gsm_push_command(param_1,DAT_00033430,1000);
  return;
}


/* 00033434 module_audio_device_settings */

void module_audio_device_settings(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  
  piVar1 = DAT_0003358c;
  if ((*DAT_0003357c == 0) && (*DAT_00033580 == 0)) {
    if (*DAT_00033584 != 0) goto LAB_0003350c;
    if ((*DAT_00033588 == 0) && (*DAT_0003358c == 0)) {
      iVar2 = strncmp((char *)(param_1 + 0x1d8),DAT_000335a4,3);
      if (iVar2 != 0) {
        return;
      }
      gsm_push_command(param_1,DAT_000335a8,1000);
      uVar4 = *(uint *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      bVar5 = 5 < uVar4;
      if (uVar4 != 6) {
        bVar5 = uVar4 != 2;
      }
      if ((!bVar5 || (uVar4 == 6 || uVar4 == 3)) || (uVar3 = DAT_000335ac, uVar4 == 7)) {
        uVar3 = DAT_000335b0;
      }
      gsm_push_command(param_1,uVar3,1000);
      return;
    }
  }
  if ((*DAT_00033584 == 0) && (*DAT_00033588 == 0)) {
    if (*DAT_0003358c == 0) {
      gsm_push_command(param_1,DAT_00033590,0xffffffff);
      gsm_push_command(param_1,DAT_00033594,0xffffffff);
      gsm_push_command(param_1,DAT_00033598,1000);
    }
    uVar3 = DAT_000335a0;
    if (*piVar1 != 0) {
      uVar3 = DAT_0003359c;
    }
    gsm_push_command(param_1,uVar3,1000);
  }
LAB_0003350c:
  set_module_gain(param_1);
  return;
}


/* 000335b4 gsm_set_module */

void gsm_set_module(int param_1,undefined4 param_2,char *param_3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  size_t sVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  bool bVar9;
  char acStack_54 [32];
  char acStack_34 [32];
  
  bVar1 = false;
  pcVar4 = (char *)get_syscfg(DAT_00033994,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar4 == (char *)0x0) || (sVar5 = strlen(pcVar4), sVar5 == 0)) {
    sprintf(acStack_34,DAT_0003399c,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00033998);
    setsyscfg(acStack_34,param_3);
    strncpy((char *)(param_1 + 0x1d8),param_3,0x14);
    piVar2 = DAT_000339b0;
    if ((*DAT_000339a0 == 0) &&
       ((((*DAT_000339a4 == 0 && (*DAT_000339a8 == 0)) && (*DAT_000339ac == 0)) &&
        (*DAT_000339b0 == 0)))) {
      iVar6 = strncmp(param_3,DAT_00033a1c,3);
      if (iVar6 == 0) {
        gsm_push_command(param_1,DAT_00033a20,1000);
        set_imei(param_1,0);
        gsm_push_command(param_1,DAT_00033a24,1000);
        uVar8 = *(uint *)(*(int *)(param_1 + 0x10c) + 0x2ac);
        bVar9 = 5 < uVar8;
        if (uVar8 != 6) {
          bVar9 = uVar8 != 2;
        }
        bVar1 = true;
        uVar7 = DAT_00033a2c;
        if ((bVar9 && (uVar8 != 6 && uVar8 != 3)) && (uVar8 != 7)) {
          uVar7 = DAT_00033a28;
        }
        gsm_push_command(param_1,uVar7,1000);
      }
    }
    else {
      sprintf(acStack_54,DAT_0003399c,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_000339b4);
      setsyscfg(acStack_54,DAT_000339b8);
      uVar7 = DAT_000339c0;
      if (*piVar2 != 0) {
        uVar7 = DAT_000339bc;
      }
      gsm_push_command(param_1,uVar7,0xffffffff);
      gsm_push_command(param_1,DAT_000339c4,1000);
      bVar1 = true;
      if (*piVar2 != 0) {
        gsm_push_command(param_1,DAT_000339c8,1000);
      }
      get_imsi(param_1);
      pcVar4 = (char *)get_syscfg(DAT_000339cc,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      if ((pcVar4 != (char *)0x0) && (sVar5 = strlen(pcVar4), sVar5 == 0)) {
        get_iccid(param_1);
      }
      if ((*DAT_000339a8 == 0) && (*DAT_000339ac == 0)) {
        if (*piVar2 == 0) {
          gsm_push_command(param_1,DAT_000339d0,0xffffffff);
          gsm_push_command(param_1,DAT_000339d4,0xffffffff);
          gsm_push_command(param_1,DAT_000339d8,1000);
        }
        uVar7 = DAT_000339e0;
        if (*DAT_000339b0 != 0) {
          uVar7 = DAT_000339dc;
        }
        gsm_push_command(param_1,uVar7,1000);
      }
      piVar2 = DAT_000339ac;
      if (*DAT_000339ac != 0) {
        gsm_push_command(param_1,DAT_000339e4,1000);
      }
      piVar3 = DAT_000339b0;
      if (*DAT_000339b0 != 0) {
        gsm_push_command(param_1,DAT_000339e8,0xffffffff);
        gsm_push_command(param_1,DAT_000339ec,0xffffffff);
      }
      uVar7 = DAT_000339f4;
      if (*piVar3 != 0) {
        uVar7 = DAT_000339f0;
      }
      gsm_push_command(param_1,uVar7,0xffffffff);
      set_module_gain(param_1);
      set_imei(param_1,0);
      piVar3 = DAT_00033a08;
      if (*(int *)(param_1 + 0x220) == 0) {
        uVar7 = DAT_000339f8;
        if (*piVar2 == 0) {
          uVar7 = DAT_000339fc;
        }
        gsm_push_command(param_1,uVar7,0xffffffff);
        uVar7 = DAT_00033a00;
      }
      else if (*piVar2 == 0) {
        *(char *)(param_1 + 0x17c) = (char)*DAT_00033a08;
        uVar7 = DAT_00033a0c;
        if (*piVar3 != 2) {
          uVar7 = DAT_00033a10;
        }
        gsm_push_command2(param_1,uVar7,0xffffffff,DAT_00033a14,0);
        uVar7 = DAT_00033a18;
      }
      else {
        gsm_push_command(param_1,DAT_00033a04,0xffffffff);
        uVar7 = DAT_00033a18;
      }
      gsm_push_command(param_1,uVar7,0xffffffff);
      start_timer(*(undefined4 *)(param_1 + 0x140),0xffffffff);
    }
    reset_gain(*(undefined4 *)(param_1 + 0x10c));
    if (bVar1) {
      _ata_load_state(param_1,DAT_00033a30,DAT_00033a34,0x78,1,0);
    }
  }
  return;
}


/* 00033a38 gsm_call_forward_setting */

void gsm_call_forward_setting(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  pcVar1 = (char *)get_syscfg(DAT_00033b88,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_00033b8c), iVar2 != 0)) {
    iVar2 = gsm_fw_mode(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac));
    *(undefined4 *)(param_1 + 0x1a4) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x1a0) = 0;
    *(undefined4 *)(param_1 + 0x1a8) = 0;
    set_call_wait(param_1,0);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      if (iVar2 != 1) {
        return;
      }
      set_call_forward(param_1,0,4,0,0);
      uVar3 = 1;
    }
    set_call_forward(param_1,uVar3,4,0,0);
    return;
  }
  *(undefined4 *)(param_1 + 0x1a0) = 1;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 4;
  pcVar1 = (char *)get_syscfg(DAT_00033b90,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar1 == (char *)0x0) ||
     (((iVar2 = strcmp(pcVar1,DAT_00033b94), iVar2 != 0 &&
       (iVar2 = strcmp(pcVar1,DAT_00033b98), iVar2 != 0)) &&
      (iVar2 = strcmp(pcVar1,DAT_00033b9c), iVar2 != 0)))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  *(undefined4 *)(param_1 + 0x1a8) = uVar3;
  set_call_wait(param_1);
  return;
}


/* 00033ba0 gsm_set_cnmi */

void gsm_set_cnmi(undefined4 param_1)

{
  char *__s1;
  int iVar1;
  
  __s1 = (char *)getsyscfg(DAT_00033bf4);
  if (__s1 != (char *)0x0) {
    iVar1 = strcmp(__s1,DAT_00033bf8);
    if (iVar1 == 0) {
      gsm_push_command(param_1,DAT_00033bfc,2000);
      return;
    }
  }
  gsm_push_command(param_1,DAT_00033c00,2000);
  return;
}


/* 00033c04 gsm_num_state_check */

undefined4 gsm_num_state_check(int param_1)

{
  char *__s;
  size_t sVar1;
  
  __s = (char *)get_syscfg(DAT_00033c40,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) {
    return 1;
  }
  return 0;
}


/* 00033c44 gsm_set_default_settings */

void gsm_set_default_settings(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char *__s1;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  
  piVar1 = DAT_00033fa0;
  if (*(int *)(param_1 + 0x194) == 0) {
    iVar5 = *DAT_00033fa0;
    *(undefined4 *)(param_1 + 0x194) = 1;
    if ((iVar5 == 0) && (*DAT_00033fa4 == 0)) {
      gsm_push_command(param_1,DAT_00033fa8,0xffffffff);
    }
    gsm_set_cnmi(param_1);
    if (((*piVar1 == 0) && (*DAT_00033fa4 == 0)) && (*DAT_00033fac == 0)) {
      gsm_push_command(param_1,DAT_00033fb0,0xffffffff);
    }
    piVar3 = DAT_00033fb4;
    uVar4 = DAT_00033fb8;
    if ((*DAT_00033fb4 != 0) ||
       (((*piVar1 == 0 && (*DAT_00033fa4 == 0)) && (uVar4 = DAT_00033fbc, *DAT_00033fac == 0)))) {
      gsm_push_command(param_1,uVar4,0xffffffff);
    }
    if (*DAT_00033fc0 == 0) {
      __s1 = (char *)getsyscfg(DAT_00033fc4);
      piVar1 = DAT_00033fac;
      pcVar6 = __s1;
      if (__s1 != (char *)0x0) {
        pcVar6 = (char *)0x1;
      }
      if (*DAT_00033fac == 0) {
        uVar7 = (uint)pcVar6 & 1;
      }
      else {
        uVar7 = 0;
      }
      if ((uVar7 != 0) && (iVar5 = strcmp(__s1,DAT_00033fc8), iVar5 == 0)) {
        gsm_push_command(param_1,DAT_00033fcc,0xffffffff);
      }
      piVar2 = DAT_00033fa0;
      gsm_push_command(param_1,DAT_00033fd0,0xffffffff);
      if (*piVar2 == 0) {
        if (*DAT_00033fa4 == 0) {
          gsm_push_command(param_1,DAT_00033fd4,DAT_00033fd8);
        }
        if ((*piVar2 == 0) && (*DAT_00033fa4 == 0)) {
          gsm_push_command(param_1,DAT_00033fdc,0xffffffff);
        }
      }
      if (*piVar1 == 0) {
        gsm_push_command(param_1,DAT_00033fe0,0xffffffff);
      }
      if (*DAT_00033fac == 0) {
        if (*(char *)(param_1 + 0x22a) == '\0') {
          gsm_push_command(param_1,DAT_00033fec,0xffffffff);
        }
        else {
          gsm_push_command2(param_1,DAT_00033fe4,0xffffffff,DAT_00033fe8,0);
        }
      }
      if ((*piVar3 == 0) && (*piVar1 == 0)) {
        gsm_push_command(param_1,DAT_00033ff0,0xffffffff);
      }
      gsm_clir_setting(param_1);
      gsm_push_command(param_1,DAT_00033ff4,0xffffffff);
      if (((*piVar2 == 0) && (*DAT_00033fa4 == 0)) && (*DAT_00033fac == 0)) {
        gsm_push_command(param_1,DAT_00033ff8,0xffffffff);
      }
      start_timer(*(undefined4 *)(param_1 + 300),0xffffffff);
      reset_cli_cf(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x5b0));
      basest_unlock(param_1,1);
      basest_list_get(param_1);
      if (*DAT_00033fac == 0) {
        gsm_push_command2(param_1,DAT_00033ffc,0xffffffff,DAT_00034000,0);
        gsm_call_forward_setting(param_1);
      }
      if (*(char *)(param_1 + 0x230) != '\0') {
        gsm_push_command(param_1,DAT_00034004,0xffffffff);
      }
      piVar1 = DAT_00033fa4;
      if (((*DAT_00033fa4 != 0) && (gsm_push_command(param_1,DAT_00034008,0xffffffff), *piVar1 != 0)
          ) || (*piVar3 != 0)) {
        gsm_push_command(param_1,DAT_0003400c,0xffffffff);
      }
      if ((*(char *)(param_1 + 0x8e0) != '\0') || (iVar5 = gsm_num_state_check(param_1), iVar5 == 0)
         ) {
        query_sim_number(param_1);
        return;
      }
    }
  }
  return;
}


/* 00034014 gsm_on_init */

void gsm_on_init(int param_1)

{
  char *__format;
  undefined4 uVar1;
  char acStack_28 [32];
  
  *(undefined1 *)(param_1 + 0x22e) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x8e4) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  if (*DAT_000340b4 == 0) {
    uVar1 = *DAT_000340b8;
    __format = DAT_000340c0;
  }
  else {
    uVar1 = *DAT_000340b8;
    __format = DAT_000340bc;
  }
  sprintf(acStack_28,__format,uVar1);
  gsm_push_command(param_1,acStack_28,DAT_000340c4);
  start_timer(*(undefined4 *)(param_1 + 0x120),0xffffffff);
  _ata_load_state(param_1,DAT_000340c8,DAT_000340cc,0x1e,1,0);
  return;
}


/* 000340d0 gsm_module_disconnect */

void gsm_module_disconnect(int param_1)

{
  int iVar1;
  int iVar2;
  char acStack_d0 [32];
  char acStack_b0 [32];
  char acStack_90 [32];
  char acStack_70 [32];
  char acStack_50 [32];
  char acStack_30 [32];
  
  sprintf(acStack_30,DAT_0003430c,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00034308);
  setsyscfg(acStack_30,DAT_00034310);
  sprintf(acStack_50,DAT_0003430c,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00034314);
  setsyscfg(acStack_50,DAT_00034310);
  sprintf(acStack_70,DAT_0003430c,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00034318);
  setsyscfg(acStack_70,DAT_00034310);
  sprintf(acStack_90,DAT_0003430c,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_0003431c);
  setsyscfg(acStack_90,DAT_00034310);
  sprintf(acStack_b0,DAT_0003430c,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00034320);
  setsyscfg(acStack_b0,DAT_00034310);
  sprintf(acStack_d0,DAT_0003430c,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00034324);
  setsyscfg(acStack_d0,DAT_00034310);
  __debug_log(4,DAT_00034330,DAT_0003432c,DAT_00034334,DAT_00034328,
              *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  *(undefined1 *)(param_1 + 0x22f) = 0x14;
  *(undefined4 *)(param_1 + 0x18c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x8e4) = 0;
  *(undefined1 *)(param_1 + 0x22e) = 0;
  stop_timer(*(undefined4 *)(param_1 + 0x128));
  set_timer_interval(*(undefined4 *)(param_1 + 0x110),DAT_00034338);
  start_timer(*(undefined4 *)(param_1 + 0x110),0xffffffff);
  unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_0003433c,2);
  unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_00034340,3);
  iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x114);
  iVar1 = *(int *)(*(int *)(param_1 + 0x10c) + 0x114);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x118) = 500;
  }
  if (iVar1 != 0) {
    ata_emit_event(iVar1,DAT_00034344,0);
  }
  iVar1 = *DAT_00034348;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  write_gpio(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x204),iVar1);
  uart_enable(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x5bc),0);
  if (*(int *)(param_1 + 0x8d0) != 0) {
    *(undefined4 *)(param_1 + 0x8d0) = 2;
  }
  _ata_load_state(param_1,DAT_00034350,DAT_00034354,5,1,DAT_0003434c);
  return;
}


/* 00034358 gsm_module_delay_reboot */

void gsm_module_delay_reboot(int param_1)

{
  unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_000343b0,2);
  unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_000343b4,3);
  _ata_load_state(param_1,DAT_000343bc,DAT_000343c0,0xc,1,DAT_000343b8);
  return;
}


/* 000343c4 gsm_heart_beat */

void gsm_heart_beat(int param_1)

{
  char *__s;
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = DAT_00034458;
  iVar3 = *(int *)(param_1 + 0x20c) + 1;
  *(int *)(param_1 + 0x20c) = iVar3;
  if ((iVar3 == 1) &&
     ((__s = (char *)get_syscfg(uVar2,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1),
      __s == (char *)0x0 || (sVar1 = strlen(__s), sVar1 == 0)))) {
    gsm_push_command3(param_1,3,0xffffffff);
  }
  uVar2 = __modsi3(*(undefined4 *)(param_1 + 0x20c),10);
  *(undefined4 *)(param_1 + 0x20c) = uVar2;
  _ata_load_state(param_1,DAT_0003445c,DAT_00034460,0x78,1,0);
  return;
}


/* 00034464 gsm_in_coming_call */

void gsm_in_coming_call(undefined4 param_1)

{
  _ata_load_state(param_1,DAT_00034494,DAT_00034498,0xffffffff,1,0);
  return;
}


/* 0003449c lock_release_mode */

int lock_release_mode(int param_1)

{
  char *__s1;
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x160);
  if (iVar1 != 0) {
    __s1 = (char *)getsyscfg(DAT_000344e0);
    if ((__s1 != (char *)0x0) && (iVar1 = strcmp(__s1,DAT_000344e4), iVar1 == 0)) {
      return 1;
    }
    iVar1 = 0;
  }
  return iVar1;
}


/* 000344e8 gsm_dial_out */

void gsm_dial_out(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  *(char *)(param_1 + 0x22e) = *(char *)(param_1 + 0x22e) + '\x01';
  (**(code **)(param_1 + 0x8ec))(param_1,param_3);
  emit_gsm_record(*(undefined4 *)(param_1 + 0x10c),2,param_3);
  iVar2 = *DAT_00034574;
  uVar1 = DAT_00034578;
  if (iVar2 < 1) {
    iVar2 = -1;
    uVar1 = 0;
  }
  _ata_load_state(param_1,DAT_0003457c,DAT_00034580,iVar2,1,uVar1);
  return;
}


/* 00034584 gsm_dial_out2 */

void gsm_dial_out2(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  *(char *)(param_1 + 0x22e) = *(char *)(param_1 + 0x22e) + '\x01';
  gsm_atd2(param_1,param_3);
  emit_gsm_record(*(undefined4 *)(param_1 + 0x10c),2,param_3);
  iVar2 = *DAT_0003460c;
  uVar1 = DAT_00034610;
  if (iVar2 < 1) {
    iVar2 = -1;
    uVar1 = 0;
  }
  _ata_load_state(param_1,DAT_00034614,DAT_00034618,iVar2,1,uVar1);
  return;
}


/* 0003461c gsm_out_call3 */

void gsm_out_call3(int param_1)

{
  if (0x1d < *(byte *)(param_1 + 0x22e)) {
    gsm_push_command3();
    gsm_module_disconnect(param_1);
    return;
  }
  gsm_out_call2(param_1,1,0);
  return;
}


/* 00034650 gsm_dialing_status_check */

void gsm_dialing_status_check(undefined4 param_1)

{
  _ata_load_state(param_1,DAT_00034684,DAT_00034688,1,1,DAT_00034680);
  return;
}


/* 0003468c gsm_in_call */

void gsm_in_call(int param_1)

{
  *(undefined1 *)(param_1 + 0x22e) = 0;
  _ata_load_state(param_1,DAT_000346c0,DAT_000346c4,0xffffffff,1,0);
  return;
}


/* 000346c8 gsm_ringback */

void gsm_ringback(int param_1)

{
  *(undefined1 *)(param_1 + 0x22e) = 0;
  return;
}


/* 000346d4 gsm_no_answer */

void gsm_no_answer(int param_1)

{
  gsm_out_call2();
  ata_emit_event(*(undefined4 *)(param_1 + 0x10c),DAT_000346f4,0);
  return;
}


/* 000346f8 gsm_out_call2 */

void gsm_out_call2(int param_1)

{
  int iVar1;
  
  clear_cmd(param_1,DAT_00034754);
  clear_cmd(param_1,DAT_00034758);
  gsm_push_command3(param_1,1,0);
  gsm_out_call(param_1);
  iVar1 = *(int *)(param_1 + 0x160);
  if (iVar1 == 0) {
    return;
  }
  if (*(char *)(iVar1 + 0x98) != '\x01') {
    return;
  }
  start_timer(*(undefined4 *)(iVar1 + 4),0xffffffff);
  return;
}


/* 0003475c default_setting */

void default_setting(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  
  iVar4 = *(int *)(param_1 + 0x224);
  iVar5 = iVar4 + 1;
  bVar7 = SBORROW4(iVar5,0x1d);
  bVar6 = iVar5 != 0x1d;
  *(int *)(param_1 + 0x224) = iVar5;
  if (0x1d < iVar5) {
    iVar5 = 0;
  }
  if (bVar6 && iVar4 + -0x1c < 0 == bVar7) {
    *(int *)(param_1 + 0x224) = iVar5;
  }
  if (*(int *)(param_1 + 0x224) == 0) {
    iVar4 = strncmp((char *)(param_1 + 0x1d8),DAT_00034878,4);
    if ((iVar4 == 0) || (*DAT_0003487c != 0)) {
      g610_set_module_gain(param_1);
      return;
    }
    iVar4 = strncmp((char *)(param_1 + 0x1d8),DAT_00034880,3);
    if (iVar4 != 0) {
      return;
    }
    uVar3 = 1000;
    uVar2 = DAT_00034884;
  }
  else {
    if (*(int *)(param_1 + 0x224) != 0xf) {
      return;
    }
    iVar4 = strncmp((char *)(param_1 + 0x1d8),DAT_00034878,4);
    piVar1 = DAT_00034890;
    if ((iVar4 != 0) && (*DAT_0003487c == 0)) {
      return;
    }
    if (*DAT_00034888 != 0) {
      return;
    }
    if (*DAT_0003488c != 0) {
      return;
    }
    if (*DAT_00034890 != 0) {
      return;
    }
    gsm_push_command(param_1,DAT_00034894,0xffffffff);
    if (*piVar1 != 0) {
      return;
    }
    uVar3 = 0xffffffff;
    uVar2 = DAT_00034898;
  }
  gsm_push_command(param_1,uVar2,uVar3);
  return;
}


/* 0003489c gsm_out_call */

void gsm_out_call(undefined4 param_1)

{
  default_setting();
  _ata_load_state(param_1,DAT_000348d8,DAT_000348dc,0x78,1,0);
  return;
}


/* 000348e0 gsm_answer */

void gsm_answer(undefined4 param_1)

{
  gsm_push_command3(param_1,0,0);
  _ata_load_state(param_1,DAT_00034924,DAT_00034928,0xffffffff,1,0);
  return;
}


/* 0003492c gsm_incall_status_check */

void gsm_incall_status_check(void)

{
  return;
}


/* 00034930 gsm_drop_call */

void gsm_drop_call(int param_1)

{
  clear_cmd(param_1,DAT_000349b4);
  gsm_push_command3(param_1,1,0);
  if (*(int *)(param_1 + 0x21c) != 0) {
    unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_000349b8,2);
    unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_000349bc,3);
  }
  default_setting(param_1);
  _ata_load_state(param_1,DAT_000349c0,DAT_000349c4,0x78,1,0);
  return;
}


/* 000349c8 gsm_reject_call */

void gsm_reject_call(undefined4 param_1)

{
  undefined1 auStack_1c [16];
  
  memset(auStack_1c,0,0x10);
  clear_cmd(param_1,DAT_00034a4c);
  gsm_write(param_1,DAT_00034a50);
  gsm_push_command(param_1,auStack_1c,2000);
  gsm_push_command3(param_1,1,0);
  _ata_load_state(param_1,DAT_00034a54,DAT_00034a58,0x78,1,0);
  return;
}


/* 00034a5c gsm_reject_call2 */

void gsm_reject_call2(undefined4 param_1)

{
  gsm_push_command3(param_1,1,0xffffffff);
  _ata_load_state(param_1,DAT_00034aa0,DAT_00034aa4,0x78,1,0);
  return;
}


/* 00034aa8 gsm_err_status */

void gsm_err_status(int param_1)

{
  ata_emit_event(*(undefined4 *)(param_1 + 0x10c),DAT_00034acc,0);
  gsm_drop_call(param_1);
  return;
}


/* 00034ad0 get_gsm_info */

void get_gsm_info(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = *DAT_00034bd8;
  iVar1 = *(int *)(param_1 + 0x19c) + 1;
  *(int *)(param_1 + 0x19c) = iVar1;
  uVar4 = *(undefined4 *)(param_1 + 0x148);
  if (iVar3 == 0) {
    uVar2 = __modsi3(iVar1,5);
    *(undefined4 *)(param_1 + 0x19c) = uVar2;
    iVar1 = datalist_size(uVar4);
    if (1 < iVar1) goto LAB_00034bc8;
    iVar1 = *(int *)(param_1 + 0x19c);
    if (iVar1 != 2 && iVar1 != 0) {
      if (iVar1 != 3 && iVar1 != 1) {
        if ((iVar1 == 4) && (gsm_push_command(param_1,DAT_00034bdc,0xffffffff), *DAT_00034be0 == 0))
        {
          gsm_push_command(param_1,DAT_00034be4,0xffffffff);
        }
        goto LAB_00034bc8;
      }
      goto LAB_00034b80;
    }
LAB_00034b68:
    uVar4 = 5;
  }
  else {
    *(int *)(param_1 + 0x19c) = iVar1 % 4;
    iVar1 = datalist_size(uVar4);
    if (1 < iVar1) goto LAB_00034bc8;
    iVar1 = *(int *)(param_1 + 0x19c);
    if (iVar1 == 2 || iVar1 == 0) goto LAB_00034b68;
    if (iVar1 != 3 && iVar1 != 1) goto LAB_00034bc8;
LAB_00034b80:
    uVar4 = 4;
  }
  gsm_push_command3(param_1,uVar4,0xffffffff);
LAB_00034bc8:
  start_timer(*(undefined4 *)(param_1 + 0x110),1);
  return;
}


/* 00034be8 bps_setting */

void bps_setting(int param_1)

{
  char *__format;
  undefined4 uVar1;
  char acStack_28 [32];
  
  stop_timer(*(undefined4 *)(param_1 + 0x120));
  if (*DAT_00034c4c == 0) {
    uVar1 = *DAT_00034c50;
    __format = DAT_00034c58;
  }
  else {
    uVar1 = *DAT_00034c50;
    __format = DAT_00034c54;
  }
  sprintf(acStack_28,__format,uVar1);
  gsm_push_command(param_1,acStack_28,DAT_00034c5c);
  start_timer(*(undefined4 *)(param_1 + 0x120),0xffffffff);
  return;
}


/* 00034c60 gsm_band_setting */

void gsm_band_setting(int param_1)

{
  char *__s;
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  char acStack_4c [64];
  
  stop_timer(*(undefined4 *)(param_1 + 0x124));
  __s = (char *)get_syscfg(DAT_00034d14,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if (__s != (char *)0x0) {
    sVar1 = strlen(__s);
    if (sVar1 == 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x124);
    }
    else {
      iVar3 = strncmp(__s,DAT_00034d18,6);
      if (iVar3 != 0) {
        return;
      }
      iVar3 = getsyscfg(DAT_00034d1c);
      if (iVar3 == 0) {
        iVar3 = DAT_00034d20;
      }
      sprintf(acStack_4c,DAT_00034d24,iVar3);
      gsm_push_command(param_1,acStack_4c,2000);
      uVar2 = *(undefined4 *)(param_1 + 0x124);
    }
    start_timer(uVar2,0xffffffff);
  }
  return;
}


/* 00034d28 gsm_clir_setting */

void gsm_clir_setting(int param_1)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  
  __s1 = (char *)get_syscfg(DAT_00034d80,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if (__s1 != (char *)0x0) {
    iVar1 = strcmp(__s1,DAT_00034d84);
    uVar2 = DAT_00034d8c;
    if (iVar1 == 0) goto LAB_00034d78;
  }
  uVar2 = DAT_00034d90;
LAB_00034d78:
  gsm_push_command(param_1,uVar2,DAT_00034d88);
  return;
}


/* 00034d94 df_settings_checking */

void df_settings_checking(int param_1)

{
  bool bVar1;
  int *piVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  undefined4 uVar6;
  
  piVar2 = DAT_00034f7c;
  bVar1 = false;
  stop_timer(*(undefined4 *)(param_1 + 300));
  if ((*piVar2 == 0) &&
     ((pcVar3 = (char *)get_syscfg(DAT_00034f80,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1),
      pcVar3 == (char *)0x0 || (sVar4 = strlen(pcVar3), sVar4 == 0)))) {
    if (*(int *)(param_1 + 0x18c) == 1) {
      gsm_push_command(param_1,DAT_00034f84,0xffffffff);
    }
    bVar1 = true;
  }
  pcVar3 = (char *)get_syscfg(DAT_00034f88,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar3 == (char *)0x0) || (sVar4 = strlen(pcVar3), sVar4 == 0)) {
    pcVar3 = (char *)get_syscfg(DAT_00034f8c,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    iVar5 = strncmp(pcVar3,DAT_00034f90,4);
    if ((iVar5 == 0) || ((*DAT_00034f94 != 0 || (*DAT_00034f98 != 0)))) {
      gsm_push_command(param_1,DAT_00034f9c,0xffffffff);
      gsm_push_command(param_1,DAT_00034fa0,1000);
      start_timer(*(undefined4 *)(param_1 + 0x140),0xffffffff);
    }
    else {
      iVar5 = strncmp(pcVar3,DAT_00034fa4,3);
      if (iVar5 == 0) {
        gsm_push_command(param_1,DAT_00034fa8,1000);
      }
    }
    bVar1 = true;
  }
  if (*(int *)(param_1 + 0x8e4) == 0) {
    get_imsi(param_1);
    bVar1 = true;
  }
  pcVar3 = (char *)get_syscfg(DAT_00034fac,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar3 != (char *)0x0) && (sVar4 = strlen(pcVar3), sVar4 == 0)) {
    get_iccid(param_1);
    bVar1 = true;
  }
  pcVar3 = (char *)get_syscfg(DAT_00034fb0,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar3 != (char *)0x0) && (sVar4 = strlen(pcVar3), sVar4 == 0)) {
    uVar6 = DAT_00034fb8;
    if (*piVar2 != 0) {
      uVar6 = DAT_00034fb4;
    }
    gsm_push_command(param_1,uVar6,0xffffffff);
    bVar1 = true;
  }
  if (bVar1) {
    start_timer(*(undefined4 *)(param_1 + 300),0xffffffff);
    return;
  }
  return;
}


/* 00034fbc setting_default */

void setting_default(int param_1)

{
  int *piVar1;
  int *piVar2;
  char *__s1;
  int iVar3;
  undefined4 uVar4;
  
  stop_timer(*(undefined4 *)(param_1 + 0x130));
  __s1 = (char *)getsyscfg(DAT_00035228);
  if ((__s1 != (char *)0x0) && (iVar3 = strcmp(__s1,DAT_0003522c), iVar3 == 0)) {
    return;
  }
  piVar1 = DAT_00035238;
  if ((*(int *)(param_1 + 0x18c) == 1) &&
     ((((*DAT_00035230 != 0 || (*DAT_00035234 != 0)) || (*DAT_00035238 != 0)) ||
      (*DAT_0003523c != 0)))) {
    iVar3 = *DAT_00035238;
    *(undefined4 *)(param_1 + 0x224) = 1;
    piVar2 = DAT_00035240;
    if (iVar3 == 0) {
      if (*DAT_0003523c == 0) {
        gsm_push_command(param_1,DAT_00035244,0xffffffff);
        if (*piVar2 == 0) {
          gsm_push_command(param_1,DAT_00035248,0xffffffff);
          gsm_push_command(param_1,DAT_0003524c,0xffffffff);
          gsm_push_command(param_1,DAT_00035250,0xffffffff);
          gsm_push_command(param_1,DAT_00035254,1000);
        }
        uVar4 = DAT_0003525c;
        if (*piVar2 != 0) {
          uVar4 = DAT_00035258;
        }
        gsm_push_command(param_1,uVar4,1000);
      }
      if ((*piVar1 == 0) && (*DAT_0003523c == 0)) {
        gsm_push_command(param_1,DAT_00035260,0xffffffff);
      }
    }
    gsm_set_cnmi(param_1);
    gsm_push_command(param_1,DAT_00035264,0xffffffff);
    if ((*piVar1 == 0) && (*DAT_0003523c == 0)) {
      gsm_push_command(param_1,DAT_00035268,DAT_0003526c);
    }
    piVar1 = DAT_00035240;
    if (((*DAT_00035240 != 0) ||
        (gsm_push_command2(param_1,DAT_00035274,0xffffffff,DAT_00035270,0), *piVar1 != 0)) ||
       (gsm_push_command(param_1,DAT_00035278,0xffffffff), *piVar1 != 0)) {
      gsm_push_command(param_1,DAT_0003527c,0xffffffff);
    }
    gsm_clir_setting(param_1);
    if ((*DAT_00035280 == 0) && (*(int *)(param_1 + 0x154) != 0)) {
      gsm_push_command(param_1,DAT_00035284,0xffffffff);
    }
    gsm_push_command(param_1,DAT_00035288,0xffffffff);
    set_module_gain(param_1);
    if (*(char *)(param_1 + 0x230) != '\0') {
      gsm_push_command(param_1,DAT_0003528c,0xffffffff);
    }
  }
  start_timer(*(undefined4 *)(param_1 + 0x130),0xffffffff);
  return;
}


/* 00035290 cpin_checking */

void cpin_checking(int param_1)

{
  stop_timer(*(undefined4 *)(param_1 + 0x140));
  gsm_push_command(param_1,DAT_000352b4,1000);
  return;
}


/* 000352b8 imei_checking */

void imei_checking(int param_1)

{
  undefined4 uVar1;
  
  stop_timer(*(undefined4 *)(param_1 + 0x144));
  uVar1 = DAT_00035310;
  if (*DAT_0003530c == 0) {
    uVar1 = DAT_00035314;
  }
  gsm_push_command(param_1,uVar1,1000);
  if (*(char *)(param_1 + 0x228) == '\0') {
    start_timer(*(undefined4 *)(param_1 + 0x144),0xffffffff);
    return;
  }
  return;
}


/* 00035318 set_cops */

void set_cops(int param_1)

{
  char *__s;
  size_t sVar1;
  char acStack_78 [32];
  char acStack_58 [64];
  
  __s = (char *)get_syscfg(DAT_000353d8,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  stop_timer(*(undefined4 *)(param_1 + 0x164));
  if ((*DAT_000353dc == 0) && (*(char *)(param_1 + 0x22a) != '\0' && __s != (char *)0x0)) {
    sVar1 = strlen(__s);
    if (sVar1 != 0) {
      sprintf(acStack_58,DAT_000353e0,__s);
      gsm_push_command2(param_1,acStack_58,0xffffffff,DAT_000353e4,0);
      sprintf(acStack_78,DAT_000353e8,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_000353ec);
      setsyscfg(acStack_78,DAT_000353f0);
    }
  }
  return;
}


/* 000353f4 gsm_module_reboot */

void gsm_module_reboot(int param_1)

{
  smb_write(*(undefined4 *)(param_1 + 0x10c),DAT_00035438,7);
  smb_log(*(undefined4 *)(param_1 + 0x10c),DAT_0003543c);
  smb_log(*(undefined4 *)(param_1 + 0x10c),DAT_00035440);
  stop_timer(*(undefined4 *)(param_1 + 0x128));
  gsm_module_disconnect(param_1);
  return;
}


/* 00035444 power_pin_set */

void power_pin_set(int param_1)

{
  undefined4 uVar1;
  char *__s;
  size_t sVar2;
  char **extraout_r1;
  char **__endptr;
  char **extraout_r1_00;
  ulong uVar3;
  bool bVar4;
  
  uVar3 = 0;
  if (*DAT_00035584 == 0) {
LAB_0003551c:
    __s = (char *)get_syscfg(DAT_00035598,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    if ((__s == (char *)0x0) || (sVar2 = strlen(__s), sVar2 == 0)) goto LAB_0003555c;
    __endptr = (char **)0x0;
  }
  else {
    if (((*DAT_00035588 == 0) && (*DAT_0003558c == 0x10)) &&
       (*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) == 1)) {
      __s = (char *)getsyscfg(DAT_00035590);
      if (__s == (char *)0x0) goto LAB_0003555c;
      sVar2 = strlen(__s);
      bVar4 = sVar2 == 0;
      __endptr = extraout_r1;
      if (!bVar4) {
        __endptr = (char **)0x0;
      }
    }
    else {
      if (((*DAT_00035584 == 0) || (*DAT_00035588 != 0)) ||
         ((*DAT_0003558c != 0x10 || (*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) != 2))))
      goto LAB_0003551c;
      __s = (char *)getsyscfg(DAT_00035594);
      if (__s == (char *)0x0) goto LAB_0003555c;
      sVar2 = strlen(__s);
      bVar4 = sVar2 == 0;
      __endptr = extraout_r1_00;
      if (!bVar4) {
        __endptr = (char **)0x0;
      }
    }
    if (bVar4) goto LAB_0003555c;
  }
  uVar3 = strtoul(__s,__endptr,(int)__endptr);
LAB_0003555c:
  uVar1 = DAT_0003559c;
  *(ulong *)(param_1 + 0x204) = uVar3;
  __debug_log(4,DAT_000355a0,DAT_000355a4,DAT_000355a8,uVar1,uVar3);
  return;
}


/* 000355ac gsm_io_init */

void gsm_io_init(int param_1)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  ulong uVar3;
  
  uVar3 = 5;
  power_pin_set();
  if ((*(uint *)(param_1 + 0x204) & 0x8000) != 0) {
    vpdsp_gpio_config(*(int *)(param_1 + 0x10c) + 0x118);
  }
  __s = (char *)get_syscfg(DAT_000356e4,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) {
    uVar3 = strtoul(__s,(char **)0x0,0);
  }
  *(ulong *)(param_1 + 0x208) = uVar3;
  if ((uVar3 & 0x8000) != 0) {
    vpdsp_gpio_config(*(int *)(param_1 + 0x10c) + 0x118,uVar3);
  }
  iVar2 = gsm_down(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac));
  if (iVar2 != 0) {
    iVar2 = *DAT_000356e8;
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    write_gpio(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x204),iVar2);
    uart_enable(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x5bc),0);
    write_gpio(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x208),1);
    iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x114);
    if (iVar2 != 0) {
      ata_emit_event(iVar2,DAT_000356ec,0);
      return;
    }
    return;
  }
  write_gpio(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x204),*DAT_000356e8 == 0);
  uart_enable(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x5bc),1);
  write_gpio(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x208),0);
  return;
}


/* 000356f0 gsm_set_cnmi_for_not_reply */

void gsm_set_cnmi_for_not_reply(undefined4 param_1)

{
  gsm_push_command(param_1,DAT_000356fc,0xffffffff);
  return;
}


/* 00035724 FUN_00035724 */

void FUN_00035724(int param_1)

{
  stop_timer(*(undefined4 *)(param_1 + 0x8c8));
  *(undefined4 *)(param_1 + 0x8d0) = 0;
  return;
}


/* 00035740 FUN_00035740 */

void FUN_00035740(int param_1)

{
  stop_timer(*(undefined4 *)(param_1 + 0x8cc));
  *(undefined4 *)(param_1 + 0x8d4) = 0;
  return;
}


/* 0003575c wdata_destory */

void wdata_destory(undefined4 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
  }
  free(param_1);
  return;
}


/* 0003577c FUN_0003577c */

void FUN_0003577c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  stop_timer(*(undefined4 *)(param_1 + 0x13c));
  iVar1 = datalist_first(*(undefined4 *)(param_1 + 0x150));
  if ((iVar1 != 0) && (puVar2 = (undefined4 *)datalist_itdata(), puVar2 != (undefined4 *)0x0)) {
    write(*(int *)(*(int *)(*(int *)(param_1 + 0x10c) + 0x5bc) + 0xc),(void *)*puVar2,puVar2[1]);
    datalist_remove_data(*(undefined4 *)(param_1 + 0x150),puVar2);
    wdata_destory(puVar2);
  }
  start_timer(*(undefined4 *)(param_1 + 0x13c),0xffffffff);
  return;
}


/* 000357e4 gsm_init */

void * gsm_init(int param_1)

{
  undefined1 uVar1;
  void *__s;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  size_t sVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  char acStack_17c [32];
  char acStack_15c [32];
  char acStack_13c [32];
  char acStack_11c [32];
  char acStack_fc [32];
  char acStack_dc [32];
  char acStack_bc [32];
  char acStack_9c [32];
  char acStack_7c [32];
  char acStack_5c [32];
  char acStack_3c [32];
  
  __s = malloc(DAT_00035ea8);
  if (__s == (void *)0x0) {
    __debug_log(1,DAT_00035eb0,DAT_00035eb4,DAT_00035eb8,DAT_00035eac);
    return (void *)0x0;
  }
  memset(__s,0,DAT_00035ea8);
  pcVar2 = (char *)getsyscfg(DAT_00035ebc);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_00035ec0), iVar3 == 0)) {
    *(undefined4 *)((int)__s + 0x210) = 1;
  }
  *(void **)(param_1 + 0x5ac) = __s;
  *(undefined4 *)((int)__s + 0x154) = 0;
  *(int *)((int)__s + 0x10c) = param_1;
  uVar4 = sms_init(param_1);
  *(undefined4 *)((int)__s + 0x154) = uVar4;
  load_atcmd_set(__s);
  ata_state_machine_init(__s);
  gsm_io_init(__s);
  uVar4 = create_timer(DAT_00035ec8,__s,DAT_00035ec4);
  *(undefined4 *)((int)__s + 0x110) = uVar4;
  start_timer(uVar4,1);
  uVar9 = create_datalist();
  iVar3 = (int)uVar9;
  *(int *)((int)__s + 0x148) = iVar3;
  if (iVar3 == 0) goto LAB_00035c00;
  datalist_init(iVar3,(int)((ulonglong)uVar9 >> 0x20));
  uVar5 = create_timer(1000,__s,DAT_00035ed0);
  uVar6 = DAT_00035ed8;
  uVar4 = DAT_00035ed4;
  *(undefined4 *)((int)__s + 0x114) = uVar5;
  uVar4 = create_timer(uVar6,__s,uVar4);
  *(undefined4 *)((int)__s + 0x118) = uVar4;
  start_timer(*(undefined4 *)((int)__s + 0x114),0xffffffff);
  if (*DAT_00035edc == 0) {
    uVar4 = *DAT_00035ee0;
    pcVar2 = DAT_00035ee8;
  }
  else {
    uVar4 = *DAT_00035ee0;
    pcVar2 = DAT_00035ee4;
  }
  sprintf(acStack_3c,pcVar2,uVar4);
  gsm_push_command(__s,acStack_3c,DAT_00035eec);
  sprintf(acStack_5c,DAT_00035ef0,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_00035ef4);
  setsyscfg(acStack_5c,DAT_00035ef8);
  sprintf(acStack_7c,DAT_00035ef0,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_00035efc);
  setsyscfg(acStack_7c,DAT_00035f00);
  sprintf(acStack_9c,DAT_00035ef0,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_00035f04);
  setsyscfg(acStack_9c,DAT_00035f08);
  sprintf(acStack_bc,DAT_00035ef0,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_00035f0c);
  setsyscfg(acStack_bc,DAT_00035ef8);
  gsm_push_command3(__s,3,0xffffffff);
  uVar4 = DAT_00035f10;
  *(undefined4 *)((int)__s + 0x18c) = 0xffffffff;
  unix_write(param_1,uVar4,3);
  uVar6 = DAT_00035f18;
  uVar4 = DAT_00035f14;
  *(undefined1 *)((int)__s + 0x22f) = 0x14;
  uVar4 = create_timer(uVar6,__s,uVar4);
  *(undefined4 *)((int)__s + 0x120) = uVar4;
  start_timer(uVar4,0xffffffff);
  uVar4 = create_timer(DAT_00035f18,__s,DAT_00035f1c);
  *(undefined4 *)((int)__s + 0x124) = uVar4;
  start_timer(uVar4,0xffffffff);
  uVar5 = create_timer(DAT_00035f24,__s,DAT_00035f20);
  uVar6 = DAT_00035f2c;
  uVar4 = DAT_00035f28;
  *(undefined4 *)((int)__s + 300) = uVar5;
  uVar4 = create_timer(uVar6,__s,uVar4);
  *(undefined4 *)((int)__s + 0x130) = uVar4;
  start_timer(uVar4,0xffffffff);
  uVar5 = create_timer(DAT_00035f34,__s,DAT_00035f30);
  uVar6 = DAT_00035f38;
  uVar4 = DAT_00035ec8;
  *(undefined4 *)((int)__s + 0x140) = uVar5;
  uVar4 = create_timer(uVar4,__s,uVar6);
  *(undefined4 *)((int)__s + 0x144) = uVar4;
  uVar6 = create_timer(DAT_00035f40,__s,DAT_00035f3c);
  uVar4 = DAT_00035f44;
  *(undefined4 *)((int)__s + 0x8c8) = uVar6;
  uVar4 = create_timer(2000,__s,uVar4);
  *(undefined4 *)((int)__s + 0x8cc) = uVar4;
  uVar6 = create_timer(DAT_00035f18,__s,DAT_00035f48);
  uVar4 = DAT_00035f4c;
  iVar3 = *(int *)(*(int *)((int)__s + 0x10c) + 0x2ac);
  *(undefined4 *)((int)__s + 0x134) = uVar6;
  pcVar2 = (char *)get_syscfg(uVar4,iVar3 + 1);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_00035ec0), iVar3 == 0)) {
    *(undefined4 *)((int)__s + 0x1b8) = 1;
  }
  pcVar2 = (char *)get_syscfg(DAT_00035f50,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_00035f54), iVar3 == 0)) {
    *(undefined1 *)((int)__s + 0x22a) = 1;
  }
  pcVar2 = (char *)getsyscfg(DAT_00035f58);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_00035ec0), iVar3 == 0)) {
    pcVar2 = (char *)getsyscfg(DAT_00035f5c);
    iVar3 = 1;
    if ((pcVar2 != (char *)0x0) && (sVar7 = strlen(pcVar2), sVar7 != 0)) {
      iVar3 = atoi(pcVar2);
    }
    *(int *)((int)__s + 0x220) = iVar3;
    *(undefined4 *)((int)__s + 0x8d0) = 0xffffffff;
    if (iVar3 != 0) {
      uVar9 = create_datalist();
      iVar3 = (int)uVar9;
      *(int *)((int)__s + 0x14c) = iVar3;
      if (iVar3 != 0) {
        datalist_init(iVar3,(int)((ulonglong)uVar9 >> 0x20));
        iVar3 = create_datalist();
        *(int *)((int)__s + 0x150) = iVar3;
        if (iVar3 != 0) {
          datalist_init();
          uVar4 = create_timer(100,__s,DAT_00035f68);
          *(undefined4 *)((int)__s + 0x13c) = uVar4;
          start_timer(uVar4,0xffffffff);
          uVar4 = create_timer(800,__s,DAT_00035f6c);
          *(undefined4 *)((int)__s + 0x138) = uVar4;
          goto LAB_00035c54;
        }
      }
LAB_00035c00:
      __debug_log(1,DAT_00035eb0);
      free(__s);
      return (void *)0x0;
    }
  }
LAB_00035c54:
  iVar3 = gsm_down(*(undefined4 *)(*(int *)((int)__s + 0x10c) + 0x2ac));
  uVar6 = DAT_00035f74;
  uVar4 = DAT_00035f70;
  if (iVar3 == 0) {
    uVar5 = DAT_00035f80;
    if (*DAT_00035f78 != 0) {
      uVar5 = DAT_00035f7c;
    }
    uVar8 = 8;
    uVar4 = DAT_00035f84;
    uVar6 = DAT_00035f88;
  }
  else {
    uVar8 = 0xffffffff;
    uVar5 = 0;
    *(undefined1 *)((int)__s + 0x228) = 1;
  }
  _ata_load_state(__s,uVar4,uVar6,uVar8,1,uVar5);
  send_from_page_timer_init(__s);
  basest_create(__s,0,0);
  sprintf(acStack_dc,DAT_00035ef0,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_00035f8c);
  setsyscfg(acStack_dc,DAT_00035ef8);
  sprintf(acStack_fc,DAT_00035ef0,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_00035ef4);
  setsyscfg(acStack_fc,DAT_00035ef8);
  sprintf(acStack_11c,DAT_00035ef0,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_00035f90);
  setsyscfg(acStack_11c,DAT_00035ef8);
  sprintf(acStack_13c,DAT_00035ef0,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_00035f94);
  setsyscfg(acStack_13c,DAT_00035ef8);
  sprintf(acStack_15c,DAT_00035ef0,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_00035f98);
  setsyscfg(acStack_15c,DAT_00035ef8);
  sprintf(acStack_17c,DAT_00035ef0,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_00035f0c);
  setsyscfg(acStack_17c,DAT_00035ef8);
  __debug_log(4,DAT_00035eb0,DAT_00035eb4,DAT_00035fa0,DAT_00035f9c,
              *(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1);
  uVar4 = DAT_00035fa4;
  uVar6 = DAT_00035fa8;
  if (*(int *)((int)__s + 0x220) == 0) {
    uVar6 = DAT_00035fa4;
  }
  uVar6 = create_timer(uVar6,__s,DAT_00035fac);
  *(undefined4 *)((int)__s + 0x164) = uVar6;
  if (*(char *)((int)__s + 0x22a) != '\0') {
    start_timer(uVar6,0xffffffff);
  }
  uVar1 = busy_forward_check(*(undefined4 *)(param_1 + 0x2ac));
  uVar6 = DAT_00035fb0;
  uVar5 = DAT_00035fb4;
  if (*(int *)((int)__s + 0x220) == 0) {
    uVar5 = uVar4;
  }
  *(undefined1 *)((int)__s + 0x8e1) = uVar1;
  uVar4 = create_timer(uVar5,__s,uVar6);
  *(undefined4 *)((int)__s + 0x128) = uVar4;
  if (*(char *)((int)__s + 0x228) == '\0') {
    start_timer(uVar4,0xffffffff);
  }
  if (*DAT_00035fb8 != 0) {
    gprs_init(__s);
  }
  return __s;
}


/* 00035fbc emit_event_to_gsm */

void emit_event_to_gsm(int param_1)

{
  ata_emit_event(*(undefined4 *)(param_1 + 0x5ac));
  return;
}


/* 00035fc4 FUN_00035fc4 */

undefined4 FUN_00035fc4(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x114);
  if (iVar3 == 0) {
    uVar2 = 100;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x118);
  }
  iVar1 = 1;
  if ((*DAT_0003605c == 0) && (iVar1 = iVar3, iVar3 != 0)) {
    iVar1 = 1;
  }
  LIGHT(*(undefined4 *)(param_1 + 0x10c),*(undefined4 *)(param_1 + 0x110),iVar1);
  _ata_load_state(param_1,DAT_00036060,DAT_00036064,uVar2 | 0x40000000,0,0);
  iVar3 = *(int *)(param_1 + 0x114) + 1;
  *(int *)(param_1 + 0x114) = iVar3;
  if (1 < iVar3) {
    *(undefined4 *)(param_1 + 0x114) = 0;
  }
  return 0;
}


/* 00036068 FUN_00036068 */

undefined4 FUN_00036068(int param_1)

{
  int iVar1;
  
  iVar1 = *DAT_000360bc;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  LIGHT(*(undefined4 *)(param_1 + 0x10c),*(undefined4 *)(param_1 + 0x110),iVar1);
  _ata_load_state(param_1,DAT_000360c0,DAT_000360c4,0xffffffff,0,0);
  return 0;
}


/* 000360c8 FUN_000360c8 */

undefined4 FUN_000360c8(int param_1)

{
  *(undefined4 *)(param_1 + 0x114) = 0;
  LIGHT(*(undefined4 *)(param_1 + 0x10c),*(undefined4 *)(param_1 + 0x110),1);
  _ata_load_state(param_1,DAT_00036118,DAT_0003611c,*(uint *)(param_1 + 0x118) | 0x40000000,0,0);
  return 0;
}


/* 00036120 create_led */

void * create_led(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *__s;
  
  __s = malloc(0x11c);
  if (__s != (void *)0x0) {
    memset(__s,0,0x11c);
    *(undefined4 *)((int)__s + 0x110) = param_1;
    ata_state_machine_init(__s);
    uVar3 = DAT_000361a4;
    uVar2 = DAT_000361a0;
    uVar1 = DAT_0003619c;
    *(undefined4 *)((int)__s + 0x118) = 500;
    *(undefined4 *)((int)__s + 0x10c) = param_2;
    _ata_load_state(__s,uVar2,uVar3,uVar1,0,0);
  }
  return __s;
}


/* 000361a8 lic_callback */

void lic_callback(int param_1,uint param_2,int param_3)

{
  long *plVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  long lVar7;
  undefined4 local_e8c;
  socklen_t local_e88;
  char acStack_e84 [32];
  char acStack_e64 [68];
  char acStack_e20 [68];
  char acStack_ddc [3500];
  sockaddr sStack_30;
  
  local_e88 = 0x10;
  if ((param_2 & 1) != 0) {
    memset(acStack_ddc,0,DAT_000364a4);
    sVar2 = recvfrom(param_3,acStack_ddc,DAT_000364a4,0,&sStack_30,&local_e88);
    if (sVar2 < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      __debug_log(4,DAT_000364ac,DAT_000364b0,0x29,DAT_000364a8,pcVar4);
      return;
    }
    rc4_crypt(acStack_ddc,sVar2,*(undefined4 *)(param_1 + 0x10));
    __debug_log(4,DAT_000364ac,DAT_000364b0,0x2e,DAT_000364b4,acStack_ddc);
    iVar5 = strncmp(acStack_ddc,DAT_000364b8,3);
    if (iVar5 == 0) {
      pcVar4 = strchr(acStack_ddc,0x3a);
      iVar5 = 0;
      if (pcVar4 != (char *)0x0) {
        iVar5 = atoi(pcVar4 + 1);
        pcVar4 = strchr(pcVar4 + 1,0x3b);
        if (pcVar4 != (char *)0x0) {
          pcVar6 = strchr(pcVar4 + 1,0x3a);
          if (pcVar6 != (char *)0x0) {
            *pcVar6 = '\0';
            strncpy(acStack_e20,pcVar4 + 1,0x40);
            pcVar4 = strchr(pcVar6 + 1,0x3b);
            if (pcVar4 != (char *)0x0) {
              *pcVar4 = '\0';
            }
            strncpy(acStack_e64,pcVar6 + 1,0x40);
          }
        }
      }
      __debug_log(4,DAT_000364ac,DAT_000364b0,0x40,DAT_000364bc,iVar5,acStack_e20,acStack_e64);
      iVar5 = strcmp(acStack_e20,DAT_000364b8);
      if (iVar5 == 0) {
        lVar7 = strtol(acStack_e64,(char **)0x0,0);
        plVar1 = DAT_000364c0;
        if (*DAT_000364c0 != lVar7) {
          if (lVar7 == 1) {
            all_lines_enable();
          }
          else {
            all_lines_disable();
          }
        }
        *DAT_000364c4 = 1;
        *plVar1 = lVar7;
        stop_timer(*(undefined4 *)(param_1 + 0x24));
        *DAT_000364c8 = 0;
        *DAT_000364cc = 0;
      }
    }
    else {
      iVar5 = strncmp(acStack_ddc,DAT_000364d0,0xe);
      pcVar4 = DAT_000364d4;
      if (iVar5 == 0) {
        sscanf(acStack_ddc,DAT_000364d4,&local_e8c);
        __debug_log(4,DAT_000364ac,DAT_000364b0,0x52,pcVar4,local_e8c);
        *DAT_000364d8 = local_e8c;
        sprintf(acStack_e84,DAT_000364dc,local_e8c);
        setsyscfg(DAT_000364e0,acStack_e84);
        save_m_limit();
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
    }
  }
  if ((param_2 & 8) != 0) {
    getsockerr(param_3);
    __debug_log(1,DAT_000364ac,DAT_000364b0,0x5e,DAT_000364e4);
  }
  return;
}


/* 000364e8 lic_register */

void lic_register(sockaddr *param_1)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  ssize_t sVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char acStack_410 [1024];
  
  memset(acStack_410,0,0x400);
  pcVar1 = (char *)getsyscfg(DAT_000367e4);
  if (((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_000367e8), iVar2 == 0)) &&
     (*(int *)(param_1[1].sa_data + 6) == -1)) {
    server_info_init(param_1,*(undefined4 *)(param_1[2].sa_data + 6),
                     *(undefined4 *)(param_1[2].sa_data + 10));
  }
  uVar8._0_2_ = param_1[2].sa_family;
  uVar8._2_1_ = param_1[2].sa_data[0];
  uVar8._3_1_ = param_1[2].sa_data[1];
  stop_timer(uVar8);
  iVar2 = *(int *)(param_1[1].sa_data + 10);
  uVar8 = *(undefined4 *)(param_1[1].sa_data + 2);
  *(int *)(param_1[1].sa_data + 10) = iVar2 + 1;
  sprintf(acStack_410,DAT_000367ec,iVar2,uVar8);
  pcVar1 = (char *)getsyscfg(DAT_000367f0);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    sVar3 = strlen(acStack_410);
    uVar8 = getsyscfg(DAT_00036800);
    pcVar1 = DAT_00036804;
  }
  else {
    sVar3 = strlen(acStack_410);
    sprintf(acStack_410 + sVar3,DAT_000367f4,pcVar1);
    sVar3 = strlen(acStack_410);
    uVar8 = getsyscfg(DAT_000367f8);
    pcVar1 = DAT_000367fc;
  }
  sprintf(acStack_410 + sVar3,pcVar1,uVar8);
  sVar3 = strlen(acStack_410);
  uVar8 = getsyscfg(DAT_00036808);
  sprintf(acStack_410 + sVar3,DAT_0003680c,uVar8);
  sVar3 = strlen(acStack_410);
  uVar8 = getsyscfg(DAT_00036810);
  sprintf(acStack_410 + sVar3,DAT_00036814,uVar8);
  sVar3 = strlen(acStack_410);
  uVar8 = getsyscfg(DAT_00036818);
  sprintf(acStack_410 + sVar3,DAT_0003681c,uVar8);
  sVar3 = strlen(acStack_410);
  uVar8 = getsyscfg(DAT_00036820);
  sprintf(acStack_410 + sVar3,DAT_00036824,uVar8);
  sVar3 = strlen(acStack_410);
  uVar8 = getsyscfg(DAT_00036828);
  sprintf(acStack_410 + sVar3,DAT_0003682c,uVar8);
  sVar3 = strlen(acStack_410);
  uVar8 = getsyscfg(DAT_00036830);
  sprintf(acStack_410 + sVar3,DAT_00036834,uVar8);
  sVar3 = strlen(acStack_410);
  sprintf(acStack_410 + sVar3,DAT_0003683c,*DAT_00036838);
  __debug_log(4,DAT_00036844,DAT_00036848,0x7e,DAT_00036840,acStack_410);
  sVar3 = strlen(acStack_410);
  uVar7._0_2_ = param_1[1].sa_family;
  uVar7._2_1_ = param_1[1].sa_data[0];
  uVar7._3_1_ = param_1[1].sa_data[1];
  rc4_crypt(acStack_410,sVar3,uVar7);
  sVar4 = sendto(*(int *)(param_1[1].sa_data + 6),acStack_410,sVar3,0x40,param_1,0x10);
  if (sVar4 < 0) {
    piVar5 = __errno_location();
    pcVar1 = strerror(*piVar5);
    __debug_log(4,DAT_00036844,DAT_00036848,0x83,DAT_0003684c,pcVar1);
    if (0 < *(int *)(param_1[1].sa_data + 6)) {
      close(*(int *)(param_1[1].sa_data + 6));
      unregister_sock(*(undefined4 *)(param_1[1].sa_data + 6),param_1,DAT_00036850);
      uVar8 = *(undefined4 *)(param_1[2].sa_data + 6);
      uVar7 = *(undefined4 *)(param_1[2].sa_data + 10);
      param_1[1].sa_data[6] = -1;
      param_1[1].sa_data[7] = -1;
      param_1[1].sa_data[8] = -1;
      param_1[1].sa_data[9] = -1;
      server_info_init(param_1,uVar8,uVar7);
    }
  }
  start_timer(*(undefined4 *)(param_1[2].sa_data + 2),0xffffffff);
  uVar6._0_2_ = param_1[2].sa_family;
  uVar6._2_1_ = param_1[2].sa_data[0];
  uVar6._3_1_ = param_1[2].sa_data[1];
  start_timer(uVar6,0xffffffff);
  return;
}


/* 00036854 lic_non_response */

void lic_non_response(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  stop_timer(*(undefined4 *)(param_1 + 0x24));
  __debug_log(4,DAT_000368ec,DAT_000368f0,0x92,DAT_000368e8);
  piVar1 = DAT_000368f4;
  iVar5 = *DAT_000368f4;
  *DAT_000368f4 = iVar5 + 1;
  puVar3 = DAT_00036900;
  piVar2 = DAT_000368fc;
  if (3 < iVar5 + 1) {
    iVar5 = *DAT_000368f8;
    if (iVar5 != -1) {
      iVar4 = *DAT_000368fc;
      *piVar1 = 0;
      *puVar3 = 0;
      if ((iVar4 == 0) && (iVar5 != 0)) {
        all_lines_enable();
        *piVar2 = *piVar2 + 1;
      }
    }
  }
  return;
}


/* 00036904 create_lic */

void create_lic(void)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  
  iVar8 = 0x1d;
  pcVar1 = (char *)getsyscfg(DAT_00036a90);
  pcVar5 = DAT_00036a9c;
  pcVar6 = DAT_00036a98;
  pcVar4 = DAT_00036a94;
  if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_00036aa0), iVar2 == 0)) {
    pcVar3 = (char *)getsyscfg(DAT_00036aa4);
    pcVar1 = DAT_00036aa8;
    if ((pcVar3 != (char *)0x0) && (*pcVar3 == '\0')) {
      pcVar1 = strdup(pcVar3);
    }
    pcVar3 = (char *)getsyscfg(DAT_00036aac);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      pcVar4 = strdup(pcVar3);
    }
    pcVar3 = (char *)getsyscfg(DAT_00036ab0);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      pcVar5 = strdup(pcVar3);
    }
    pcVar3 = (char *)getsyscfg(DAT_00036ab4);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      pcVar6 = (char *)atoi(pcVar3);
    }
    pcVar3 = (char *)getsyscfg(DAT_00036ab8);
    if (((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) && (iVar8 = atoi(pcVar3), iVar8 < 1)) {
      iVar8 = 1;
    }
    pcVar3 = pcVar5;
    if (pcVar5 != (char *)0x0) {
      pcVar3 = pcVar6;
    }
    if (((pcVar5 == (char *)0x0 || pcVar6 == (char *)0x0) || (int)pcVar3 < 0) ||
       (pcVar4 == (char *)0x0)) {
      uVar7 = 0xc5;
      uVar9 = DAT_00036ac4;
    }
    else {
      __debug_log(4,DAT_00036abc,DAT_00036ac0,0xc9,DAT_00036ac8,pcVar5,pcVar6);
      iVar8 = lic_create(pcVar5,pcVar6,pcVar1,pcVar4,iVar8);
      if (iVar8 != 0) {
        return;
      }
      uVar7 = 0xcc;
      uVar9 = DAT_00036acc;
    }
    __debug_log(4,DAT_00036abc,DAT_00036ac0,uVar7,uVar9);
  }
  return;
}


/* 00036ad0 server_info_init */

undefined4 server_info_init(void *param_1,char *param_2,uint16_t param_3)

{
  uint16_t uVar1;
  hostent *phVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  char **ppcVar7;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 auStack_28 [12];
  
  phVar2 = gethostbyname(param_2);
  uVar6 = 0xd9;
  if (phVar2 != (hostent *)0x0) {
    ppcVar7 = phVar2->h_addr_list;
    uVar6 = 0xdf;
    if (*ppcVar7 != (char *)0x0) {
      memset(&local_2c,0,0x10);
      local_2c = 2;
      local_2b = 0;
      memcpy(auStack_28,*ppcVar7,4);
      uVar1 = htons(param_3);
      local_2a = (undefined1)uVar1;
      local_29 = (undefined1)(uVar1 >> 8);
      memcpy(param_1,&local_2c,0x10);
      iVar3 = socket(2,2,0);
      uVar6 = DAT_00036c0c;
      if (iVar3 < 0) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        __debug_log(4,DAT_00036c00,DAT_00036c04,0xec,DAT_00036c10,pcVar5);
        return 0xffffffff;
      }
      *(int *)((int)param_1 + 0x18) = iVar3;
      register_sock(iVar3,1,param_1,uVar6);
      return 0;
    }
  }
  __debug_log(1,DAT_00036c00,DAT_00036c04,uVar6,DAT_00036c08);
  return 0xffffffff;
}


/* 00036c14 lic_create */

int lic_create(char *param_1,undefined4 param_2,char *param_3,char *param_4,int param_5)

{
  int *piVar1;
  void *__s;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  __debug_log(4,DAT_00036d30,DAT_00036d34,0xfc,DAT_00036d2c,param_1,param_2,param_3);
  __s = malloc(0x30);
  piVar1 = DAT_00036d38;
  *DAT_00036d38 = (int)__s;
  memset(__s,0,0x30);
  iVar5 = *piVar1;
  *(undefined4 *)(iVar5 + 0x18) = 0xffffffff;
  pcVar2 = strdup(param_3);
  iVar7 = *piVar1;
  *(char **)(iVar5 + 0x10) = pcVar2;
  *(undefined4 *)(iVar7 + 0x1c) = 1;
  pcVar2 = strdup(param_4);
  iVar6 = *piVar1;
  *(char **)(iVar7 + 0x14) = pcVar2;
  uVar3 = create_timer(param_5 * 1000,iVar6,DAT_00036d3c);
  uVar4 = DAT_00036d40;
  iVar5 = *piVar1;
  *(undefined4 *)(iVar6 + 0x20) = uVar3;
  uVar4 = create_timer(2000,iVar5,uVar4);
  uVar3 = *(undefined4 *)(*piVar1 + 0x20);
  *(undefined4 *)(iVar5 + 0x24) = uVar4;
  start_timer(uVar3,0xffffffff);
  iVar6 = *piVar1;
  pcVar2 = strdup(param_1);
  iVar5 = *piVar1;
  *(char **)(iVar6 + 0x28) = pcVar2;
  *(undefined4 *)(iVar5 + 0x2c) = param_2;
  server_info_init(iVar5,param_1,param_2);
  lic_register(*piVar1);
  return *piVar1;
}


/* 00036d44 write_sms */

undefined4
write_sms(int param_1,undefined4 param_2,byte *param_3,int param_4,int param_5,undefined4 param_6,
         int param_7)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  tm *ptVar5;
  FILE *pFVar6;
  char *pcVar7;
  size_t sVar8;
  byte bVar9;
  bool bVar10;
  int iVar11;
  int extraout_r3;
  int iVar12;
  int iVar13;
  char *pcVar14;
  int local_3050;
  undefined4 local_3048;
  char acStack_3044 [1024];
  char acStack_2c44 [32];
  char acStack_2c24 [10240];
  char acStack_424 [1024];
  
  iVar12 = 0;
  memset(acStack_2c24,0,0x2800);
  memset(acStack_3044,0,0x400);
  local_3050 = 0;
  __debug_log(4,DAT_0003714c,DAT_00037150,0x19,DAT_00037148,*(int *)(param_1 + 0x2ac) + 1);
  if (param_7 == 0) {
    iVar13 = 0x36dc4;
    if (param_5 != 0) {
      iVar13 = param_5;
    }
    if (param_5 == 0) {
      iVar13 = param_4;
    }
    new_recv(*(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x154),param_4,param_3,
             *(undefined4 *)(*(int *)(param_1 + 0x5bc) + 0x8a0),
             *(undefined4 *)(*(int *)(param_1 + 0x5bc) + DAT_00037154),iVar13);
    smpp_recv(*(int *)(param_1 + 0x2ac) + 1,param_4,param_3,param_6);
  }
  bVar9 = *param_3;
  iVar13 = 0;
  if (bVar9 != 0) {
    do {
      if ((bVar9 & 0xe0) == 0xc0) {
        iVar11 = 2;
      }
      else if ((bVar9 & 0xf0) == 0xe0) {
        iVar11 = 3;
      }
      else {
        iVar11 = 1;
      }
      for (; iVar11 != 0; iVar11 = iVar11 + -1) {
        bVar9 = *param_3;
        if ((bVar9 == 10 || bVar9 == 0x5c) || (bVar9 == 0xd)) {
          (&stack0xffffffdc)[DAT_00037158 + iVar13] = 0x5c;
          iVar13 = iVar13 + 1;
          iVar12 = iVar12 + 1;
        }
        iVar2 = iVar13 + -0x24;
        if (bVar9 == 0xd || bVar9 == 10) {
          (&stack0xffffffdc)[DAT_00037158 + iVar2 + 0x24] = 0x6e;
        }
        else if (bVar9 == 0x22) {
          (&stack0xffffffdc)[DAT_00037158 + iVar2 + 0x24] = 0x27;
        }
        else {
          (&stack0xffffffdc)[DAT_00037158 + iVar2 + 0x24] = bVar9;
        }
        iVar13 = iVar13 + 1;
        param_3 = param_3 + 1;
        iVar12 = iVar12 + 1;
      }
      bVar9 = *param_3;
    } while (bVar9 != 0);
    if (0 < iVar12) {
      sVar4 = strlen(acStack_3044);
      bVar10 = false;
      cVar1 = acStack_3044[sVar4 - 1];
      pcVar7 = acStack_3044 + (sVar4 - 2);
      while (cVar1 == '\\') {
        bVar10 = (bool)(bVar10 ^ 1);
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + -1;
      }
      if (bVar10) {
        sVar4 = strlen(acStack_3044);
        (&stack0xffffffdc)[DAT_0003715c + sVar4] = 0;
      }
    }
  }
  local_3048 = time((time_t *)0x0);
  ptVar5 = localtime(&local_3048);
  iVar12 = ptVar5->tm_hour;
  iVar13 = ptVar5->tm_min;
  iVar11 = ptVar5->tm_sec;
  pcVar14 = acStack_3044;
  sVar4 = sprintf(acStack_2c24,DAT_00037160,ptVar5->tm_mon + 1,ptVar5->tm_mday,iVar12,iVar13,iVar11,
                  param_4,acStack_3044);
  pcVar7 = DAT_00037164;
  if (param_7 == 0) {
    relay_sms_to_mail2(*(undefined4 *)(param_1 + 0x2ac),acStack_3044);
    pcVar7 = DAT_00037168;
    param_7 = extraout_r3;
  }
  sprintf(acStack_2c44,pcVar7,param_2,param_7,iVar12,iVar13,iVar11,param_4,pcVar14);
  pFVar6 = fopen(acStack_2c44,DAT_0003716c);
  if (pFVar6 != (FILE *)0x0) {
    do {
      memset(acStack_424,0,DAT_00037170);
      local_3050 = local_3050 + 1;
      pcVar7 = fgets(acStack_424,DAT_00037170,pFVar6);
      if (pcVar7 == (char *)0x0) break;
      sVar8 = strlen(acStack_424);
      if (sVar4 + sVar8 < 0x2801) {
        memcpy(acStack_2c24 + sVar4,acStack_424,sVar8);
        sVar8 = strlen(acStack_424);
        sVar4 = sVar4 + sVar8;
      }
    } while (local_3050 < 0x15);
    fclose(pFVar6);
  }
  pFVar6 = fopen(acStack_2c44,DAT_00037174);
  piVar3 = DAT_00037178;
  fwrite(acStack_2c24,sVar4,1,pFVar6);
  fclose(pFVar6);
  iVar13 = *piVar3;
  iVar12 = __modsi3(iVar13,5);
  *piVar3 = iVar13 + 1;
  if (iVar12 == 0) {
    sync();
  }
  return 0;
}


/* 0003717c del_sms */

undefined4 del_sms(int param_1,int param_2,int param_3)

{
  int *piVar1;
  FILE *pFVar2;
  char *pcVar3;
  size_t sVar4;
  size_t __size;
  int iVar5;
  bool bVar6;
  char acStack_2ac8 [32];
  undefined1 auStack_2aa8 [10240];
  char acStack_2a8 [652];
  
  __size = 0;
  memset(auStack_2aa8,0,0x2800);
  piVar1 = DAT_00037354;
  iVar5 = 0;
  if (param_1 == -1) {
    if (0 < *DAT_00037354) {
      do {
        pcVar3 = DAT_00037358;
        if (param_3 != 0) {
          pcVar3 = DAT_0003735c;
        }
        sprintf(acStack_2ac8,pcVar3,iVar5 + 1);
        pFVar2 = fopen(acStack_2ac8,DAT_00037360);
        fwrite(auStack_2aa8,0,1,pFVar2);
        fclose(pFVar2);
        iVar5 = iVar5 + 1;
      } while (iVar5 < *piVar1);
    }
  }
  else {
    pcVar3 = DAT_00037358;
    if (param_3 != 0) {
      pcVar3 = DAT_0003735c;
    }
    sprintf(acStack_2ac8,pcVar3,param_1);
    if (param_2 != -1) {
      pFVar2 = fopen(acStack_2ac8,DAT_00037364);
      if (pFVar2 == (FILE *)0x0) {
        return 0xffffffff;
      }
      do {
        memset(acStack_2a8,0,DAT_00037368);
        pcVar3 = fgets(acStack_2a8,DAT_00037368,pFVar2);
        if (pcVar3 == (char *)0x0) break;
        bVar6 = iVar5 != param_2;
        iVar5 = iVar5 + 1;
        if (bVar6) {
          sVar4 = strlen(acStack_2a8);
          if (__size + sVar4 < 0x2801) {
            memcpy(auStack_2aa8 + __size,acStack_2a8,sVar4);
            sVar4 = strlen(acStack_2a8);
            __size = __size + sVar4;
          }
        }
      } while (iVar5 < 100);
      fclose(pFVar2);
    }
    pFVar2 = fopen(acStack_2ac8,DAT_00037360);
    fwrite(auStack_2aa8,__size,1,pFVar2);
    fclose(pFVar2);
  }
  sync();
  return 0;
}


/* 0003736c push_long_sms */

char * push_long_sms(char *param_1)

{
  int iVar1;
  char *pcVar2;
  size_t __n;
  void *pvVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  pcVar4 = param_1 + 0x11ec;
  pcVar2 = param_1;
  do {
    iVar5 = iVar5 + 1;
    if (*(int *)(pcVar4 + 8) == *(int *)(param_1 + 0xdb8)) {
      pcVar2 = param_1 + 0x8bc;
      if ((*(int *)(pcVar4 + 4) == *(int *)(param_1 + 0xdb4)) &&
         (pcVar2 = (char *)strcmp(pcVar2,pcVar4 + 0xc), pcVar2 == (char *)0x0)) {
        iVar5 = *(int *)(param_1 + 0xdbc) + -1;
        if (iVar5 < 0) {
          iVar5 = 0;
        }
        __n = strlen(param_1 + 0x91a);
        pvVar3 = malloc(__n + 5);
        *(void **)(pcVar4 + iVar5 * 4 + 0x4c) = pvVar3;
        memset(pvVar3,0,__n + 5);
        pvVar3 = *(void **)(pcVar4 + iVar5 * 4 + 0x4c);
        goto LAB_000374cc;
      }
    }
    pcVar4 = pcVar4 + 0x44c;
    if (0xf < iVar5) {
      pcVar4 = param_1;
      iVar5 = 0;
      while( true ) {
        iVar6 = iVar5 + 1;
        if (*(int *)(pcVar4 + 0x11f4) == 0) break;
        iVar1 = iVar5 + -0xe;
        pcVar4 = pcVar4 + 0x44c;
        if (0xf < iVar6) {
          pcVar2 = (char *)0xffffffff;
        }
        iVar5 = iVar6;
        if (iVar6 != 0xf && iVar1 < 0 == SBORROW4(iVar6,0xf)) {
          return pcVar2;
        }
      }
      *(undefined4 *)(pcVar4 + DAT_000374f4) = *(undefined4 *)(param_1 + 0x8b4);
      *(undefined4 *)(pcVar4 + 0x11f0) = *(undefined4 *)(param_1 + 0xdb4);
      pcVar2 = DAT_000374f8;
      *(undefined4 *)(pcVar4 + 0x11f4) = *(undefined4 *)(param_1 + 0xdb8);
      sprintf(pcVar4 + 0x11f8,pcVar2,param_1 + 0x8bc);
      sprintf(pcVar4 + 0x1218,DAT_000374f8,param_1 + 0x8dc);
      iVar5 = *(int *)(param_1 + 0xdbc) + -1;
      if (iVar5 < 0) {
        iVar5 = 0;
      }
      __n = strlen(param_1 + 0x91a);
      pvVar3 = malloc(__n + 5);
      *(void **)(pcVar4 + iVar5 * 4 + 0x1238) = pvVar3;
      memset(pvVar3,0,__n + 5);
      pvVar3 = *(void **)(pcVar4 + iVar5 * 4 + 0x1238);
LAB_000374cc:
      memcpy(pvVar3,param_1 + 0x91a,__n);
      return (char *)0x0;
    }
  } while( true );
}


/* 000374fc save_long_sms */

void save_long_sms(int *param_1,uint param_2)

{
  size_t sVar1;
  char *__s;
  int iVar2;
  int iVar3;
  char *__format;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  char *__s_00;
  int *piVar8;
  int iVar9;
  int local_2b8;
  char acStack_2b0 [652];
  
  iVar9 = 0;
  piVar8 = param_1 + 0x47b;
  local_2b8 = 0;
  do {
    iVar4 = piVar8[2];
    iVar3 = 0;
    if (iVar4 != 0) {
      piVar5 = piVar8;
      if (0 < iVar4) {
        do {
          if (piVar5[0x13] != 0) {
            iVar3 = iVar3 + 1;
          }
          iVar4 = iVar4 + -1;
          piVar5 = piVar5 + 1;
        } while (iVar4 != 0);
      }
      uVar7 = param_2;
      if (param_2 != 0) {
        uVar7 = 1;
      }
      if (iVar3 == piVar8[2]) {
        uVar7 = uVar7 | 1;
      }
      if (uVar7 != 0) {
        iVar3 = 0;
        memset(acStack_2b0,0,DAT_00037730);
        iVar4 = 0;
        piVar5 = piVar8;
        if (0 < piVar8[2]) {
          do {
            __s_00 = (char *)piVar5[0x13];
            __s = acStack_2b0 + iVar3;
            __format = DAT_00037734;
            pcVar6 = (char *)(iVar4 + 1);
            if (__s_00 == (char *)0x0) {
LAB_00037648:
              iVar2 = sprintf(__s,__format,pcVar6);
              iVar3 = iVar3 + iVar2;
            }
            else {
              sVar1 = strlen(__s_00);
              __s = acStack_2b0 + iVar3;
              __format = DAT_0003773c;
              pcVar6 = __s_00;
              if ((int)(iVar3 + sVar1) < 0x26d) goto LAB_00037648;
              iVar9 = iVar9 + 1;
              sprintf(__s,DAT_00037738,iVar9);
              write_sms(*param_1,*(int *)(*param_1 + 0x2ac) + 1,acStack_2b0,piVar8 + 3,piVar8 + 0xb,
                        *piVar8,0);
              memset(acStack_2b0,0,DAT_00037730);
              iVar3 = sprintf(acStack_2b0,DAT_0003773c,piVar5[0x13]);
            }
            iVar4 = iVar4 + 1;
            piVar5 = piVar5 + 1;
          } while (iVar4 < piVar8[2]);
          if (iVar3 != 0) {
            if (iVar9 != 0) {
              iVar9 = iVar9 + 1;
              sprintf(acStack_2b0 + iVar3,DAT_00037738,iVar9);
            }
            write_sms(*param_1,*(int *)(*param_1 + 0x2ac) + 1,acStack_2b0,piVar8 + 3,piVar8 + 0xb,
                      *piVar8,0);
          }
        }
        iVar3 = 0xff;
        piVar5 = piVar8;
        do {
          if ((void *)piVar5[0x13] != (void *)0x0) {
            free((void *)piVar5[0x13]);
          }
          iVar3 = iVar3 + -1;
          piVar5[0x13] = 0;
          piVar5 = piVar5 + 1;
        } while (-1 < iVar3);
        piVar8[2] = 0;
        piVar8[1] = 0;
        memset(piVar8 + 3,0,0x20);
        memset(piVar8 + 0xb,0,0x20);
      }
    }
    local_2b8 = local_2b8 + 1;
    piVar8 = piVar8 + 0x113;
    if (0xf < local_2b8) {
      return;
    }
  } while( true );
}


/* 00037740 send_warning_message */

void send_warning_message(void)

{
  int iVar1;
  undefined4 uVar2;
  char *__s;
  size_t sVar3;
  char acStack_d4 [128];
  char acStack_54 [64];
  
  iVar1 = get_login_channel();
  uVar2 = DAT_000377e0;
  if (0 < *DAT_000377dc) {
    *DAT_000377dc = *DAT_000377dc + -1;
    uVar2 = getsyscfg(uVar2);
    sprintf(acStack_d4,DAT_000377e8,uVar2,*DAT_000377e4);
    __s = (char *)getsyscfg(DAT_000377ec);
    if (__s != (char *)0x0) {
      sVar3 = strlen(__s);
      if (sVar3 != 0) {
        sprintf(acStack_54,DAT_000377f0,__s);
        send_sms_pdu(*(undefined4 *)(iVar1 + 0x5ac),acStack_54,acStack_d4);
      }
    }
  }
  return;
}


/* 000377f4 machine_limit_handler */

undefined4 machine_limit_handler(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar1 = DAT_00037884;
  uVar5 = 0;
  if ((0 < param_1) && (*DAT_00037880 != 1)) {
    iVar4 = __divsi3(param_1,0x3c);
    uVar3 = DAT_00037890;
    uVar2 = DAT_0003788c;
    uVar5 = DAT_00037888;
    iVar4 = *piVar1 - (iVar4 + 1);
    *piVar1 = iVar4;
    __debug_log(4,uVar3,uVar2,0x2e,uVar5,iVar4);
    if (*piVar1 < 1) {
      *piVar1 = 0;
      all_lines_disable();
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 0;
    }
  }
  return uVar5;
}


/* 00037894 save_m_limit */

void save_m_limit(void)

{
  __pid_t _Var1;
  undefined4 in_cr4;
  char *pcStack_7c;
  undefined4 uStack_78;
  char acStack_74 [32];
  undefined1 auStack_54 [48];
  
  coprocessor_store(2,in_cr4,auStack_54);
  pcStack_7c = (char *)*DAT_00037900;
  uStack_78 = DAT_00037900[1];
  sprintf(acStack_74,DAT_00037908,*DAT_00037904);
  setsyscfg(DAT_0003790c,acStack_74);
  _Var1 = vfork();
  if (_Var1 == 0) {
    execv(DAT_00037910,&pcStack_7c);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  coprocessor_load(2,in_cr4,auStack_54);
  return;
}


/* 00037914 machine_limit_updating */

void machine_limit_updating(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  char *__s;
  size_t sVar5;
  int iVar6;
  
  puVar1 = DAT_000379e8;
  stop_timer(*DAT_000379e8);
  piVar3 = DAT_000379f4;
  piVar2 = DAT_000379f0;
  if (*DAT_000379ec == 0) {
    iVar6 = *DAT_00037a00 * 0x3c;
    __debug_log(4,DAT_000379f8,DAT_000379fc,0x4f,DAT_00037a04,*DAT_000379f4,*DAT_000379f0);
    if (*piVar3 != *piVar2) {
      save_m_limit();
    }
    uVar4 = DAT_00037a08;
    *piVar3 = *piVar2;
    __s = (char *)getsyscfg(uVar4);
    if ((__s != (char *)0x0) && (sVar5 = strlen(__s), sVar5 != 0)) {
      iVar6 = strtol(__s,(char **)0x0,0);
    }
    if (*piVar2 < iVar6) {
      send_warning_message();
    }
  }
  start_timer(*puVar1,0xffffffff);
  return;
}


/* 00037a0c machine_limit_init */

void machine_limit_init(void)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  long lVar5;
  undefined4 uVar6;
  
  pcVar2 = (char *)getsyscfg(DAT_00037ad0);
  if (pcVar2 == (char *)0x0) {
    return;
  }
  iVar3 = strcmp(pcVar2,DAT_00037ad4);
  uVar6 = DAT_00037adc;
  puVar1 = DAT_00037ad8;
  if (iVar3 != 0) {
    return;
  }
  *DAT_00037ad8 = 0;
  pcVar2 = (char *)getsyscfg(uVar6);
  if ((pcVar2 != (char *)0x0) && (sVar4 = strlen(pcVar2), sVar4 != 0)) {
    lVar5 = strtol(pcVar2,(char **)0x0,0);
    *DAT_00037ae0 = lVar5;
  }
  if (*DAT_00037ae0 == 0) {
    all_lines_disable();
  }
  else if (*DAT_00037ae0 == -1) {
    machine_limit_reset();
    *puVar1 = 1;
  }
  else {
    all_lines_enable();
  }
  uVar6 = create_timer(DAT_00037ae8,0,DAT_00037ae4);
  *DAT_00037aec = uVar6;
  start_timer(uVar6,0xffffffff);
  return;
}


/* 00037af0 ata_keepalive */

void ata_keepalive(void)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_00037b1c;
  stop_timer(*DAT_00037b1c);
  setsyscfg(DAT_00037b24,DAT_00037b20);
  start_timer(*puVar1,0xffffffff);
  return;
}


/* 00037b28 rtp_moning */

void rtp_moning(void)

{
  undefined4 *puVar1;
  int *piVar2;
  char *__s;
  size_t sVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  
  puVar1 = DAT_00037c58;
  stop_timer(*DAT_00037c58);
  __s = (char *)getsyscfg(DAT_00037c5c);
  if ((__s != (char *)0x0) && (sVar3 = strlen(__s), sVar3 != 0)) {
    uVar4 = strtoul(__s,(char **)0x0,0);
    piVar2 = DAT_00037c60;
    uVar6 = 0;
    if (0 < *DAT_00037c60) {
      do {
        uVar7 = uVar6 + 1;
        if (((uVar4 & 1 << (uVar6 & 0xff)) == 0) && (iVar5 = get_channel_by_id(uVar6), iVar5 != 0))
        {
          if (*(int *)(iVar5 + 0x50c) != 0) {
            uVar8 = *(undefined4 *)(iVar5 + 0x514);
            __debug_log(4,DAT_00037c64,DAT_00037c68,0x58,DAT_00037c6c,*(int *)(iVar5 + 0x2ac) + 1,
                        uVar8);
            if (*(int *)(iVar5 + 0x50c) != 0) {
              if (10 < *(int *)(iVar5 + 0x514)) {
                __debug_log(4,DAT_00037c64,DAT_00037c68,0x5a,DAT_00037c70,
                            *(int *)(iVar5 + 0x2ac) + 1,uVar8);
                ata_emit_event(iVar5,DAT_00037c74,0);
              }
            }
          }
        }
        uVar6 = uVar7;
      } while ((int)uVar7 < *piVar2);
    }
  }
  start_timer(*puVar1,0xffffffff);
  return;
}


/* 00037c78 create_channels */

undefined4 create_channels(void)

{
  ulong *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  size_t sVar5;
  ulong uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  
  pcVar3 = (char *)getsyscfg(DAT_00038018);
  if ((pcVar3 != (char *)0x0) &&
     ((iVar4 = strcmp(pcVar3,DAT_0003801c), puVar7 = DAT_00038020, iVar4 == 0 ||
      (iVar4 = strcmp(pcVar3,DAT_00038024), puVar7 = DAT_00038028, iVar4 == 0)))) {
    *puVar7 = 1;
  }
  pcVar3 = (char *)getsyscfg(DAT_0003802c);
  if ((pcVar3 != (char *)0x0) && (iVar4 = strcmp(pcVar3,DAT_00038030), iVar4 == 0)) {
    *DAT_00038034 = 1;
  }
  pcVar3 = (char *)getsyscfg(DAT_00038038);
  if ((pcVar3 != (char *)0x0) && (iVar4 = strcmp(pcVar3,DAT_00038030), iVar4 == 0)) {
    *DAT_0003803c = 1;
  }
  pcVar3 = (char *)getsyscfg(DAT_00038040);
  if ((pcVar3 != (char *)0x0) && (sVar5 = strlen(pcVar3), sVar5 != 0)) {
    iVar4 = atoi(pcVar3);
    *DAT_00038044 = iVar4;
  }
  pcVar3 = (char *)getsyscfg(DAT_00038048);
  if ((pcVar3 != (char *)0x0) && (sVar5 = strlen(pcVar3), sVar5 != 0)) {
    iVar4 = atoi(pcVar3);
    *DAT_0003804c = iVar4;
  }
  pcVar3 = (char *)getsyscfg(DAT_00038050);
  if ((pcVar3 != (char *)0x0) && (sVar5 = strlen(pcVar3), sVar5 != 0)) {
    iVar4 = atoi(pcVar3);
    *DAT_00038054 = iVar4;
  }
  pcVar3 = (char *)getsyscfg(DAT_00038058);
  if ((pcVar3 != (char *)0x0) &&
     ((((iVar4 = strcmp(pcVar3,DAT_0003805c), puVar7 = DAT_00038060, iVar4 == 0 ||
        (iVar4 = strcmp(pcVar3,DAT_00038064), puVar7 = DAT_00038068, iVar4 == 0)) ||
       (iVar4 = strcmp(pcVar3,DAT_0003806c), puVar7 = DAT_00038070, iVar4 == 0)) ||
      ((iVar4 = strcmp(pcVar3,DAT_00038074), puVar7 = DAT_00038078, iVar4 == 0 ||
       (iVar4 = strcmp(pcVar3,DAT_0003807c), puVar7 = DAT_00038080, iVar4 == 0)))))) {
    *puVar7 = 1;
  }
  pcVar3 = (char *)getsyscfg(DAT_00038084);
  if ((pcVar3 != (char *)0x0) && (iVar4 = strcmp(pcVar3,DAT_00038088), iVar4 == 0)) {
    *DAT_0003808c = 1;
  }
  pcVar3 = (char *)getsyscfg(DAT_00038090);
  if ((pcVar3 != (char *)0x0) && (iVar4 = strcmp(pcVar3,DAT_00038094), iVar4 == 0)) {
    *DAT_00038098 = 1;
  }
  pcVar3 = (char *)getsyscfg(DAT_0003809c);
  if ((pcVar3 != (char *)0x0) && (sVar5 = strlen(pcVar3), sVar5 != 0)) {
    iVar4 = atoi(pcVar3);
    *DAT_000380a0 = iVar4;
  }
  pcVar3 = (char *)getsyscfg(DAT_000380a4);
  if ((pcVar3 != (char *)0x0) && (sVar5 = strlen(pcVar3), sVar5 != 0)) {
    iVar4 = atoi(pcVar3);
    *DAT_000380a8 = iVar4;
  }
  pcVar3 = (char *)getsyscfg(DAT_000380ac);
  if ((pcVar3 != (char *)0x0) && (sVar5 = strlen(pcVar3), sVar5 != 0)) {
    iVar4 = atoi(pcVar3);
    *DAT_000380b0 = iVar4;
  }
  pcVar3 = (char *)getsyscfg(DAT_000380b4);
  if ((pcVar3 != (char *)0x0) && (sVar5 = strlen(pcVar3), sVar5 != 0)) {
    iVar4 = atoi(pcVar3);
    *DAT_000380b8 = iVar4;
  }
  pcVar3 = (char *)getsyscfg(DAT_000380bc);
  if ((pcVar3 != (char *)0x0) && (iVar4 = strcmp(pcVar3,DAT_000380c0), iVar4 == 0)) {
    *DAT_000380c4 = 1;
  }
  pcVar3 = (char *)getsyscfg(DAT_000380c8);
  if ((pcVar3 != (char *)0x0) && (sVar5 = strlen(pcVar3), sVar5 != 0)) {
    uVar6 = strtoul(pcVar3,(char **)0x0,0);
    puVar1 = DAT_000380cc;
    uVar8 = uVar6 - 1;
    uVar9 = uVar8;
    if (uVar8 < 9) {
      uVar9 = 10;
    }
    *DAT_000380cc = uVar6;
    if (uVar8 < 9) {
      *puVar1 = uVar9;
    }
  }
  piVar2 = DAT_000380d0;
  if (0 < (int)*DAT_000380cc) {
    *DAT_0003804c = 0;
  }
  iVar4 = 0;
  running_rule_setting();
  if (0 < *piVar2) {
    do {
      fxo_create(iVar4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *piVar2);
  }
  return 0;
}


/* 000380d4 dtmf_gap_setting */

void dtmf_gap_setting(void)

{
  ulong *puVar1;
  char *__s;
  size_t sVar2;
  ulong uVar3;
  
  __s = (char *)getsyscfg(DAT_0003813c);
  if ((__s != (char *)0x0) && (sVar2 = strlen(__s), sVar2 != 0)) {
    uVar3 = strtoul(__s,(char **)0x0,0);
    *DAT_00038140 = uVar3;
  }
  puVar1 = DAT_00038140;
  if (400 < (int)*DAT_00038140) {
    *DAT_00038140 = 400;
  }
  if ((int)*puVar1 < 200) {
    *puVar1 = 200;
  }
  return;
}


/* 00038144 testing_mode_check */

void testing_mode_check(void)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  
  __s = (char *)getsyscfg(DAT_00038180);
  if (__s == (char *)0x0) {
    return;
  }
  sVar1 = strlen(__s);
  if (sVar1 == 0) {
    return;
  }
  iVar2 = atoi(__s);
  *DAT_00038184 = iVar2;
  return;
}


/* 00038188 sms_auto_receive_flag_init */

void sms_auto_receive_flag_init(void)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  
  __s = (char *)getsyscfg(DAT_000381c4);
  if (__s == (char *)0x0) {
    return;
  }
  sVar1 = strlen(__s);
  if (sVar1 == 0) {
    return;
  }
  iVar2 = atoi(__s);
  *DAT_000381c8 = iVar2;
  return;
}


/* 000381cc ata_keepAlive */

void ata_keepAlive(void)

{
  undefined4 uVar1;
  
  uVar1 = create_timer(DAT_000381f4,0,DAT_000381f0);
  *DAT_000381f8 = uVar1;
  ata_keepalive();
  return;
}


/* 000381fc RTP_moning */

void RTP_moning(void)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  __s = (char *)getsyscfg(DAT_0003826c);
  if (__s == (char *)0x0) {
    return;
  }
  sVar1 = strlen(__s);
  if (sVar1 == 0) {
    return;
  }
  iVar2 = atoi(__s);
  iVar4 = iVar2 / 2;
  if (iVar2 < 1) {
    return;
  }
  if (iVar4 < 1) {
    iVar4 = 1;
  }
  uVar3 = create_timer(iVar4 * 1000,0,DAT_00038270);
  *DAT_00038274 = uVar3;
  rtp_moning();
  return;
}


/* 00038278 reset_asr */

void reset_asr(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char acStack_38 [32];
  
  piVar2 = DAT_00038350;
  puVar1 = DAT_0003834c;
  stop_timer(*DAT_0003834c);
  iVar3 = 0;
  if (0 < *piVar2) {
    do {
      iVar5 = iVar3 + 1;
      sprintf(acStack_38,DAT_00038354,iVar5);
      setsyscfg(acStack_38,DAT_00038358);
      sprintf(acStack_38,DAT_0003835c,iVar5);
      setsyscfg(acStack_38,DAT_00038358);
      sprintf(acStack_38,DAT_00038360,iVar5);
      setsyscfg(acStack_38,DAT_00038358);
      set_rct(iVar5);
      iVar3 = get_channel_by_id(iVar3);
      iVar4 = *piVar2;
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x528) = 0;
        *(undefined4 *)(iVar3 + 0x518) = 0;
        *(undefined4 *)(iVar3 + 0x51c) = 0;
        *(undefined4 *)(iVar3 + 0x520) = 0;
        *(undefined4 *)(iVar3 + 0x524) = 0;
      }
      iVar3 = iVar5;
    } while (iVar5 < iVar4);
  }
  start_timer(*puVar1,0xffffffff);
  return;
}


/* 00038364 asr_reset_init */

void asr_reset_init(void)

{
  int *piVar1;
  char *__s;
  size_t sVar2;
  int iVar3;
  
  iVar3 = 0;
  __s = (char *)getsyscfg(DAT_00038408);
  if ((__s != (char *)0x0) && (sVar2 = strlen(__s), sVar2 != 0)) {
    iVar3 = atoi(__s);
    iVar3 = iVar3 * 60000;
  }
  piVar1 = DAT_0003840c;
  if (0 < iVar3) {
    if (*DAT_0003840c == 0) {
      iVar3 = create_timer(iVar3,0,DAT_00038410);
      *piVar1 = iVar3;
    }
    else {
      set_timer_interval(*DAT_0003840c,iVar3);
    }
    start_timer(*piVar1,0xffffffff);
    return;
  }
  if (*DAT_0003840c != 0) {
    destroy_timer();
  }
  *piVar1 = 0;
  return;
}


/* 00038414 main */

undefined4 main(undefined4 param_1,undefined4 param_2)

{
  char *__nptr;
  ulong uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  signal(0x11,(__sighandler_t)0x1);
  signal(0xd,(__sighandler_t)0x1);
  app_init(param_1,param_2,0,DAT_00038538);
  __nptr = (char *)getsyscfg(DAT_0003853c);
  if (__nptr != (char *)0x0) {
    uVar1 = strtoul(__nptr,(char **)0x0,0);
    *DAT_00038540 = uVar1;
  }
  ceer_code_loading();
  testing_mode_check();
  coordinator_init();
  audio_dev_init();
  ata_auto_reboot_init();
  auto_asr_reset_init();
  dtmf_gap_setting();
  sms_auto_receive_flag_init();
  iVar2 = gpio_init();
  uVar3 = DAT_0003854c;
  uVar4 = DAT_00038550;
  if (-1 < iVar2) {
    iVar2 = create_channels();
    if (-1 < iVar2) {
      iVar2 = ipin_callback_init();
      if (iVar2 < 0) {
        __debug_log(4,DAT_00038544,DAT_00038548,DAT_00038558,DAT_0003855c);
      }
      smpp_init();
      machine_limit_init();
      create_lic();
      ata_keepAlive();
      asr_reset_init();
      RTP_moning();
      app_run();
      return 0;
    }
    uVar3 = 0x130;
    uVar4 = DAT_00038554;
  }
  __debug_log(4,DAT_00038544,DAT_00038548,uVar3,uVar4);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


/* 00038560 timeout_send_from_page */

void timeout_send_from_page(int param_1)

{
  char *__format;
  char acStack_54 [32];
  char acStack_34 [32];
  
  *(undefined4 *)(param_1 + 0x218) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  __format = DAT_000385dc;
  sprintf(acStack_34,DAT_000385dc,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_000385e0);
  setsyscfg(acStack_34,DAT_000385e4);
  sprintf(acStack_54,__format,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_000385e8);
  setsyscfg(acStack_54,DAT_000385ec);
  return;
}


/* 000385f0 send_from_page_timer_init */

void send_from_page_timer_init(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = create_timer(DAT_00038614,param_1,DAT_00038610);
  *(undefined4 *)(param_1 + 0x15c) = uVar1;
  return;
}


/* 0003861c auto_ussd_recv */

undefined4 auto_ussd_recv(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 extraout_r3;
  undefined4 uVar7;
  int iVar8;
  size_t local_600;
  size_t local_5fc;
  int local_5f8;
  char acStack_5f4 [1500];
  
  sVar3 = DAT_00038858;
  iVar8 = *(int *)(param_1 + 0x154);
  local_600 = DAT_00038858;
  if (iVar8 == 0) {
    return 1;
  }
  iVar2 = strncmp(DAT_0003885c,param_2,6);
  if (iVar2 == 0) {
    iVar2 = atoi(param_2 + 7);
    pcVar6 = DAT_00038864;
    *DAT_00038860 = iVar2;
    memset(pcVar6,0,sVar3);
    sVar3 = DAT_00038868;
  }
  else {
    iVar2 = strncmp(DAT_0003886c,param_2,2);
    if (iVar2 == 0) goto LAB_000386d0;
    strncat(DAT_00038864,DAT_00038870,DAT_00038868);
    sVar3 = strlen(DAT_00038864);
    sVar3 = 0x5db - sVar3;
  }
  strncat(DAT_00038864,param_2,sVar3);
LAB_000386d0:
  pcVar6 = DAT_00038864;
  sVar3 = strlen(DAT_00038864);
  pcVar4 = strchr(pcVar6,0x22);
  uVar7 = extraout_r3;
  if (pcVar4 == (char *)0x0) {
    uVar7 = 0xffffffff;
  }
  pcVar5 = pcVar6 + sVar3;
  if (pcVar4 != (char *)0x0) {
    cVar1 = pcVar6[sVar3];
    while (cVar1 != '\"') {
      pcVar5 = pcVar5 + -1;
      cVar1 = *pcVar5;
    }
    if (pcVar4 == pcVar5) {
      pcVar6 = strdup(DAT_00038874);
      uVar7 = 0xffffffff;
      *(char **)(param_1 + 0x168) = pcVar6;
    }
    else {
      *pcVar5 = '\0';
      pcVar4 = pcVar4 + 1;
      pcVar6 = pcVar5 + 1;
      if (*pcVar6 == ' ') {
        pcVar6 = pcVar5 + 2;
      }
      sscanf(pcVar6 + 1,DAT_00038878,&local_5f8);
      local_5fc = strlen(pcVar4);
      local_600 = DAT_0003887c;
      if (local_5f8 == 0x11 || local_5f8 == 0x48) {
        uVar7 = pdu_strtoul(pcVar4);
        ucs2toutf8(0,uVar7,&local_5fc,DAT_00038864,&local_600);
      }
      else {
        strncpy(DAT_00038864,pcVar4,DAT_0003887c);
      }
      iVar2 = *(int *)(iVar8 + 0x44) + -1;
      *(int *)(iVar8 + 0x44) = iVar2;
      local_5fc = snprintf(acStack_5f4,DAT_00038858,DAT_00038880,iVar2,*(undefined4 *)(iVar8 + 0x10)
                           ,*(undefined4 *)(iVar8 + 0xc),DAT_00038864);
      if (*DAT_00038884 != 0) {
        __debug_log(4,DAT_0003888c,DAT_00038890,0x72,DAT_00038888,acStack_5f4);
      }
      remote_sendto(iVar8,acStack_5f4,local_5fc,2);
      uVar7 = 0;
    }
  }
  return uVar7;
}


/* 00038894 report_ussd */

undefined4 report_ussd(int param_1,int param_2,char *param_3)

{
  char cVar1;
  char *__s;
  int iVar2;
  size_t sVar3;
  ssize_t sVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  byte *__dest;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  undefined4 local_21c;
  size_t local_218;
  int local_214;
  byte local_210 [144];
  byte local_180 [144];
  char acStack_f0 [144];
  char acStack_60 [32];
  char acStack_40 [32];
  
  pcVar6 = DAT_00038f48;
  if (*(int *)(param_1 + 0x1b4) == 1) {
    iVar10 = strncmp(DAT_00038f4c,param_3,4);
    if (iVar10 == 0) {
      sprintf(acStack_40,DAT_00038f64,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00038f60);
      setsyscfg(acStack_40,DAT_00038f68);
      sprintf(acStack_60,DAT_00038f64,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00038f6c);
      setsyscfg(acStack_60,DAT_00038f70);
      return 0;
    }
  }
  else {
    if ((param_2 == 0) || (iVar10 = *(int *)(param_2 + 0x50), iVar10 == 0)) {
      return 1;
    }
    iVar2 = strncmp(DAT_00038f4c,param_3,4);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x218) = 0;
      *(undefined4 *)(iVar10 + 8) = 0;
      sprintf(pcVar6,DAT_00038f50,*(undefined4 *)(iVar10 + 4));
      sVar3 = strlen(pcVar6);
      sVar4 = sendto(*(int *)(param_2 + 4),pcVar6,sVar3,0x40,
                     (sockaddr *)(*(int *)(param_2 + 0x50) + 0x5f8),0x10);
      if (sVar4 < 0) {
        piVar5 = __errno_location();
        pcVar6 = strerror(*piVar5);
        __debug_log(4,DAT_00038f58,DAT_00038f5c,0x8d,DAT_00038f54,pcVar6);
      }
      return 0;
    }
  }
  iVar10 = strncmp(DAT_00038f74,param_3,6);
  if (iVar10 == 0) {
    iVar10 = atoi(param_3 + 7);
    sVar3 = DAT_00038f7c;
    pcVar6 = DAT_00038f48;
    *DAT_00038f78 = iVar10;
    memset(pcVar6,0,sVar3);
    sVar3 = DAT_00038f80;
  }
  else {
    iVar10 = strncmp(DAT_00038f84,param_3,2);
    if (iVar10 == 0) goto LAB_00038a80;
    strncat(DAT_00038f48,DAT_00038f88,DAT_00038f80);
    sVar3 = strlen(DAT_00038f48);
    sVar3 = 0x5db - sVar3;
  }
  strncat(DAT_00038f48,param_3,sVar3);
LAB_00038a80:
  __s = DAT_00038f48;
  sVar3 = strlen(DAT_00038f48);
  pcVar7 = strchr(__s,0x22);
  pcVar6 = __s + sVar3;
  if (pcVar7 == (char *)0x0) {
    return 0xffffffff;
  }
  cVar1 = __s[sVar3];
  while (cVar1 != '\"') {
    pcVar6 = pcVar6 + -1;
    cVar1 = *pcVar6;
  }
  if (pcVar7 == pcVar6) {
    return 0xffffffff;
  }
  *pcVar6 = '\0';
  pcVar7 = pcVar7 + 1;
  pcVar8 = pcVar6 + 1;
  if (*pcVar8 == ' ') {
    pcVar8 = pcVar6 + 2;
  }
  sscanf(pcVar8 + 1,DAT_00038f8c,&local_214);
  local_218 = strlen(pcVar7);
  local_21c = DAT_00038f90;
  *(undefined4 *)(param_1 + 0x218) = 0;
  if (*(int *)(param_1 + 0x1b4) == 1) {
    __dest = local_180;
    memset(__dest,0,0x8d);
    memset(local_210,0,0x8d);
    *(undefined4 *)(param_1 + 0x1b4) = 0;
    stop_timer(*(undefined4 *)(param_1 + 0x15c));
    local_21c = 0x8c;
    if (local_214 == 0x11 || local_214 == 0x48) {
      uVar9 = pdu_strtoul(pcVar7);
      ucs2toutf8(0,uVar9,&local_218,__dest,&local_21c);
    }
    else {
      strncpy((char *)__dest,pcVar7,0x8c);
    }
    check_auto_ussd(*(undefined4 *)(param_1 + 0x10c),__dest);
    iVar10 = 0;
    while (local_180[0] != 0) {
      switch(local_180[0]) {
      case 0x22:
        pcVar6 = DAT_00038fac;
        goto joined_r0x00038e08;
      default:
        uVar11 = (uint)*__dest;
        bVar13 = uVar11 != 0xb;
        bVar12 = uVar11 - 0xb == 1;
        if (1 < uVar11 - 0xb) {
          bVar13 = 7 < uVar11;
          bVar12 = uVar11 == 8;
        }
        if (((!bVar13 || bVar12) || (uVar11 - 0xe < 0x12)) || (uVar11 == 0x7f)) {
          __debug_log(4,DAT_00038f58,DAT_00038f5c,DAT_00038fb4,DAT_00038fb0,uVar11);
          local_210[iVar10] = 0x20;
        }
        else {
          local_210[iVar10] = *__dest;
        }
        iVar10 = iVar10 + 1;
        break;
      case 0x26:
        if (iVar10 < 0x88) {
          strcpy((char *)(local_210 + iVar10),DAT_00038fa4);
          iVar10 = iVar10 + 5;
        }
        break;
      case 0x27:
        pcVar6 = DAT_00038fa8;
joined_r0x00038e08:
        if (iVar10 < 0x87) {
          strcpy((char *)(local_210 + iVar10),pcVar6);
          iVar10 = iVar10 + 6;
        }
        break;
      case 0x3c:
        pcVar6 = DAT_00038f9c;
        goto joined_r0x00038dd0;
      case 0x3e:
        pcVar6 = DAT_00038fa0;
joined_r0x00038dd0:
        if (iVar10 < 0x89) {
          strcpy((char *)(local_210 + iVar10),pcVar6);
          iVar10 = iVar10 + 4;
        }
      }
      __dest = __dest + 1;
      if (0x8c < iVar10) break;
      local_180[0] = *__dest;
    }
    sVar3 = strlen((char *)local_210);
    __debug_log(4,DAT_00038f58,DAT_00038f5c,DAT_00038fbc,DAT_00038fb8,sVar3,local_210);
    sprintf(acStack_60,DAT_00038f64,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00038f60);
    setsyscfg(acStack_60,DAT_00038f68);
    sprintf(acStack_40,DAT_00038f64,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00038f6c);
    setsyscfg(acStack_40,local_210);
  }
  else {
    memset(acStack_f0,0,0x8d);
    local_21c = 0x8c;
    if (local_214 == 0x11 || local_214 == 0x48) {
      uVar9 = pdu_strtoul(pcVar7);
      ucs2toutf8(0,uVar9,&local_218,acStack_f0,&local_21c);
    }
    else {
      strncpy(acStack_f0,pcVar7,0x8c);
    }
    check_auto_ussd(*(undefined4 *)(param_1 + 0x10c),acStack_f0);
    if (param_2 == 0) {
      return 0;
    }
    iVar10 = *(int *)(param_2 + 0x50);
    if (*(short *)(iVar10 + 0x5f8) == 0) {
      return 0;
    }
    pcVar6 = (char *)(iVar10 + 0x10);
    memset(pcVar6,0,DAT_00038f7c);
    strncpy(pcVar6,acStack_f0,0x8c);
    sprintf(DAT_00038f48,DAT_00038f94,*(undefined4 *)(iVar10 + 4),pcVar6);
    __debug_log(4,DAT_00038f58,DAT_00038f5c,0xdd,DAT_00038f98,__s);
    *(undefined4 *)(iVar10 + 8) = 0;
    sVar3 = strlen(__s);
    sVar4 = sendto(*(int *)(param_2 + 4),__s,sVar3,0x40,
                   (sockaddr *)(*(int *)(param_2 + 0x50) + 0x5f8),0x10);
    if (sVar4 < 0) {
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      __debug_log(4,DAT_00038f58,DAT_00038f5c,0xe0,DAT_00038f54,pcVar6);
    }
    memset((void *)(*(int *)(param_2 + 0x50) + 0x5f8),0,0x10);
  }
  memset(DAT_00038f48,0,DAT_00038f7c);
  return 0;
}


/* 00038fc0 ussd_exit */

undefined4 ussd_exit(int *param_1)

{
  gsm_push_command2(*(undefined4 *)(*param_1 + 0x5ac),DAT_00038ff4,0xffffffff,DAT_00038ff8,0xd);
  return 0;
}


/* 00038ffc do_ussd */

undefined4 do_ussd(int *param_1,undefined4 param_2,undefined4 param_3)

{
  do_ussd_atcmd(*(undefined4 *)(*param_1 + 0x5ac),param_3,0xffffffff);
  return 0;
}


/* 0003901c set_fw_flg */

void set_fw_flg(int param_1,uint param_2,int param_3)

{
  char *__s;
  size_t sVar1;
  ulong uVar2;
  uint uVar3;
  char acStack_48 [16];
  char acStack_38 [32];
  
  uVar2 = 0xf;
  __s = (char *)get_syscfg(DAT_000390bc,param_1 + 1);
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) {
    uVar2 = strtoul(__s,(char **)0x0,0);
  }
  if (param_3 == 0) {
    uVar3 = uVar2 & ~(param_2 & 0xff);
  }
  else {
    uVar3 = uVar2 | param_2 & 0xff;
  }
  sprintf(acStack_48,DAT_000390c0,uVar3);
  sprintf(acStack_38,DAT_000390bc,param_1 + 1);
  setsyscfg(acStack_38,acStack_48);
  return;
}


/* 000390c4 fw_flg */

ulong fw_flg(int param_1)

{
  char *__s;
  size_t sVar1;
  ulong uVar2;
  
  uVar2 = 1;
  __s = (char *)get_syscfg(DAT_00039110,param_1 + 1);
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) {
    uVar2 = strtoul(__s,(char **)0x0,0);
  }
  return uVar2;
}


/* 00039114 report_call_wait_return */

undefined4 report_call_wait_return(int param_1,char *param_2)

{
  size_t sVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  char acStack_98 [100];
  char acStack_34 [32];
  
  iVar6 = *(int *)(param_1 + 0x154);
  if ((iVar6 != 0 && param_2 != (char *)0x0) && (*(int *)(*(int *)(iVar6 + 0x50) + 0x5f4) != 0)) {
    sprintf(acStack_98,DAT_00039450,param_2,*(undefined4 *)(*(int *)(iVar6 + 0x50) + 4));
    sVar1 = strlen(acStack_98);
    sVar2 = sendto(*(int *)(iVar6 + 4),acStack_98,sVar1,0x40,
                   (sockaddr *)(*(int *)(iVar6 + 0x50) + 0x5f8),0x10);
    if (sVar2 < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      __debug_log(4,DAT_00039458,DAT_0003945c,DAT_00039460,DAT_00039454,pcVar4);
    }
    *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x5f4) = 0;
    iVar6 = strcmp(param_2,DAT_00039464);
    if (iVar6 == 0) {
      sprintf(acStack_34,DAT_00039468,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      pcVar4 = DAT_0003946c;
      if (*(int *)(param_1 + 0x1a8) == 0) {
        pcVar4 = DAT_00039470;
      }
      setsyscfg(acStack_34,pcVar4);
    }
  }
  iVar6 = strcmp(param_2,DAT_00039464);
  if (iVar6 == 0) {
    sprintf(acStack_34,DAT_00039474,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    uVar5 = DAT_00039478;
    if (*(int *)(param_1 + 0x1a8) == 0) {
      uVar5 = DAT_0003947c;
    }
    setsyscfg(acStack_34,uVar5);
  }
  if (*(int *)(param_1 + 0x1a0) != 1) {
    return 0;
  }
  iVar6 = -1;
  *(undefined4 *)(param_1 + 0x1a4) = 0xffffffff;
  do {
    *(int *)(param_1 + 0x1a4) = iVar6 + 1;
    switch(iVar6 + 1) {
    case 0:
      iVar6 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar4 = DAT_00039480;
      break;
    case 1:
      iVar6 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar4 = DAT_00039484;
      break;
    case 2:
      iVar6 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar4 = DAT_00039488;
      break;
    case 3:
      iVar6 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar4 = DAT_0003948c;
      break;
    default:
      goto switchD_0003928c_default;
    }
    sprintf(acStack_34,pcVar4,iVar6 + 1);
switchD_0003928c_default:
    pcVar4 = (char *)getsyscfg(acStack_34);
    if ((pcVar4 == (char *)0x0) || (iVar6 = strcmp(pcVar4,DAT_0003946c), iVar6 != 0)) {
      set_fw_flg(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac),
                 1 << (*(uint *)(param_1 + 0x1a4) & 0xff),0);
      iVar6 = fw_flg(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac));
      if (iVar6 != 0) {
        set_call_forward(param_1,*(undefined4 *)(param_1 + 0x1a4),4,0,0);
      }
      *(undefined4 *)(param_1 + 0x1a8) = 0;
      return 0;
    }
    switch(*(undefined4 *)(param_1 + 0x1a4)) {
    case 0:
      iVar6 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar4 = DAT_00039490;
      break;
    case 1:
      iVar6 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar4 = DAT_00039494;
      break;
    case 2:
      iVar6 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar4 = DAT_00039498;
      break;
    case 3:
      iVar6 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar4 = DAT_0003949c;
      break;
    default:
      goto switchD_00039314_default;
    }
    sprintf(acStack_34,pcVar4,iVar6 + 1);
switchD_00039314_default:
    pcVar4 = (char *)getsyscfg(acStack_34);
    *(undefined4 *)(param_1 + 0x1a8) = 1;
    if ((pcVar4 != (char *)0x0) && (sVar1 = strlen(pcVar4), sVar1 != 0)) {
      set_fw_flg(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac),
                 1 << (*(uint *)(param_1 + 0x1a4) & 0xff),1);
      set_call_forward(param_1,*(undefined4 *)(param_1 + 0x1a4),3,pcVar4,0);
      return 0;
    }
    if (*(int *)(param_1 + 0x1a0) != 1) {
      return 0;
    }
    iVar6 = *(int *)(param_1 + 0x1a4);
    if (2 < iVar6) {
      return 0;
    }
  } while( true );
}


/* 000394a0 report_call_forward_return */

undefined4 report_call_forward_return(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  char *__s;
  size_t __n;
  ssize_t sVar3;
  int *piVar4;
  char *pcVar5;
  undefined1 *puVar6;
  int iVar7;
  char acStack_104 [32];
  char acStack_e4 [32];
  char acStack_c4 [100];
  undefined1 auStack_60 [32];
  char acStack_40 [32];
  
  iVar7 = *(int *)(param_1 + 0x154);
  memset(auStack_60,0,0x20);
  iVar1 = atoi(param_3);
  iVar2 = atoi(param_3 + 2);
  if (iVar2 == 3) {
    __s = param_3 + 5;
    pcVar5 = __s;
    if (param_3[5] != '\0' && param_3[5] != '\"') {
      do {
        pcVar5 = pcVar5 + 1;
      } while (*pcVar5 != '\0' && *pcVar5 != '\"');
    }
    *pcVar5 = '\0';
    sscanf(__s,DAT_000397f8,auStack_60);
  }
  if ((iVar7 != 0 && param_2 != (char *)0x0) && (*(int *)(*(int *)(iVar7 + 0x50) + 0x5f4) != 0)) {
    sprintf(acStack_c4,DAT_000397fc,param_2,*(undefined4 *)(*(int *)(iVar7 + 0x50) + 4));
    __n = strlen(acStack_c4);
    sVar3 = sendto(*(int *)(iVar7 + 4),acStack_c4,__n,0x40,
                   (sockaddr *)(*(int *)(iVar7 + 0x50) + 0x5f8),0x10);
    if (sVar3 < 0) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      __debug_log(4,DAT_00039804,DAT_00039808,DAT_0003980c,DAT_00039800,pcVar5);
    }
    *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x5f4) = 0;
    iVar7 = strcmp(param_2,DAT_00039810);
    if (iVar7 != 0) goto LAB_000396c0;
    switch(iVar1) {
    case 0:
      sprintf(acStack_e4,DAT_00039814,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar5 = DAT_00039818;
      break;
    case 1:
      sprintf(acStack_e4,DAT_0003981c,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar5 = DAT_00039820;
      break;
    case 2:
      sprintf(acStack_e4,DAT_00039824,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar5 = DAT_00039828;
      break;
    case 3:
      sprintf(acStack_e4,DAT_0003982c,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
      pcVar5 = DAT_00039830;
      break;
    default:
      goto switchD_000395ec_default;
    }
    sprintf(acStack_104,pcVar5,iVar7 + 1);
switchD_000395ec_default:
    pcVar5 = acStack_e4;
    puVar6 = DAT_00039834;
    if (iVar2 == 3) {
      setsyscfg(pcVar5,DAT_00039838);
      pcVar5 = acStack_104;
      puVar6 = auStack_60;
    }
    setsyscfg(pcVar5,puVar6);
  }
LAB_000396c0:
  iVar7 = strcmp(param_2,DAT_00039810);
  if (iVar7 != 0) goto LAB_000397dc;
  switch(iVar1) {
  case 0:
    iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
    pcVar5 = DAT_0003983c;
    break;
  case 1:
    iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
    pcVar5 = DAT_00039840;
    break;
  case 2:
    iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
    pcVar5 = DAT_00039844;
    break;
  case 3:
    iVar7 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
    pcVar5 = DAT_00039848;
    break;
  default:
    goto switchD_000396dc_default;
  }
  sprintf(acStack_40,pcVar5,iVar7 + 1);
switchD_000396dc_default:
  if (iVar2 == 3) {
    setsyscfg(acStack_40,auStack_60);
    if (iVar1 == 0) {
      sprintf(acStack_40,DAT_00039840,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      setsyscfg(acStack_40,DAT_0003984c);
      sprintf(acStack_40,DAT_00039844,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      setsyscfg(acStack_40,DAT_0003984c);
      sprintf(acStack_40,DAT_00039848,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      setsyscfg(acStack_40,DAT_0003984c);
      iVar1 = 3;
    }
  }
  else {
    setsyscfg(acStack_40,DAT_0003984c);
  }
LAB_000397dc:
  check_call_forward_init(param_1,iVar1);
  return 0;
}


/* 00039850 report_call_wait_state */

undefined4 report_call_wait_state(int param_1,char *param_2)

{
  size_t __n;
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_74;
  char acStack_70 [100];
  
  uVar4 = 0xffffffff;
  iVar5 = *(int *)(param_1 + 0x154);
  if (param_2 != (char *)0x0) {
    sscanf(param_2,DAT_00039930,&local_74);
    if (iVar5 != 0) {
      if (*(int *)(*(int *)(iVar5 + 0x50) + 0x5f4) != 0) {
        sprintf(acStack_70,DAT_00039934,*(undefined4 *)(*(int *)(iVar5 + 0x50) + 4),local_74);
        __n = strlen(acStack_70);
        sVar1 = sendto(*(int *)(iVar5 + 4),acStack_70,__n,0x40,
                       (sockaddr *)(*(int *)(iVar5 + 0x50) + 0x5f8),0x10);
        if (sVar1 < 0) {
          piVar2 = __errno_location();
          pcVar3 = strerror(*piVar2);
          __debug_log(4,DAT_0003993c,DAT_00039940,DAT_00039944,DAT_00039938,pcVar3);
        }
        *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x5f4) = 0;
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}


/* 00039948 report_call_forward_state */

undefined4 report_call_forward_state(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  size_t __n;
  ssize_t sVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char acStack_144 [200];
  char local_7c [100];
  
  iVar9 = 0;
  iVar8 = *(int *)(param_1 + 0x154);
  memset(local_7c,0,100);
  iVar7 = 0;
  if (param_2 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar10 = *(byte *)(param_2 + 7) - 0x30;
    pcVar3 = (char *)(param_2 + 7);
    if (iVar10 != 0) {
      do {
        cVar1 = *pcVar3;
        pcVar4 = pcVar3 + 1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != ',');
      do {
        pcVar3 = pcVar4;
        pcVar4 = pcVar3 + 1;
      } while (*pcVar3 != ',');
      pcVar3 = pcVar3 + 2;
      cVar1 = *pcVar3;
      while (cVar1 != '\"') {
        local_7c[iVar7] = cVar1;
        iVar7 = iVar7 + 1;
        pcVar3 = pcVar3 + 1;
        cVar1 = *pcVar3;
      }
      if (**(int **)(iVar8 + 0x50) == 2) {
        do {
          cVar1 = *pcVar3;
          pcVar4 = pcVar3 + 1;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != ',');
        do {
          cVar1 = *pcVar4;
          pcVar3 = pcVar4 + 1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != ',');
        do {
          cVar1 = *pcVar3;
          pcVar4 = pcVar3 + 1;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != ',');
        do {
          pcVar3 = pcVar4;
          pcVar4 = pcVar3 + 1;
        } while (*pcVar3 != ',');
        iVar9 = atoi(pcVar3 + 2);
      }
    }
    if ((iVar8 != 0) && (*(int *)(*(int *)(iVar8 + 0x50) + 0x5f4) != 0)) {
      sprintf(acStack_144,DAT_00039ae4,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 4),iVar10,local_7c,
              iVar9);
      __n = strlen(acStack_144);
      sVar5 = sendto(*(int *)(iVar8 + 4),acStack_144,__n,0x40,
                     (sockaddr *)(*(int *)(iVar8 + 0x50) + 0x5f8),0x10);
      if (sVar5 < 0) {
        piVar6 = __errno_location();
        pcVar3 = strerror(*piVar6);
        __debug_log(4,DAT_00039aec,DAT_00039af0,0x23c,DAT_00039ae8,pcVar3);
      }
      *(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x5f4) = 0;
    }
    **(undefined4 **)(iVar8 + 0x50) = 0;
    uVar2 = 0;
  }
  return uVar2;
}


/* 00039af4 set_call_wait */

undefined4 set_call_wait(int param_1,int param_2)

{
  undefined4 uVar1;
  char acStack_74 [100];
  
  sprintf(acStack_74,DAT_00039b64,param_2);
  if (param_2 == 1) {
    *(undefined4 *)(param_1 + 0x1a8) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x1a8) = 0;
  }
  uVar1 = DAT_00039b68;
  if (param_2 != 2) {
    uVar1 = DAT_00039b6c;
  }
  gsm_push_command2(param_1,acStack_74,0xffffffff,uVar1,0xd);
  return 0;
}


/* 00039b70 set_call_forward */

undefined4 set_call_forward(int param_1,int param_2,int param_3,char *param_4,uint param_5)

{
  char cVar1;
  size_t sVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  char acStack_88 [100];
  
  uVar6 = *(uint *)(param_1 + 0x154);
  sprintf(acStack_88,DAT_00039cd8,param_2,param_3);
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  if (param_3 == 3) {
    *(undefined4 *)(param_1 + 0x180) = 3;
    sVar2 = strlen(acStack_88);
    sprintf(acStack_88 + sVar2,DAT_00039cdc,param_4);
    uVar4 = param_5;
    if (param_5 != 0) {
      uVar4 = 1;
    }
    if (param_2 == 2) {
      uVar4 = uVar4 & 1;
    }
    else {
      uVar4 = 0;
    }
    cVar1 = *param_4;
    if (uVar4 == 0) {
      sVar2 = strlen(acStack_88);
      if (cVar1 == '+') {
        uVar3 = 0x91;
      }
      else {
        uVar3 = 0x81;
      }
      sprintf(acStack_88 + sVar2,DAT_00039ce4,uVar3);
    }
    else {
      sVar2 = strlen(acStack_88);
      if (cVar1 == '+') {
        uVar3 = 0x91;
      }
      else {
        uVar3 = 0x81;
      }
      sprintf(acStack_88 + sVar2,DAT_00039ce0,uVar3,param_5);
    }
  }
  else if (param_3 == 4) {
    sVar2 = strlen(acStack_88);
    sprintf(acStack_88 + sVar2,DAT_00039ce8);
    *(undefined4 *)(param_1 + 0x1a8) = 0;
  }
  else {
    sVar2 = strlen(acStack_88);
    sprintf(acStack_88 + sVar2,DAT_00039ce8);
  }
  if (param_3 == 2) {
    uVar4 = uVar6;
    if (uVar6 != 0) {
      uVar4 = 1;
    }
    if (param_2 == 2) {
      uVar4 = uVar4 & 1;
    }
    else {
      uVar4 = 0;
    }
    pcVar5 = DAT_00039cec;
    if (uVar4 != 0) {
      **(undefined4 **)(uVar6 + 0x50) = 2;
      pcVar5 = DAT_00039cec;
    }
  }
  else {
    pcVar5 = acStack_88 + 3;
  }
  gsm_push_command2(param_1,acStack_88,0xffffffff,pcVar5,0xd);
  return 0;
}


/* 00039cf0 check_call_forward_init */

void check_call_forward_init(int param_1,uint param_2)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  bool bVar5;
  char acStack_34 [32];
  
  bVar5 = param_2 == 2;
  if ((int)param_2 < 3) {
    bVar5 = *(int *)(param_1 + 0x1a0) == 1;
  }
  if (bVar5) {
    do {
      param_2 = param_2 + 1;
      switch(param_2) {
      case 0:
        iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
        pcVar1 = DAT_00039ed8;
        break;
      case 1:
        iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
        pcVar1 = DAT_00039edc;
        break;
      case 2:
        iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
        pcVar1 = DAT_00039ee0;
        break;
      case 3:
        iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
        pcVar1 = DAT_00039ee4;
        break;
      default:
        goto switchD_00039d1c_default;
      }
      sprintf(acStack_34,pcVar1,iVar2 + 1);
switchD_00039d1c_default:
      pcVar1 = (char *)getsyscfg(acStack_34);
      if (pcVar1 != (char *)0x0) {
        iVar2 = strcmp(pcVar1,DAT_00039ee8);
        if (iVar2 != 0) {
          iVar2 = strcmp(pcVar1,DAT_00039efc);
          if (iVar2 == 0) {
            set_fw_flg(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac),1 << (param_2 & 0xff),0);
            iVar2 = fw_flg(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac));
            if (iVar2 == 0) {
              return;
            }
            uVar4 = 4;
            pcVar1 = (char *)0x0;
            goto LAB_00039eac;
          }
          goto LAB_00039eb4;
        }
        switch(param_2) {
        case 0:
          iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
          pcVar1 = DAT_00039eec;
          break;
        case 1:
          iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
          pcVar1 = DAT_00039ef0;
          break;
        case 2:
          iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
          pcVar1 = DAT_00039ef4;
          break;
        case 3:
          iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
          pcVar1 = DAT_00039ef8;
          break;
        default:
          goto switchD_00039da4_default;
        }
        sprintf(acStack_34,pcVar1,iVar2 + 1);
switchD_00039da4_default:
        pcVar1 = (char *)getsyscfg(acStack_34);
        if ((pcVar1 != (char *)0x0) && (sVar3 = strlen(pcVar1), sVar3 != 0)) {
          set_fw_flg(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac),1 << (param_2 & 0xff));
          uVar4 = 3;
LAB_00039eac:
          set_call_forward(param_1,param_2,uVar4,pcVar1,0);
          return;
        }
      }
LAB_00039eb4:
      bVar5 = param_2 == 2;
      if ((int)param_2 < 3) {
        bVar5 = *(int *)(param_1 + 0x1a0) == 1;
      }
    } while (bVar5);
  }
  if (2 < (int)param_2) {
    *(undefined4 *)(param_1 + 0x1a0) = 0;
  }
  return;
}


/* 00039f00 pdu_strtoul */

void * pdu_strtoul(char *param_1)

{
  void *pvVar1;
  size_t sVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  char local_20 [3];
  char local_1d;
  undefined1 local_1c;
  
  pvVar1 = DAT_00039f98;
  iVar5 = 0;
  iVar4 = 0;
  memset(DAT_00039f98,0,0x400);
  sVar2 = strlen(param_1);
  if (0 < (int)sVar2) {
    do {
      local_20[2] = param_1[iVar4];
      local_20[0] = '0';
      local_20[1] = 0x78;
      local_1d = param_1[iVar4 + 1];
      iVar4 = iVar4 + 2;
      local_1c = 0;
      lVar3 = strtol(local_20,(char **)0x0,0);
      *(char *)((int)pvVar1 + iVar5) = (char)lVar3;
      iVar5 = iVar5 + 1;
    } while (iVar4 < (int)sVar2);
  }
  return DAT_00039f98;
}


/* 00039f9c utf8toucs2 */

int utf8toucs2(byte *param_1,int *param_2,undefined1 *param_3,int *param_4)

{
  byte bVar1;
  uint16_t uVar2;
  int iVar3;
  ushort __hostshort;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  int iVar9;
  int iVar10;
  byte *pbVar8;
  
  iVar9 = 0;
  iVar10 = 0;
  if (((param_1 != (byte *)0x0) && (*param_2 != 0 && param_3 != (undefined1 *)0x0)) &&
     (param_4 != (int *)0x0)) {
    if ((0 < *param_2) && (puVar6 = param_3, pbVar8 = param_1, 0 < *param_4)) {
      do {
        pbVar7 = pbVar8 + 1;
        __hostshort = (ushort)*pbVar8;
        if ((__hostshort + 0x20 & 0xff) < 0x10) {
          __hostshort = __hostshort & 0xf;
          iVar3 = 2;
        }
        else if ((__hostshort + 0x40 & 0xff) < 0x20) {
          __hostshort = __hostshort & 0x1f;
          iVar3 = 1;
        }
        else {
          if ((*pbVar8 & 0x80) != 0) {
            if ((__hostshort - 0x80 & 0xff) < 0x40) {
              uVar4 = 0x3f;
LAB_0003a0c0:
              __debug_log(4,DAT_0003a13c,DAT_0003a140,uVar4,DAT_0003a148);
              gb2312_to_ucs2(param_1,param_2,param_3,param_4);
              return 0;
            }
            __debug_log(4,DAT_0003a13c,DAT_0003a140,0x44,DAT_0003a144);
            break;
          }
          iVar3 = 0;
        }
        iVar9 = iVar9 + 1;
        if (iVar3 != 0) {
          do {
            bVar1 = *pbVar7;
            iVar3 = iVar3 + -1;
            __hostshort = bVar1 & 0x3f | __hostshort << 6;
            pbVar7 = pbVar7 + 1;
            iVar9 = iVar9 + 1;
            if ((bVar1 & 0xc0) != 0x80) {
              uVar4 = 0x4b;
              goto LAB_0003a0c0;
            }
          } while (0 < iVar3);
        }
        if (*param_2 < iVar9) break;
        uVar2 = htons(__hostshort);
        puVar5 = puVar6 + 1;
        *puVar6 = (char)uVar2;
        iVar10 = iVar10 + 2;
        puVar6 = puVar6 + 2;
        *puVar5 = (char)(uVar2 >> 8);
        if ((*param_2 <= iVar9) || (pbVar8 = pbVar7, *param_4 <= iVar10)) break;
      } while( true );
    }
    *param_4 = iVar10;
    *param_2 = iVar9;
  }
  return iVar10;
}


/* 0003a14c long_sms_parser */

void long_sms_parser(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  
  if (param_1 == 0) {
    return;
  }
  cVar1 = *(char *)(param_2 + 1);
  if (cVar1 == '\b' || cVar1 == '\0') {
    if (cVar1 == '\0') {
      *(uint *)(param_1 + 0x508) = (uint)*(byte *)(param_2 + 3);
      *(uint *)(param_1 + 0x50c) = (uint)*(byte *)(param_2 + 4);
      bVar2 = *(byte *)(param_2 + 5);
    }
    else {
      *(uint *)(param_1 + 0x508) =
           (uint)CONCAT11(*(undefined1 *)(param_2 + 4),*(byte *)(param_2 + 3));
      *(uint *)(param_1 + 0x50c) = (uint)*(byte *)(param_2 + 5);
      bVar2 = *(byte *)(param_2 + 6);
    }
    *(uint *)(param_1 + 0x510) = (uint)bVar2;
    return;
  }
  return;
}


/* 0003a19c ucs2toutf8 */

undefined4 ucs2toutf8(undefined4 param_1,uint16_t *param_2,int *param_3,byte *param_4,int *param_5)

{
  uint16_t uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar6 = 0;
  iVar5 = 0;
  uVar7 = (uint)(byte)*param_2;
  if (uVar7 - 5 < 2) {
    if ((byte)param_2[1] == 3) {
      long_sms_parser();
      param_2 = param_2 + 3;
      goto LAB_0003a20c;
    }
    if ((uVar7 - 5 < 2) && ((byte)param_2[1] == 4)) {
      long_sms_parser();
      param_2 = (uint16_t *)((int)param_2 + 7);
      goto LAB_0003a20c;
    }
  }
  if (uVar7 == 8) {
    param_2 = (uint16_t *)((int)param_2 + 9);
  }
LAB_0003a20c:
  if ((((param_2 != (uint16_t *)0x0) && (*param_3 != 0 && param_4 != (byte *)0x0)) &&
      (*param_5 != 0)) && ((0 < *param_3 && (0 < *param_5)))) {
    do {
      uVar1 = ntohs(*param_2);
      uVar7 = (uint)uVar1;
      param_2 = param_2 + 1;
      if (uVar7 < 0x80) {
        *param_4 = (byte)uVar1;
        iVar2 = 0;
      }
      else if (uVar7 < 0x800) {
        *param_4 = ~((byte)~(byte)((((uVar7 << 0x10) >> 0x16) << 0x1a) >> 0x18) >> 2);
        iVar2 = 1;
      }
      else {
        *param_4 = ~((byte)~(byte)((((uVar7 << 0x10) >> 0x1c) << 0x1b) >> 0x18) >> 3);
        iVar2 = 2;
      }
      param_4 = param_4 + 1;
      iVar5 = iVar5 + 1;
      if (iVar2 != 0) {
        uVar3 = iVar2 * 6;
        pbVar4 = param_4;
        do {
          uVar3 = uVar3 - 6;
          iVar2 = iVar2 + -1;
          param_4 = pbVar4 + 1;
          *pbVar4 = ~((byte)~(byte)((((int)uVar7 >> (uVar3 & 0xff) & 0x3fU) << 0x19) >> 0x18) >> 1);
          iVar5 = iVar5 + 1;
          pbVar4 = param_4;
        } while (0 < iVar2);
      }
      iVar6 = iVar6 + 2;
    } while ((iVar6 < *param_3) && (iVar5 < *param_5));
  }
  *param_5 = iVar5;
  *param_3 = iVar6;
  return 0;
}


/* 0003a318 delete_udh */

byte * delete_udh(byte *param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*param_1;
  if (uVar1 - 5 < 2) {
    if (param_1[2] == 3) {
      return param_1 + 6;
    }
    if ((uVar1 - 5 < 2) && (param_1[2] == 4)) {
      return param_1 + 7;
    }
  }
  if (uVar1 == 8) {
    param_1 = param_1 + 9;
  }
  return param_1;
}


/* 0003a360 asciitobit7 */

undefined4 asciitobit7(byte *param_1,uint *param_2,byte *param_3,int *param_4,int param_5)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  iVar5 = 0;
  if (0 < (int)*param_2) {
    do {
      pbVar1 = param_1 + iVar5;
      iVar5 = iVar5 + 1;
      if ((*pbVar1 & 0x80) != 0) {
        utf8toucs2(param_1,param_2,param_3,param_4);
        return 8;
      }
    } while (iVar5 < (int)*param_2);
  }
  uVar4 = *param_2;
  if (0xa0 < (int)uVar4) {
    return 4;
  }
  if (param_5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 7;
    uVar4 = uVar4 + 7;
  }
  *param_2 = uVar4;
  iVar5 = 0;
  if (((int)uVar6 <= (int)uVar4) && (uVar4 = 0, 0 < *param_4)) {
    do {
      pbVar1 = param_1;
      switch(*param_1) {
      case 0x24:
        bVar3 = 2;
        goto LAB_0003a5e8;
      default:
        goto switchD_0003a404_caseD_25;
      case 0x40:
        if (param_1[-1] != 0x1b) {
          bVar3 = 0;
          goto LAB_0003a5e8;
        }
        goto switchD_0003a404_caseD_25;
      case 0x5b:
        param_1[-1] = 0x1b;
        bVar3 = 0x3c;
        break;
      case 0x5c:
        param_1[-1] = 0x1b;
        bVar3 = 0x2f;
        break;
      case 0x5d:
        param_1[-1] = 0x1b;
        bVar3 = 0x3e;
        break;
      case 0x5e:
        param_1[-1] = 0x1b;
        bVar3 = 0x14;
        break;
      case 0x5f:
        bVar3 = 0x11;
LAB_0003a5e8:
        *param_1 = bVar3;
        goto switchD_0003a404_caseD_25;
      case 0x7b:
        param_1[-1] = 0x1b;
        bVar3 = 0x28;
        break;
      case 0x7c:
        param_1[-1] = 0x1b;
        bVar3 = 0x40;
        break;
      case 0x7d:
        param_1[-1] = 0x1b;
        bVar3 = 0x29;
        break;
      case 0x7e:
        param_1[-1] = 0x1b;
        bVar3 = 0x3d;
      }
      *param_1 = bVar3;
      *param_2 = *param_2 + 1;
      pbVar1 = param_1 + -1;
switchD_0003a404_caseD_25:
      uVar2 = uVar6 & 7;
      uVar6 = uVar6 + 1;
      param_1 = pbVar1 + 1;
      uVar7 = (uint)*pbVar1;
      if (uVar2 != 0) {
        *param_3 = (byte)uVar4 | *pbVar1 << (8 - uVar2 & 0xff);
        iVar5 = iVar5 + 1;
        uVar7 = (int)(uint)*pbVar1 >> uVar2 & 0xff;
        param_3 = param_3 + 1;
      }
    } while (((int)uVar6 <= (int)*param_2) && (uVar4 = uVar7, iVar5 < *param_4));
  }
  if ((int)uVar6 < (int)*param_2) {
    *param_2 = uVar6;
  }
  else {
    *param_2 = *param_2;
  }
  if (iVar5 < *param_4) {
    *param_4 = iVar5;
  }
  else {
    *param_4 = *param_4;
  }
  return 4;
}


/* 0003a6c4 bit7toascii */

int bit7toascii(undefined4 param_1,byte *param_2,int *param_3,byte *param_4,int *param_5)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int local_17c;
  int local_174;
  byte local_170 [332];
  
  iVar6 = 0;
  memset(local_170,0,DAT_0003b04c);
  uVar3 = (uint)*param_2;
  iVar11 = 0;
  local_17c = 0;
  uVar8 = 0;
  local_174 = 0;
  uVar10 = 0;
  pbVar4 = param_4;
  if (uVar3 - 5 < 2) {
    if (param_2[2] == 3) {
      long_sms_parser(param_1,param_2);
      pbVar4 = param_2 + 6;
      param_2 = param_2 + 7;
      *param_4 = *pbVar4 >> 1;
      iVar11 = 1;
      local_174 = 1;
      *param_3 = *param_3 + -6;
      *param_5 = *param_5 + -7;
      pbVar4 = param_4 + 1;
      goto LAB_0003a7f0;
    }
    if ((uVar3 - 5 < 2) && (param_2[2] == 4)) {
      long_sms_parser(param_1,param_2);
      *param_3 = *param_3 + -7;
      param_2 = param_2 + 7;
      *param_5 = *param_5 + -8;
      goto LAB_0003a7f0;
    }
  }
  if ((uVar3 == 3) && (param_2[1] == 0x24)) {
    *param_3 = *param_3 + -4;
    local_174 = 1;
    pbVar5 = param_2 + 4;
    uVar8 = 5;
    param_2 = param_2 + 5;
    uVar10 = (uint)(*pbVar5 >> 3);
  }
LAB_0003a7f0:
  if ((local_174 < *param_3) && (iVar7 = iVar11, iVar11 < *param_5)) {
    while( true ) {
      *pbVar4 = ((byte)uVar10 | *param_2 << (uVar8 & 0xff)) & 0x7f;
      iVar11 = iVar7 + 1;
      uVar9 = uVar8 + 1;
      uVar3 = (int)(uint)*param_2 >> (7 - uVar8 & 0xff);
      uVar10 = uVar3 & 0xff;
      if (iVar11 == *param_5) break;
      local_174 = local_174 + 1;
      pbVar5 = pbVar4 + 1;
      uVar8 = uVar9;
      if (uVar9 == 7) {
        uVar10 = 0;
        pbVar4[1] = (byte)uVar3;
        iVar11 = iVar7 + 2;
        pbVar5 = pbVar4 + 2;
        uVar8 = uVar10;
      }
      pbVar4 = pbVar5;
      param_2 = param_2 + 1;
      if ((*param_3 <= local_174) || (iVar7 = iVar11, *param_5 <= iVar11)) break;
    }
  }
  if (0 < iVar11) {
    do {
      bVar2 = param_4[local_17c];
      iVar1 = local_17c + 1;
      iVar7 = iVar6;
      switch(bVar2) {
      case 0:
        bVar2 = 0x40;
        goto switchD_0003a8b4_caseD_a;
      case 1:
        local_170[iVar6] = 0xc2;
        bVar2 = 0xa3;
        break;
      case 2:
        bVar2 = 0x24;
        goto switchD_0003a8b4_caseD_a;
      case 3:
        bVar2 = 0xc2;
        goto LAB_0003ac10;
      case 4:
        local_170[iVar6] = 0xc3;
        bVar2 = 0xa8;
        break;
      case 5:
        local_170[iVar6] = 0xc3;
        bVar2 = 0xa9;
        break;
      case 6:
        local_170[iVar6] = 0xc3;
        bVar2 = 0xb9;
        break;
      case 7:
        local_170[iVar6] = 0xc3;
        bVar2 = 0xac;
        break;
      case 8:
        local_170[iVar6] = 0xc3;
        bVar2 = 0xb2;
        break;
      case 9:
        local_170[iVar6] = 0xc3;
        bVar2 = 0x87;
        break;
      default:
        goto switchD_0003a8b4_caseD_a;
      case 0xb:
        local_170[iVar6] = 0xc3;
        bVar2 = 0x98;
        break;
      case 0xc:
        local_170[iVar6] = 0xc3;
        bVar2 = 0xb8;
        break;
      case 0xe:
        local_170[iVar6] = 0xc3;
        bVar2 = 0x85;
        break;
      case 0xf:
        bVar2 = 0xc3;
LAB_0003ac10:
        local_170[iVar6] = bVar2;
        bVar2 = 0xa5;
        break;
      case 0x11:
        bVar2 = 0x5f;
        goto switchD_0003a8b4_caseD_a;
      case 0x1b:
        local_17c = iVar1;
        switch(param_4[iVar1]) {
        case 0x14:
          bVar2 = 0x5e;
          break;
        default:
          local_170[iVar6] = param_4[iVar1];
          goto LAB_0003affc;
        case 0x28:
          bVar2 = 0x7b;
          break;
        case 0x29:
          bVar2 = 0x7d;
          break;
        case 0x2f:
          bVar2 = 0x5c;
          break;
        case 0x3c:
          bVar2 = 0x5b;
          break;
        case 0x3d:
          bVar2 = 0x7e;
          break;
        case 0x3e:
          bVar2 = 0x5d;
          break;
        case 0x40:
          bVar2 = 0x7c;
          break;
        case 0x65:
          iVar7 = iVar6 + 2;
          local_170[iVar6] = 0xe2;
          local_170[iVar6 + 1] = 0x82;
          local_170[iVar6 + 2] = 0xac;
          __debug_log(3,DAT_0003b054,DAT_0003b058,DAT_0003b05c,DAT_0003b050);
          goto LAB_0003affc;
        }
switchD_0003a8b4_caseD_a:
        local_170[iVar6] = bVar2;
        goto LAB_0003affc;
      case 0x1c:
        local_170[iVar6] = 0xc3;
        bVar2 = 0x86;
        break;
      case 0x1d:
        local_170[iVar6] = 0xc3;
        bVar2 = 0xa6;
        break;
      case 0x1e:
        local_170[iVar6] = 0xc3;
        bVar2 = 0x9f;
        break;
      case 0x1f:
        local_170[iVar6] = 0xc3;
        bVar2 = 0x89;
        break;
      case 0x24:
        bVar2 = 0xc2;
        goto LAB_0003ad74;
      case 0x40:
        local_170[iVar6] = 0xc2;
        bVar2 = 0xa1;
        break;
      case 0x5b:
        local_170[iVar6] = 0xc3;
        bVar2 = 0x84;
        break;
      case 0x5c:
        local_170[iVar6] = 0xc3;
        bVar2 = 0x96;
        break;
      case 0x5d:
        local_170[iVar6] = 0xc3;
        bVar2 = 0x91;
        break;
      case 0x5e:
        local_170[iVar6] = 0xc3;
        bVar2 = 0x9c;
        break;
      case 0x5f:
        local_170[iVar6] = 0xc2;
        bVar2 = 0xa7;
        break;
      case 0x60:
        local_170[iVar6] = 0xc2;
        bVar2 = 0xbf;
        break;
      case 0x7b:
        bVar2 = 0xc3;
LAB_0003ad74:
        local_170[iVar6] = bVar2;
        bVar2 = 0xa4;
        break;
      case 0x7c:
        local_170[iVar6] = 0xc3;
        bVar2 = 0xb6;
        break;
      case 0x7d:
        local_170[iVar6] = 0xc3;
        bVar2 = 0xb1;
        break;
      case 0x7e:
        local_170[iVar6] = 0xc3;
        bVar2 = 0xbc;
        break;
      case 0x7f:
        local_170[iVar6] = 0xc3;
        bVar2 = 0xa0;
      }
      local_170[iVar6 + 1] = bVar2;
      iVar7 = iVar6 + 1;
LAB_0003affc:
      local_17c = local_17c + 1;
      iVar6 = iVar7 + 1;
    } while (local_17c < iVar11);
  }
  local_170[iVar6] = 0;
  strcpy((char *)param_4,(char *)local_170);
  *param_3 = local_174;
  *param_5 = iVar6;
  return iVar6;
}


/* 0003b060 check_code */

undefined4 check_code(byte *param_1)

{
  byte bVar1;
  
  bVar1 = *param_1;
  while( true ) {
    if (bVar1 == 0) {
      return 1;
    }
    param_1 = param_1 + 1;
    if ((bVar1 & 0x80) != 0) break;
    bVar1 = *param_1;
  }
  return 8;
}


/* 0003b090 FUN_0003b090 */

byte * FUN_0003b090(byte *param_1,char *param_2,int param_3,uint *param_4)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  size_t sVar4;
  long lVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  char local_1c;
  char local_1b;
  undefined1 local_1a;
  
  local_1a = 0;
  local_1c = '\0';
  local_1b = 0;
  if (*param_2 == '+') {
    param_2 = param_2 + 1;
    if (param_3 == 0) {
      sVar4 = strlen(param_2);
      bVar3 = (byte)sVar4;
    }
    else {
      sVar4 = strlen(param_2);
      bVar3 = (char)(sVar4 + 1 >> 1) + 1;
    }
    *param_1 = bVar3;
    if (param_4 != (uint *)0x0) {
      *param_4 = (uint)*param_1;
    }
    bVar3 = 0x91;
  }
  else {
    if (param_3 == 0) {
      sVar4 = strlen(param_2);
      bVar3 = (byte)sVar4;
    }
    else {
      sVar4 = strlen(param_2);
      bVar3 = (char)(sVar4 + 1 >> 1) + 1;
    }
    *param_1 = bVar3;
    if (param_4 != (uint *)0x0) {
      *param_4 = (uint)*param_1;
    }
    bVar3 = 0x81;
  }
  pbVar6 = param_1 + 2;
  param_1[1] = bVar3;
  sVar4 = strlen(param_2);
  uVar2 = sVar4 + 1 >> 1;
  pbVar7 = pbVar6;
  iVar8 = 1;
  if (uVar2 != 0) {
    do {
      local_1c = param_2[1];
      local_1b = *param_2;
      if (local_1c == '\0') {
        local_1c = 'F';
      }
      param_2 = param_2 + 2;
      pbVar6 = pbVar7 + 1;
      lVar5 = strtol(&local_1c,(char **)0x0,0x10);
      *pbVar7 = (byte)lVar5;
    } while ((local_1c != 'F') &&
            (bVar1 = iVar8 < (int)uVar2, pbVar7 = pbVar6, iVar8 = iVar8 + 1, bVar1));
  }
  return pbVar6;
}


/* 0003b1cc FUN_0003b1cc */

int FUN_0003b1cc(byte *param_1,int param_2,undefined1 *param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int local_18;
  int local_14;
  
  local_18 = 0;
  bVar1 = *param_1;
  if (bVar1 == 0x91) {
    *param_3 = 0x2b;
    local_18 = 1;
  }
  else if ((bVar1 != 0xa1 && bVar1 != 0x81) && ((bVar1 & 0xf0) == 0xd0)) {
    local_14 = param_2 + -1;
    local_18 = 0x20;
    memset(param_3,0,0x20);
    iVar3 = bit7toascii(0,param_1 + 1,&local_14,param_3,&local_18);
    return iVar3;
  }
  local_14 = param_2 + -1;
  pbVar2 = param_1 + 1;
  while (0 < local_14) {
    local_14 = local_14 + -1;
    iVar3 = sprintf(param_3 + local_18,DAT_0003b324,*pbVar2 & 0xf,(uint)(*pbVar2 >> 4));
    local_18 = local_18 + iVar3;
    pbVar2 = pbVar2 + 1;
  }
  if (param_3[local_18 + -1] == 'f') {
    param_3[local_18 + -1] = 0;
    local_18 = local_18 + -1;
  }
  return local_18;
}


/* 0003b328 FUN_0003b328 */

undefined4 FUN_0003b328(undefined1 *param_1,char *param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  byte local_1c [8];
  
  puVar2 = &stack0xffffffec;
  do {
    puVar2[-8] = *param_1;
    puVar2[-8] = (byte)puVar2[-8] >> 4 | puVar2[-8] << 4;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  } while ((int)puVar2 <= (int)&stack0xfffffff2);
  if ((local_1c[6] & 0xf0) == 0) {
    uVar1 = 0x2b;
  }
  else {
    uVar1 = 0x2d;
  }
  sprintf(param_2,DAT_0003b3b0,(uint)local_1c[0],(uint)local_1c[1],(uint)local_1c[2],
          (uint)local_1c[3],(uint)local_1c[4],(uint)local_1c[5],uVar1,local_1c[6] & 0xf);
  return 0;
}


/* 0003b3b4 gsm_pdu_encode */

/* WARNING: Type propagation algorithm not settling */

void gsm_pdu_encode(byte *param_1,uint param_2,undefined4 param_3,int param_4,int param_5,
                   int param_6)

{
  undefined1 uVar1;
  char *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  size_t sVar6;
  undefined1 *puVar7;
  uint uVar8;
  int local_30;
  uint local_2c [2];
  
  uVar8 = 0xff;
  local_2c[1] = 0;
  local_30 = 0x8c;
  local_2c[0] = param_2;
  pcVar2 = (char *)get_syscfg(DAT_0003b6c8,*(int *)(*(int *)(param_6 + 0x10c) + 0x2ac) + 1);
  puVar4 = DAT_0003b6cc;
  if (((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) && (uVar8 = atoi(pcVar2), 0xff < uVar8)) {
    uVar8 = 0xff;
  }
  memset(DAT_0003b6cc,0,DAT_0003b6d0);
  pcVar2 = (char *)get_syscfg(DAT_0003b6d4,*(int *)(*(int *)(param_6 + 0x10c) + 0x2ac) + 1);
  if (((pcVar2 == (char *)0x0) || (iVar3 = atoi(pcVar2), iVar3 != 1)) ||
     ((param_6 == -0x1bc || (*(char *)(param_6 + 0x1bc) == '\0')))) {
    *puVar4 = 0;
    puVar4 = DAT_0003b6d8;
  }
  else {
    puVar4 = (undefined1 *)FUN_0003b090(DAT_0003b6cc,param_6 + 0x1bc,1,local_2c + 1);
  }
  pcVar2 = (char *)getsyscfg(DAT_0003b6dc);
  if ((pcVar2 == (char *)0x0) || (iVar3 = strcmp(pcVar2,DAT_0003b6e0), iVar3 != 0)) {
    if (param_5 == 2) {
      uVar1 = 0x71;
    }
    else {
      uVar1 = 0x31;
    }
  }
  else if (param_5 == 2) {
    uVar1 = 0x51;
  }
  else {
    uVar1 = 0x11;
  }
  *puVar4 = uVar1;
  puVar4[1] = 0;
  puVar4 = (undefined1 *)FUN_0003b090(puVar4 + 2,param_3,0,0);
  puVar7 = puVar4 + 1;
  *puVar4 = 0;
  uVar1 = (undefined1)uVar8;
  if (param_4 == 3) {
    if (param_5 == 1) {
      uVar5 = 0x18;
    }
    else {
      uVar5 = 8;
    }
    *puVar7 = uVar5;
    puVar4[2] = uVar1;
    local_2c[0] = strlen((char *)param_1);
    uVar1 = utf8toucs2(param_1,local_2c,puVar4 + 4,&local_30);
    puVar4[3] = uVar1;
    puVar7 = puVar4 + (byte)puVar4[3] + 3;
    goto LAB_0003b6ac;
  }
  if (param_4 == 8) {
    if (param_5 == 1) {
      *puVar7 = 0x18;
    }
    if (param_5 != 1) {
      *puVar7 = 8;
    }
    puVar7 = puVar4 + 3;
    puVar4[2] = uVar1;
    if (0x8b < (int)local_2c[0]) {
      local_2c[0] = 0x8c;
    }
    puVar4[3] = (char)local_2c[0];
    memcpy(puVar4 + 4,param_1,local_2c[0]);
  }
  else {
    if (param_4 == 4) {
      if (param_5 == 1) {
        *puVar7 = 0x10;
      }
      if (param_5 != 1) {
        *puVar7 = 0;
      }
      puVar4[2] = uVar1;
      uVar8 = local_2c[0] & 7;
      if (uVar8 != 0) {
        uVar8 = 1;
      }
      sVar6 = uVar8 + ((int)(local_2c[0] * 7 + ((uint)((int)(local_2c[0] * 7) >> 0x1f) >> 0x1d)) >>
                      3);
      if (0x8b < (int)sVar6) {
        sVar6 = 0x8c;
      }
      puVar4[3] = (char)local_2c[0];
      puVar7 = puVar4 + sVar6 + 3;
      memcpy(puVar4 + 4,param_1,sVar6);
      goto LAB_0003b6ac;
    }
    if (param_4 != 1) goto LAB_0003b6ac;
    sVar6 = 0;
    if (param_5 == 2) {
      sVar6 = *param_1 + 1;
      local_2c[0] = local_2c[0] - sVar6;
      memcpy(puVar4 + 4,param_1,sVar6);
    }
    asciitobit7(param_1 + sVar6,local_2c,puVar7 + sVar6 + 3,&local_30,0);
    if (param_5 == 1) {
      *puVar7 = 0x10;
    }
    else {
      *puVar7 = 0;
    }
    puVar4[2] = uVar1;
    puVar4[3] = (char)local_2c[0] + (char)sVar6;
    puVar7 = puVar4 + 4;
    local_2c[0] = local_30 + sVar6;
  }
  puVar7 = puVar7 + local_2c[0];
LAB_0003b6ac:
  *DAT_0003b6e4 = puVar7 + (1 - (int)DAT_0003b6cc);
  return;
}


/* 0003b6e8 cdma_pdu_encode */

byte * cdma_pdu_encode(char *param_1,size_t param_2,char *param_3,int param_4)

{
  undefined1 *__s;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  tm *ptVar8;
  size_t __n;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  char *pcVar15;
  byte *pbVar16;
  int iVar17;
  undefined4 local_30;
  size_t local_2c;
  time_t local_28;
  
  local_30 = 0x8c;
  local_2c = param_2;
  local_28 = time((time_t *)0x0);
  ptVar8 = localtime(&local_28);
  uVar1 = DAT_0003ba84;
  __s = DAT_0003ba80;
  __debug_log(3,DAT_0003ba8c,DAT_0003ba90,DAT_0003ba88,DAT_0003ba84);
  memset(__s,0,DAT_0003ba94);
  __n = strlen(param_3);
  *__s = (char)__n;
  strncat(__s + 1,param_3,__n);
  iVar13 = ptVar8->tm_year + -100;
  cVar5 = __divsi3(iVar13,10);
  cVar6 = __modsi3(iVar13,10);
  pcVar14 = __s + 1 + __n;
  *pcVar14 = cVar5 * '\x10' + cVar6;
  pcVar15 = pcVar14 + 1;
  *pcVar15 = (char)ptVar8->tm_mon + '\x01';
  cVar5 = *pcVar15;
  cVar6 = __udivsi3(cVar5,10);
  cVar5 = __umodsi3(cVar5,10);
  *pcVar15 = cVar6 * '\x10' + cVar5;
  pcVar15 = pcVar14 + 2;
  *pcVar15 = (char)ptVar8->tm_mday;
  cVar5 = *pcVar15;
  cVar6 = __udivsi3(cVar5,10);
  cVar5 = __umodsi3(cVar5,10);
  *pcVar15 = cVar6 * '\x10' + cVar5;
  pcVar15 = pcVar14 + 3;
  *pcVar15 = (char)ptVar8->tm_hour;
  cVar5 = *pcVar15;
  cVar6 = __udivsi3(cVar5,10);
  cVar5 = __umodsi3(cVar5,10);
  *pcVar15 = cVar6 * '\x10' + cVar5;
  pcVar15 = pcVar14 + 4;
  *pcVar15 = (char)ptVar8->tm_min;
  cVar5 = *pcVar15;
  cVar6 = __udivsi3(cVar5,10);
  cVar5 = __umodsi3(cVar5,10);
  *pcVar15 = cVar6 * '\x10' + cVar5;
  pcVar15 = pcVar14 + 5;
  *pcVar15 = (char)ptVar8->tm_sec;
  cVar5 = *pcVar15;
  cVar6 = __udivsi3(cVar5,10);
  cVar5 = __umodsi3(cVar5,10);
  uVar2 = DAT_0003ba98;
  *pcVar15 = cVar6 * '\x10' + cVar5;
  iVar13 = ptVar8->tm_year + -100;
  iVar9 = ptVar8->tm_mon;
  iVar10 = ptVar8->tm_mday;
  iVar11 = ptVar8->tm_hour;
  iVar12 = ptVar8->tm_min;
  iVar17 = ptVar8->tm_sec;
  __debug_log(4,DAT_0003ba8c,DAT_0003ba90,DAT_0003ba9c,uVar2,iVar13,iVar9,iVar10,iVar11,iVar12,
              iVar17);
  pcVar15 = pcVar14 + 7;
  pcVar14[6] = '\x01';
  pcVar14[8] = '\0';
  pcVar14[9] = '\0';
  pcVar14[10] = '\0';
  pcVar14[0xb] = '\0';
  pcVar14[0xc] = '\x01';
  pbVar16 = (byte *)(pcVar14 + 0xe);
  pcVar14[0xd] = '\0';
  uVar4 = DAT_0003baa8;
  uVar3 = DAT_0003ba90;
  uVar2 = DAT_0003ba8c;
  if (param_4 == 3) {
    *pcVar15 = '\x06';
    __debug_log(3,uVar2,uVar3,0x33c,uVar1,iVar13,iVar9,iVar10,iVar11,iVar12,iVar17);
    local_2c = strlen(param_1);
    bVar7 = utf8toucs2(param_1,&local_2c,pcVar14 + 0xf,&local_30);
    *pbVar16 = bVar7;
    local_2c = (size_t)*pbVar16;
    pbVar16 = pbVar16 + local_2c;
  }
  else if (param_4 == 8) {
    *pcVar15 = '\x06';
    __debug_log(3,uVar2,uVar3,0x344,uVar1,iVar13,iVar9,iVar10,iVar11,iVar12,iVar17);
    if (0x8b < (int)local_2c) {
      local_2c = 0x8c;
    }
    *pbVar16 = (byte)local_2c;
    memcpy(pcVar14 + 0xf,param_1,local_2c);
    pbVar16 = pbVar16 + local_2c;
    __debug_log(4,DAT_0003ba8c,DAT_0003ba90,DAT_0003baa4,DAT_0003baa0,local_2c,iVar9,iVar10,iVar11,
                iVar12,iVar17);
  }
  else {
    *pcVar15 = '\x01';
    __debug_log(3,uVar2,uVar3,uVar4,uVar1,iVar13,iVar9,iVar10,iVar11,iVar12,iVar17);
    *pbVar16 = (byte)local_2c;
    memcpy(pcVar14 + 0xf,param_1,local_2c);
    pbVar16 = pbVar16 + local_2c;
  }
  pbVar16 = pbVar16 + (1 - (int)DAT_0003ba80);
  *DAT_0003baac = pbVar16;
  __debug_log(4,DAT_0003ba8c,DAT_0003ba90,DAT_0003bab4,DAT_0003bab0,pbVar16,iVar9,iVar10,iVar11,
              iVar12,iVar17);
  return pbVar16;
}


/* 0003bab8 pdu_udh_encode */

void pdu_udh_encode(int param_1,int param_2,undefined4 param_3,int param_4,undefined1 param_5,
                   int param_6,int param_7,int param_8)

{
  char *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  undefined1 *__dest;
  uint uVar5;
  bool bVar6;
  int local_2c;
  size_t local_28;
  
  uVar5 = 0xff;
  local_28 = 0;
  local_2c = 0xa0;
  pcVar1 = (char *)get_syscfg(DAT_0003bdb0,*(int *)(*(int *)(param_8 + 0x10c) + 0x2ac) + 1);
  puVar3 = DAT_0003bdb4;
  if (((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) && (uVar5 = atoi(pcVar1), 0xff < uVar5)) {
    uVar5 = 0xff;
  }
  memset(DAT_0003bdb4,0,DAT_0003bdb8);
  pcVar1 = (char *)get_syscfg(DAT_0003bdbc,*(int *)(*(int *)(param_8 + 0x10c) + 0x2ac) + 1);
  if (((pcVar1 == (char *)0x0) || (iVar2 = atoi(pcVar1), iVar2 != 1)) ||
     ((param_8 == -0x1bc || (*(char *)(param_8 + 0x1bc) == '\0')))) {
    *puVar3 = 0;
    puVar3 = DAT_0003bdc0;
  }
  else {
    puVar3 = (undefined1 *)FUN_0003b090(DAT_0003bdb4,param_8 + 0x1bc,1,0);
  }
  pcVar1 = (char *)getsyscfg(DAT_0003bdc4);
  if ((pcVar1 == (char *)0x0) || (iVar2 = strcmp(pcVar1,DAT_0003bdc8), iVar2 != 0)) {
    uVar4 = 0x71;
  }
  else {
    uVar4 = 0x51;
  }
  *puVar3 = uVar4;
  puVar3[1] = 0;
  puVar3 = (undefined1 *)FUN_0003b090(puVar3 + 2,param_3,0,0);
  __dest = puVar3 + 1;
  *puVar3 = 0;
  if (param_4 == 8) {
    if (param_7 == 1) {
      *__dest = 0x18;
    }
    local_28 = param_2 + param_6 * -0x86 + 0x86;
    if (param_7 != 1) {
      *__dest = 8;
    }
    if (0x85 < (int)local_28) {
      local_28 = 0x86;
    }
    puVar3[2] = (char)uVar5;
    puVar3[3] = (char)local_28 + '\x06';
    puVar3[4] = 5;
    puVar3[5] = 0;
    puVar3[6] = 3;
    if ((param_6 == 1) &&
       (iVar2 = *(int *)(param_8 + 0x8dc), *(int *)(param_8 + 0x8dc) = iVar2 + 1, 0xff < iVar2)) {
      *(undefined4 *)(param_8 + 0x8dc) = 0;
    }
    puVar3[7] = *(undefined1 *)(param_8 + 0x8dc);
    puVar3[8] = param_5;
    __dest = puVar3 + 10;
    puVar3[9] = (char)param_6;
    memcpy(__dest,(void *)(param_1 + param_6 * 0x86 + -0x86),local_28);
  }
  else if (param_4 == 4) {
    if (param_7 == 1) {
      *__dest = 0x10;
    }
    param_2 = param_2 + param_6 * -0x99;
    iVar2 = param_2 + 0x99;
    if (param_7 != 1) {
      *__dest = 0;
    }
    bVar6 = param_2 < 0;
    if (iVar2 < 0x9a) {
      param_2 = param_2 + 0xa0;
    }
    if (iVar2 != 0x99 && bVar6 == SBORROW4(iVar2,0x99)) {
      param_2 = 0xa0;
    }
    puVar3[2] = (char)uVar5;
    local_28 = 0x86;
    local_2c._0_1_ = (undefined1)param_2;
    puVar3[3] = (undefined1)local_2c;
    puVar3[4] = 5;
    puVar3[5] = 0;
    puVar3[6] = 3;
    if ((param_6 == 1) &&
       (iVar2 = *(int *)(param_8 + 0x8dc), *(int *)(param_8 + 0x8dc) = iVar2 + 1, 0xff < iVar2)) {
      *(undefined4 *)(param_8 + 0x8dc) = 0;
    }
    puVar3[7] = *(undefined1 *)(param_8 + 0x8dc);
    puVar3[8] = param_5;
    __dest = puVar3 + 10;
    puVar3[9] = (char)param_6;
    local_2c = param_2 + -7;
    asciitobit7(param_1 + param_6 * 0x99 + -0x99,&local_2c,__dest,&local_28,param_6);
  }
  *DAT_0003bdcc = __dest + (local_28 - (int)DAT_0003bdb4);
  return;
}


/* 0003bdd0 text_udh_encode */

void text_udh_encode(int param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  char *__s;
  undefined1 *puVar1;
  int iVar2;
  void *__src;
  undefined1 *puVar3;
  char *pcVar4;
  bool bVar5;
  size_t local_2c;
  int local_28;
  
  __s = DAT_0003bf90;
  local_2c = 0;
  local_28 = 0xa0;
  memset(DAT_0003bf90,0,DAT_0003bf94);
  if (param_3 == 8) {
    local_2c = param_2 + param_5 * -0x86 + 0x86;
    if (0x85 < (int)local_2c) {
      local_2c = 0x86;
    }
    *__s = '\x05';
    __s[1] = '\0';
    __s[2] = '\x03';
    __s[3] = '\0';
    __s[4] = (char)param_4;
    __s[5] = (char)param_5;
    memcpy(__s + 6,(void *)(param_1 + param_5 * 0x86 + -0x86),local_2c);
    pcVar4 = __s + 6;
  }
  else if (param_3 == 1) {
    local_2c = param_2 + param_5 * -0x99 + 0x99;
    if (0x98 < (int)local_2c) {
      local_2c = 0x99;
    }
    __src = (void *)(param_1 + param_5 * 0x99 + -0x99);
    snprintf(__s,8,DAT_0003bf98,param_5,param_4);
    memcpy(__s + 7,__src,local_2c);
    __debug_log(4,DAT_0003bfa0,DAT_0003bfa4,DAT_0003bfa8,DAT_0003bf9c,__src);
    pcVar4 = __s + 7;
  }
  else {
    pcVar4 = __s;
    if (param_3 == 4) {
      local_28 = param_2 + param_5 * -0x99;
      iVar2 = local_28 + 0x99;
      bVar5 = local_28 < 0;
      local_2c = 0x8c;
      if (iVar2 < 0x9a) {
        local_28 = local_28 + 0xa0;
      }
      if (iVar2 != 0x99 && bVar5 == SBORROW4(iVar2,0x99)) {
        local_28 = 0xa0;
      }
      *__s = '\x05';
      puVar1 = DAT_0003bfac;
      puVar3 = DAT_0003bfac + 1;
      *DAT_0003bfac = 0;
      *puVar3 = 3;
      puVar1[2] = 0;
      puVar1[3] = (char)param_4;
      pcVar4 = puVar1 + 5;
      puVar1[4] = (char)param_5;
      asciitobit7(param_1 + param_5 * 0x99 + -0x99,&local_28,pcVar4,&local_2c,param_5);
    }
  }
  *DAT_0003bfb0 = pcVar4 + (local_2c - (int)__s);
  return;
}


/* 0003bfb4 gsm_pdu_decode_to_utf8 */

undefined4 gsm_pdu_decode_to_utf8(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  uint uVar3;
  size_t __n;
  byte *pbVar4;
  byte *__dest;
  size_t local_24;
  uint local_20;
  
  __n = DAT_0003c154;
  __dest = (byte *)(param_2 + 0x6e);
  local_24 = DAT_0003c154;
  memset(__dest,0,DAT_0003c154);
  pbVar1 = (byte *)pdu_strtoul(param_1);
  local_20 = (uint)*pbVar1;
  pbVar1 = pbVar1 + 1;
  *(byte *)(param_2 + 3) = *pbVar1;
  FUN_0003b1cc(pbVar1,local_20,param_2 + 0x30);
  pbVar1 = pbVar1 + local_20;
  *(byte *)(param_2 + 1) = *pbVar1;
  local_20 = ((int)((uint)pbVar1[1] + (pbVar1[1] & 1)) >> 1) + 1;
  FUN_0003b1cc(pbVar1 + 2,local_20,param_2 + 0x10);
  pbVar4 = pbVar1 + 2 + local_20;
  *(byte *)(param_2 + 5) = *pbVar4;
  *(byte *)(param_2 + 6) = pbVar4[1];
  FUN_0003b328(pbVar4 + 2,param_2 + 0x50);
  pbVar1 = pbVar4 + 10;
  local_20 = (uint)pbVar4[9];
  if ((*(byte *)(param_2 + 6) & 0xc) == 8) {
    ucs2toutf8(param_2,pbVar1,&local_20,__dest,&local_24);
    uVar2 = delete_udh(pbVar1);
    ucs2str_to_gb2312str(uVar2,&local_20,param_2 + 0x1b8,&local_24);
    *(undefined4 *)(param_2 + 8) = 8;
  }
  else {
    if ((*(byte *)(param_2 + 6) & 0xc) == 0) {
      uVar3 = local_20 & 7;
      if ((pbVar4[9] & 7) != 0) {
        uVar3 = 1;
      }
      local_24 = local_20;
      local_20 = uVar3 + ((int)(local_20 * 7) >> 3);
      bit7toascii(param_2,pbVar1,&local_20,__dest,&local_24);
      pbVar1 = __dest;
    }
    else {
      strncpy((char *)__dest,(char *)pbVar1,local_20);
      __n = local_20;
    }
    strncpy((char *)(param_2 + 0x1b8),(char *)pbVar1,__n);
    *(undefined4 *)(param_2 + 8) = 1;
  }
  return *(undefined4 *)(param_2 + 8);
}


/* 0003c158 cdma_sms_decode */

void cdma_sms_decode(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  
  do {
    pcVar5 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar5;
  } while (cVar1 != '\"');
  cVar1 = *pcVar5;
  pcVar6 = (char *)(param_2 + 0x10);
  while (cVar1 != '\"') {
    *pcVar6 = cVar1;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
    cVar1 = *pcVar5;
  }
  do {
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != ',');
  pcVar2 = strchr(pcVar6,0x22);
  if (pcVar2 != (char *)0x0) {
    do {
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar6;
    } while (cVar1 != '\"');
  }
  pcVar2 = strchr(pcVar6,0x22);
  pcVar5 = pcVar6;
  if (pcVar2 != (char *)0x0) {
    do {
      cVar1 = *pcVar5;
      pcVar6 = pcVar5 + 1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\"');
  }
  do {
    cVar1 = *pcVar6;
    pcVar5 = pcVar6 + 1;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != ',');
  do {
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != ',');
  iVar3 = atoi(pcVar6);
  if (iVar3 == 2) {
    uVar4 = 1;
  }
  else {
    uVar4 = 8;
  }
  *(undefined4 *)(param_2 + 8) = uVar4;
  do {
    cVar1 = *pcVar6;
    pcVar5 = pcVar6 + 1;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != ',');
  do {
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != ',');
  pcVar2 = strchr(pcVar6,0x2c);
  if (pcVar2 != (char *)0x0) {
    do {
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar6;
    } while (cVar1 != ',');
  }
  pcVar2 = strchr(pcVar6,0x2c);
  pcVar5 = pcVar6;
  if (pcVar2 != (char *)0x0) {
    do {
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar6;
    } while (cVar1 != ',');
  }
  iVar3 = atoi(pcVar6);
  uVar4 = DAT_0003c29c;
  *(int *)(param_2 + 0xc) = iVar3;
  __debug_log(4,DAT_0003c2a0,DAT_0003c2a4,DAT_0003c2a8,uVar4,iVar3);
  return;
}


/* 0003c2ac cdma_pdu_decode_to_utf8 */

undefined4 cdma_pdu_decode_to_utf8(char *param_1,int param_2)

{
  char *__dest;
  size_t local_14;
  
  __dest = (char *)(param_2 + 0x6e);
  local_14 = DAT_0003c320;
  memset(__dest,0,DAT_0003c320);
  if (*(int *)(param_2 + 8) == 1) {
    strncpy(__dest,param_1,local_14);
  }
  else {
    ucs2toutf8(param_2,param_1,param_2 + 0xc,__dest,&local_14);
  }
  return *(undefined4 *)(param_2 + 8);
}


/* 0003c324 gsm_cds_decode */

uint gsm_cds_decode(undefined4 param_1,uint *param_2,uint *param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  undefined1 auStack_a4 [32];
  undefined1 auStack_84 [32];
  undefined1 auStack_64 [64];
  
  pbVar3 = (byte *)pdu_strtoul();
  pbVar5 = pbVar3 + 1 + *pbVar3;
  FUN_0003b1cc(pbVar3 + 1,(uint)*pbVar3,auStack_64);
  bVar1 = *pbVar5;
  *param_3 = (uint)pbVar5[1];
  iVar4 = ((uint)pbVar5[2] + (pbVar5[2] & 1) >> 1) + 1;
  pbVar3 = pbVar5 + 3 + iVar4;
  FUN_0003b1cc(pbVar5 + 3,iVar4,param_4);
  FUN_0003b328(pbVar3,auStack_a4);
  FUN_0003b328(pbVar3 + 7,auStack_84);
  bVar2 = pbVar3[0xe];
  *param_2 = (uint)bVar2;
  __debug_log(4,DAT_0003c404,DAT_0003c408,DAT_0003c40c,DAT_0003c400,auStack_64,param_4,*param_3,
              bVar1,(uint)bVar2,auStack_a4,auStack_84);
  return *param_2;
}


/* 0003c410 cdma_cds_decode */

undefined4 cdma_cds_decode(char *param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char acStack_60 [32];
  char acStack_40 [32];
  
  memset(acStack_40,0,0x1e);
  memset(acStack_60,0,0x1e);
  do {
    cVar1 = *param_1;
    pcVar6 = param_1 + 1;
    param_1 = param_1 + 1;
  } while (cVar1 != ':');
  do {
    pcVar5 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar5;
  } while (cVar1 != ',');
  iVar3 = atoi(pcVar5);
  uVar2 = DAT_0003c5a0;
  *param_3 = iVar3;
  __debug_log(4,DAT_0003c5a4,DAT_0003c5a8,DAT_0003c5ac,uVar2,param_3);
  do {
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\"');
  cVar1 = *pcVar6;
  while (cVar1 != '\"') {
    pcVar5 = pcVar5 + 1;
    cVar1 = *pcVar5;
  }
  *pcVar5 = '\0';
  do {
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != ',');
  uVar4 = atoi(pcVar7);
  do {
    pcVar5 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar5;
  } while (cVar1 != '\"');
  cVar1 = *pcVar5;
  pcVar7 = acStack_60;
  while (cVar1 != '\"') {
    *pcVar7 = cVar1;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
    cVar1 = *pcVar5;
  }
  pcVar5 = pcVar5 + 1;
  do {
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\"');
  cVar1 = *pcVar7;
  pcVar5 = acStack_40;
  while (cVar1 != '\"') {
    *pcVar5 = cVar1;
    pcVar7 = pcVar7 + 1;
    pcVar5 = pcVar5 + 1;
    cVar1 = *pcVar7;
  }
  do {
    cVar1 = *pcVar7;
    pcVar5 = pcVar7 + 1;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != ',');
  do {
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != ' ');
  atoi(pcVar7);
  *param_2 = 0;
  __debug_log(4,DAT_0003c5a4,DAT_0003c5a8,DAT_0003c5b4,DAT_0003c5b0,pcVar6,*param_3,uVar4 & 0xff,0,
              acStack_60,acStack_40);
  return *param_2;
}


/* 0003c5b8 pdu_encode */

void pdu_encode(void)

{
  if (*DAT_0003c5f8 != 0) {
    cdma_pdu_encode();
    return;
  }
  gsm_pdu_encode();
  return;
}


/* 0003c5fc cds_decode */

void cds_decode(void)

{
  if (*DAT_0003c614 != 0) {
    cdma_cds_decode();
    return;
  }
  gsm_cds_decode();
  return;
}


/* 0003c618 pdu_decode_to_utf8 */

void pdu_decode_to_utf8(void)

{
  if (*DAT_0003c630 != 0) {
    cdma_pdu_decode_to_utf8();
    return;
  }
  gsm_pdu_decode_to_utf8();
  return;
}


/* 0003c634 rc4_crypt */

void rc4_crypt(int param_1,int param_2,char *param_3)

{
  size_t sVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte local_420 [1024];
  
  puVar2 = &stack0xffffffe0;
  uVar5 = 0;
  uVar6 = 0;
  sVar1 = strlen(param_3);
  iVar7 = 0;
  puVar3 = puVar2;
  do {
    *(int *)(puVar3 + -0x400) = iVar7;
    iVar7 = iVar7 + 1;
    puVar3 = puVar3 + 4;
  } while (iVar7 < 0x100);
  iVar7 = 0;
  uVar4 = 0;
  iVar8 = 0xff;
  do {
    iVar9 = *(int *)(puVar2 + -0x400);
    uVar4 = (uint)(byte)param_3[iVar7] + uVar4 + iVar9 & 0xff;
    iVar7 = iVar7 + 1;
    if ((int)sVar1 <= iVar7) {
      iVar7 = 0;
    }
    iVar8 = iVar8 + -1;
    *(undefined4 *)(puVar2 + -0x400) = *(undefined4 *)(local_420 + uVar4 * 4);
    puVar2 = puVar2 + 4;
    *(int *)(local_420 + uVar4 * 4) = iVar9;
  } while (-1 < iVar8);
  iVar7 = 0;
  if (0 < param_2) {
    do {
      uVar6 = uVar6 + 1 & 0xff;
      iVar9 = *(int *)(local_420 + uVar6 * 4);
      uVar5 = uVar5 + iVar9 & 0xff;
      iVar8 = *(int *)(local_420 + uVar5 * 4);
      *(int *)(local_420 + uVar6 * 4) = iVar8;
      *(int *)(local_420 + uVar5 * 4) = iVar9;
      *(byte *)(param_1 + iVar7) =
           *(byte *)(param_1 + iVar7) ^ local_420[(iVar9 + iVar8 & 0xffU) * 4];
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_2);
  }
  return;
}


/* 0003c734 get_gsm_num */

char * get_gsm_num(int param_1)

{
  char *__s;
  size_t sVar1;
  
  memset(DAT_0003c798,0,0x80);
  __s = (char *)get_syscfg(DAT_0003c79c,*(int *)(param_1 + 0x2ac) + 1);
  if (__s != (char *)0x0) {
    sVar1 = strlen(__s);
    if (sVar1 != 0) {
      sprintf(DAT_0003c798,DAT_0003c7a0,__s);
      return DAT_0003c798;
    }
  }
  return (char *)0x0;
}


/* 0003c7a4 set_gsm_num */

undefined4 set_gsm_num(int param_1,int param_2)

{
  undefined4 uVar1;
  char acStack_30 [32];
  
  uVar1 = 0xffffffff;
  if (param_2 != 0) {
    printf(DAT_0003c800);
    sprintf(acStack_30,DAT_0003c804,*(int *)(param_1 + 0x2ac) + 1);
    setsyscfg(acStack_30,param_2);
    syscfg_save();
    uVar1 = 0;
  }
  return uVar1;
}


/* 0003c808 get_exp_time */

int get_exp_time(int param_1)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  
  __s = (char *)get_syscfg(DAT_0003c84c,*(int *)(param_1 + 0x2ac) + 1);
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) {
    iVar2 = atoi(__s);
    return iVar2;
  }
  return 0;
}


/* 0003c850 get_remain_time */

int get_remain_time(int param_1)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  
  iVar2 = 0;
  __s = (char *)get_syscfg(DAT_0003c898,*(int *)(param_1 + 0x2ac) + 1);
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) {
    iVar2 = atoi(__s);
  }
  return iVar2;
}


/* 0003c89c get_out_call_interval */

int get_out_call_interval(int param_1)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  
  __s = (char *)get_syscfg(DAT_0003c8e0,*(int *)(param_1 + 0x2ac) + 1);
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) {
    iVar2 = atoi(__s);
    return iVar2;
  }
  return 0;
}


/* 0003c8e4 set_out_call_interval */

void set_out_call_interval(int param_1,undefined4 param_2)

{
  char acStack_50 [32];
  char acStack_30 [32];
  
  snprintf(acStack_30,0x20,DAT_0003c938,*(int *)(param_1 + 0x2ac) + 1);
  sprintf(acStack_50,DAT_0003c93c,param_2);
  setsyscfg(acStack_30,acStack_50);
  syscfg_save();
  return;
}


/* 0003c940 emit_gsm_remain_time */

void emit_gsm_remain_time(int param_1,undefined4 param_2)

{
  char *__format;
  int iVar1;
  int iVar2;
  char acStack_210 [512];
  
  memset(acStack_210,0,0x200);
  __format = DAT_0003c9d8;
  if (((*(int *)(param_1 + 0x5ac) != 0) &&
      (iVar1 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x154), iVar1 != 0)) &&
     ((*(uint *)(iVar1 + 100) & 1) != 0)) {
    iVar2 = *(int *)(iVar1 + 0x44) + -1;
    *(int *)(iVar1 + 0x44) = iVar2;
    iVar2 = snprintf(acStack_210,0x200,__format,iVar2,*(undefined4 *)(iVar1 + 0x10),
                     *(undefined4 *)(iVar1 + 0xc),param_2);
    remote_sendto(iVar1,acStack_210,iVar2,2);
  }
  return;
}


/* 0003c9dc set_exp_time */

void set_exp_time(int param_1,undefined4 param_2)

{
  char acStack_54 [32];
  char acStack_34 [32];
  
  snprintf(acStack_34,0x20,DAT_0003ca3c,*(int *)(param_1 + 0x2ac) + 1);
  sprintf(acStack_54,DAT_0003ca40,param_2);
  setsyscfg(acStack_34,acStack_54);
  sim_exp_init(param_1);
  syscfg_save();
  return;
}


/* 0003ca44 reset_remain_time */

void reset_remain_time(int param_1)

{
  sim_exp_reset(*(undefined4 *)(param_1 + 0x298),1);
  return;
}


/* 0003ca50 get_gsm_state */

void get_gsm_state(int param_1)

{
  get_syscfg(DAT_0003ca60,*(int *)(param_1 + 0x2ac) + 1);
  return;
}


/* 0003ca64 emit_gsm_base_cells */

void emit_gsm_base_cells(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *__format;
  int iVar2;
  int iVar3;
  char acStack_210 [512];
  
  memset(acStack_210,0,0x200);
  __format = DAT_0003cb18;
  uVar1 = DAT_0003cb14;
  if (((*(int *)(param_1 + 0x5ac) != 0) &&
      (iVar2 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x154), iVar2 != 0)) &&
     ((*(uint *)(iVar2 + 100) & 1) != 0)) {
    if (*(int *)(iVar2 + 0x464) == 0) {
      iVar3 = *(int *)(iVar2 + 0x44) + -1;
      *(int *)(iVar2 + 0x44) = iVar3;
      iVar3 = snprintf(acStack_210,0x200,__format,uVar1,iVar3,*(undefined4 *)(iVar2 + 0x10),
                       *(undefined4 *)(iVar2 + 0xc),DAT_0003cb1c,param_2);
      remote_sendto(iVar2,acStack_210,iVar3,2);
    }
  }
  return;
}


/* 0003cb20 emit_gsm_state */

void emit_gsm_state(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  char *__format;
  int iVar2;
  int iVar3;
  char acStack_294 [512];
  char acStack_94 [128];
  
  memset(acStack_94,0,0x80);
  if (param_3 == 0) {
    snprintf(acStack_94,0x80,DAT_0003cc24,param_2);
  }
  else {
    snprintf(acStack_94,0x80,DAT_0003cc20,param_2,param_3);
  }
  memset(acStack_294,0,0x200);
  __format = DAT_0003cc2c;
  uVar1 = DAT_0003cc28;
  if (((*(int *)(param_1 + 0x5ac) != 0) &&
      (iVar2 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x154), iVar2 != 0)) &&
     ((*(uint *)(iVar2 + 100) & 1) != 0)) {
    if (*(int *)(iVar2 + 0x464) == 0) {
      iVar3 = *(int *)(iVar2 + 0x44) + -1;
      *(int *)(iVar2 + 0x44) = iVar3;
      iVar3 = snprintf(acStack_294,0x200,__format,uVar1,iVar3,*(undefined4 *)(iVar2 + 0x10),
                       *(undefined4 *)(iVar2 + 0xc),DAT_0003cc30,acStack_94);
      remote_sendto(iVar2,acStack_294,iVar3,2);
    }
  }
  return;
}


/* 0003cc34 emit_gsm_record */

void emit_gsm_record(int param_1,undefined4 param_2,undefined4 param_3)

{
  char *__format;
  int iVar1;
  int iVar2;
  char acStack_214 [512];
  
  memset(acStack_214,0,0x200);
  __format = DAT_0003cce0;
  if ((((*(int *)(param_1 + 0x5ac) != 0) &&
       (iVar1 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x154), iVar1 != 0)) &&
      ((*(uint *)(iVar1 + 100) & 1) != 0)) && (*(int *)(iVar1 + 0x464) == 0)) {
    iVar2 = *(int *)(iVar1 + 0x44) + -1;
    *(int *)(iVar1 + 0x44) = iVar2;
    iVar2 = snprintf(acStack_214,0x200,__format,iVar2,*(undefined4 *)(iVar1 + 0x10),
                     *(undefined4 *)(iVar1 + 0xc),param_2,param_3);
    remote_sendto(iVar1,acStack_214,iVar2,2);
  }
  return;
}


/* 0003cce4 emit_gsm_expiry */

void emit_gsm_expiry(int param_1,undefined4 param_2)

{
  char *__format;
  int iVar1;
  int iVar2;
  char acStack_210 [512];
  
  memset(acStack_210,0,0x200);
  __format = DAT_0003cd88;
  if ((((*(int *)(param_1 + 0x5ac) != 0) &&
       (iVar1 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x154), iVar1 != 0)) &&
      ((*(uint *)(iVar1 + 100) & 1) != 0)) && (*(int *)(iVar1 + 0x464) == 0)) {
    iVar2 = *(int *)(iVar1 + 0x44) + -1;
    *(int *)(iVar1 + 0x44) = iVar2;
    iVar2 = snprintf(acStack_210,0x200,__format,iVar2,*(undefined4 *)(iVar1 + 0x10),
                     *(undefined4 *)(iVar1 + 0xc),param_2);
    remote_sendto(iVar1,acStack_210,iVar2,2);
  }
  return;
}


/* 0003cd8c emit_gsm_cell_info */

void emit_gsm_cell_info(void)

{
  return;
}


/* 0003cd90 emit_gsm_cgatt_info */

void emit_gsm_cgatt_info(void)

{
  return;
}


/* 0003cd94 emit_gsm_bcch_info */

void emit_gsm_bcch_info(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *__format;
  int iVar2;
  int iVar3;
  char acStack_210 [512];
  
  memset(acStack_210,0,0x200);
  __format = DAT_0003ce48;
  uVar1 = DAT_0003ce44;
  if (((*(int *)(param_1 + 0x5ac) != 0) &&
      (iVar2 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x154), iVar2 != 0)) &&
     ((*(uint *)(iVar2 + 100) & 1) != 0)) {
    if (*(int *)(iVar2 + 0x464) == 0) {
      iVar3 = *(int *)(iVar2 + 0x44) + -1;
      *(int *)(iVar2 + 0x44) = iVar3;
      iVar3 = snprintf(acStack_210,0x200,__format,uVar1,iVar3,*(undefined4 *)(iVar2 + 0x10),
                       *(undefined4 *)(iVar2 + 0xc),DAT_0003ce4c,param_2);
      remote_sendto(iVar2,acStack_210,iVar3,2);
    }
  }
  return;
}


/* 0003ce50 emit_hangup_cause */

void emit_hangup_cause(int param_1,int param_2,undefined4 param_3)

{
  char *__format;
  int iVar1;
  int iVar2;
  int iVar3;
  char acStack_218 [512];
  
  memset(acStack_218,0,0x200);
  __format = DAT_0003cf04;
  if ((((*(int *)(param_1 + 0x5ac) != 0) &&
       (iVar2 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x154), iVar2 != 0)) &&
      ((*(uint *)(iVar2 + 100) & 1) != 0)) && (*(int *)(iVar2 + 0x464) == 0)) {
    iVar3 = *(int *)(iVar2 + 0x44) + -1;
    *(int *)(iVar2 + 0x44) = iVar3;
    iVar1 = DAT_0003cf08;
    if (param_2 != 0) {
      iVar1 = param_2;
    }
    iVar1 = snprintf(acStack_218,0x200,__format,iVar3,*(undefined4 *)(iVar2 + 0x10),
                     *(undefined4 *)(iVar2 + 0xc),iVar1,param_3);
    remote_sendto(iVar2,acStack_218,iVar1,2);
  }
  return;
}


/* 0003cf0c remote_set_imei */

void remote_set_imei(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char acStack_30 [32];
  
  iVar4 = *(int *)(param_1 + 0x5ac);
  if (iVar4 != 0) {
    sprintf(acStack_30,DAT_0003d00c,*(int *)(param_1 + 0x2ac) + 1);
    setsyscfg(acStack_30,param_2);
    syscfg_save();
    set_fixed_imei(iVar4,param_2);
    *(undefined4 *)(iVar4 + 0x21c) = 0;
    if (*(char *)(iVar4 + 0x22a) != '\0') {
      start_timer(*(undefined4 *)(iVar4 + 0x164),0xffffffff);
    }
    iVar1 = strncmp((char *)(iVar4 + 0x1d8),DAT_0003d010,4);
    uVar2 = DAT_0003d018;
    if (((iVar1 == 0) || (*DAT_0003d014 != 0)) ||
       (iVar1 = strncmp((char *)(iVar4 + 0x1d8),DAT_0003d01c,3), uVar2 = DAT_0003d020, iVar1 == 0))
    {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = DAT_0003d028;
      if (*DAT_0003d024 == 0) {
        ata_emit_event(iVar4,DAT_0003d02c);
        return;
      }
    }
    gsm_push_command(iVar4,uVar2,uVar3);
    gsm_logout(iVar4);
  }
  return;
}


/* 0003d030 remote_get_imei */

void remote_get_imei(int param_1)

{
  get_syscfg(DAT_0003d040,*(int *)(param_1 + 0x2ac) + 1);
  return;
}


/* 0003d044 svr_drop_call */

void svr_drop_call(undefined4 param_1)

{
  ata_emit_event(param_1,DAT_0003d050,0);
  return;
}


/* 0003d054 svr_reboot_module */

void svr_reboot_module(int param_1)

{
  gsm_module_disconnect(*(undefined4 *)(param_1 + 0x5ac));
  return;
}


/* 0003d060 set_module_ctl */

void set_module_ctl(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  char acStack_2c [32];
  
  sprintf(acStack_2c,DAT_0003d0d8,param_1);
  __debug_log(4,DAT_0003d0e0,DAT_0003d0e4,DAT_0003d0e8,DAT_0003d0dc,acStack_2c,param_2 == 0);
  uVar1 = DAT_0003d0ec;
  if ((param_2 == 0) || (uVar1 = DAT_0003d0f0, param_2 == 1)) {
    setsyscfg(acStack_2c,uVar1);
  }
  return;
}


/* 0003d0f4 get_module_ctl */

int get_module_ctl(int param_1)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  
  __s = (char *)get_syscfg(DAT_0003d138,*(int *)(param_1 + 0x2ac) + 1);
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) {
    iVar2 = atoi(__s);
    return iVar2;
  }
  return 0;
}


/* 0003d13c set_base_cell */

void set_base_cell(int param_1,int param_2)

{
  int iVar1;
  char acStack_b8 [32];
  char acStack_98 [128];
  
  iVar1 = *(int *)(param_1 + 0x5ac);
  gsm_push_command(iVar1,DAT_0003d23c,1000);
  if (param_2 != 0) {
    sprintf(acStack_98,DAT_0003d240,param_2);
    gsm_push_command(iVar1,acStack_98,1000);
    __debug_log(4,DAT_0003d248,DAT_0003d250,DAT_0003d24c,DAT_0003d244,
                *(int *)(*(int *)(iVar1 + 0x10c) + 0x2ac) + 1,acStack_98);
    smb_log(*(undefined4 *)(iVar1 + 0x10c),DAT_0003d254,acStack_98);
    sprintf(acStack_98,DAT_0003d258,*(int *)(*(int *)(iVar1 + 0x10c) + 0x2ac) + 1);
    sprintf(acStack_b8,DAT_0003d25c,param_2);
    setsyscfg(acStack_98,acStack_b8);
    sprintf(acStack_98,DAT_0003d260,*(int *)(param_1 + 0x2ac) + 1);
    setsyscfg(acStack_98,acStack_b8);
    syscfg_save();
    if (*(int *)(iVar1 + 0x160) != 0) {
      *(int *)(*(int *)(iVar1 + 0x160) + 0x9c) = param_2;
    }
  }
  return;
}


/* 0003d264 set_base_cell_mode */

void set_base_cell_mode(int param_1,int param_2)

{
  char *__format;
  int iVar1;
  char acStack_b0 [32];
  char acStack_90 [128];
  
  iVar1 = *(int *)(param_1 + 0x5ac);
  if (*(int *)(iVar1 + 0x160) == 0) {
    basest_create(iVar1,1,param_2);
  }
  else {
    *(char *)(*(int *)(iVar1 + 0x160) + 0x98) = (char)param_2;
  }
  if (*(int *)(iVar1 + 0x18c) != 0) {
    basest_unlock(iVar1,1);
    basest_list_get(iVar1);
    basest_lock_fixed(iVar1);
  }
  sprintf(acStack_90,DAT_0003d310,*(int *)(param_1 + 0x2ac) + 1);
  __format = DAT_0003d314;
  if ((param_2 != 1) && (__format = DAT_0003d318, param_2 != 2)) {
    __format = DAT_0003d31c;
  }
  sprintf(acStack_b0,__format);
  setsyscfg(acStack_90,acStack_b0);
  syscfg_save();
  return;
}


/* 0003d320 get_cells_list */

void get_cells_list(int param_1)

{
  basest_list_get2(*(undefined4 *)(param_1 + 0x5ac));
  return;
}


/* 0003d328 get_current_cell */

undefined4 get_current_cell(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x160);
  uVar1 = 0;
  if (iVar2 != 0) {
    uVar1 = *(undefined4 *)(iVar2 + 0x9c);
  }
  return uVar1;
}


/* 0003d340 send_at_receive */

void send_at_receive(int param_1,undefined4 param_2)

{
  char *__format;
  int iVar1;
  int iVar2;
  char acStack_214 [512];
  
  memset(acStack_214,0,0x200);
  __format = DAT_0003d3f0;
  if ((((*(int *)(param_1 + 0x5ac) != 0) &&
       (iVar1 = *(int *)(*(int *)(param_1 + 0x5ac) + 0x154), iVar1 != 0)) &&
      ((*(uint *)(iVar1 + 100) & 1) != 0)) && (*(int *)(iVar1 + 0x464) == 0)) {
    if (*(int *)(iVar1 + 0x45c) != 0) {
      iVar2 = *(int *)(iVar1 + 0x460);
      *(int *)(iVar1 + 0x460) = iVar2 + 1;
      iVar2 = snprintf(acStack_214,0x200,__format,*(int *)(iVar1 + 0x45c),iVar2,
                       *(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0xc),param_2);
      remote_sendto(iVar1,acStack_214,iVar2,0);
    }
  }
  return;
}


/* 0003d3f4 check_module_or_voip_disable */

void check_module_or_voip_disable(int param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char acStack_4c [16];
  char acStack_3c [32];
  
  pcVar2 = (char *)getsyscfg(DAT_0003d5c0);
  iVar7 = *(int *)(param_1 + 0x2a8);
  iVar8 = *(int *)(param_1 + 0x298);
  if ((pcVar2 == (char *)0x0) || (iVar3 = strcmp(pcVar2,DAT_0003d5c4), iVar3 != 0)) {
    piVar1 = DAT_0003d5e0;
    if (((iVar7 == 0) || (*(int *)(iVar7 + 4) != 0)) &&
       ((((iVar8 == 0 || (*(int *)(iVar8 + 0x10) != 0)) &&
         (0 < *(int *)(*(int *)(param_1 + 0x5ac) + 0x18c))) &&
        ((*(int *)(param_1 + 0x824) == 0 && (*(int *)(param_1 + 0x804) == 0)))))) {
      unix_write(param_1,DAT_0003d5dc,3);
    }
    else {
      if (*DAT_0003d5e0 == 0) {
        uVar6 = 3;
        uVar5 = DAT_0003d5e8;
      }
      else {
        uVar6 = 0xb;
        uVar5 = DAT_0003d5e4;
      }
      unix_write(param_1,uVar5,uVar6);
      if (*piVar1 == 0) {
        snprintf(acStack_4c,0x10,DAT_0003d5ec,*(undefined4 *)(param_1 + 0x2ac));
        setsyscfg(acStack_4c,DAT_0003d5f0);
      }
    }
  }
  else {
    memset(acStack_3c,0,0x20);
    sprintf(acStack_3c,DAT_0003d5c8,*(int *)(param_1 + 0x2ac) + 1);
    pcVar2 = (char *)getsyscfg(acStack_3c);
    iVar3 = 0;
    if ((pcVar2 != (char *)0x0) && (sVar4 = strlen(pcVar2), sVar4 != 0)) {
      iVar3 = atoi(pcVar2);
    }
    if (((iVar7 == 0) || (*(int *)(iVar7 + 4) != 0)) &&
       ((iVar8 == 0 || (*(int *)(iVar8 + 0x10) != 0)))) {
      if (iVar3 != 2) {
        return;
      }
      setsyscfg(acStack_3c,DAT_0003d5cc);
      uVar5 = *(undefined4 *)(param_1 + 0x5ac);
      uVar6 = DAT_0003d5d0;
    }
    else {
      if (iVar3 != 0) {
        return;
      }
      setsyscfg(acStack_3c,DAT_0003d5d4);
      uVar5 = *(undefined4 *)(param_1 + 0x5ac);
      uVar6 = DAT_0003d5d8;
    }
    ata_emit_event(uVar5,uVar6,0);
    syscfg_save();
  }
  return;
}


/* 0003d5f4 sim_exp_get */

int sim_exp_get(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  tm *__tp;
  tm *ptVar2;
  char *pcVar3;
  char *pcVar4;
  time_t tVar5;
  char *pcVar6;
  size_t sVar7;
  undefined4 uVar8;
  int iVar9;
  int extraout_r2;
  int iVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  time_t tVar14;
  int iVar15;
  bool bVar16;
  int local_a0;
  int local_94;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  time_t local_68;
  char acStack_64 [32];
  char acStack_44 [32];
  
  tVar14 = 0;
  local_94 = 0;
  local_70 = -1;
  local_74 = 0;
  local_78 = 0;
  local_a0 = 0;
  local_7c = 0;
  local_80 = 0;
  local_6c = 0;
  local_68 = time((time_t *)0x0);
  iVar1 = __divsi3(local_68,DAT_0003dcf4);
  iVar1 = iVar1 * 0x15180;
  __tp = localtime(&local_68);
  iVar10 = __tp->tm_hour;
  iVar15 = __tp->tm_min;
  ptVar2 = gmtime(&local_68);
  iVar12 = iVar10 - ptVar2->tm_hour;
  if (iVar12 + 0xc < 0 == SCARRY4(iVar12,0xc)) {
    if (0xc < iVar12) {
      iVar12 = iVar12 + -0x18;
    }
  }
  else {
    iVar12 = iVar12 + 0x18;
  }
  iVar9 = param_4;
  if (param_4 == 1) {
    iVar9 = param_1;
  }
  *param_3 = 0;
  if (param_4 == 1) {
    iVar9 = iVar9 + 1;
    uVar8 = DAT_0003dcf8;
  }
  else {
    uVar8 = DAT_0003dcfc;
    if (param_4 != 2) {
      uVar8 = DAT_0003dd00;
    }
    iVar9 = param_1 + 1;
  }
  pcVar3 = (char *)get_syscfg(uVar8,iVar9);
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    return -1;
  }
LAB_0003d780:
  pcVar4 = strchr(pcVar3,0x2c);
  if (pcVar4 == (char *)0x0) {
    local_70 = atoi(pcVar3);
LAB_0003d774:
    local_70 = local_70 * 0x3c;
    goto LAB_0003da18;
  }
  if (*pcVar3 != 'D') {
    if (local_68 <= DAT_0003dd04) {
      return -2;
    }
    *pcVar4 = '\0';
    local_94 = 1;
    pcVar6 = strchr(pcVar4 + 1,0x7c);
    pcVar13 = pcVar6;
    if (pcVar6 != (char *)0x0) {
      pcVar13 = pcVar6 + 1;
      *pcVar6 = '\0';
    }
    sscanf(pcVar3,DAT_0003dd18,&local_74,&local_78,&local_7c,&local_80);
    tVar14 = local_74 * 0xe10 + local_78 * 0x3c + iVar1 + iVar12 * -0xe10;
    __debug_log(4,DAT_0003dd10,DAT_0003dd14,0x7a,DAT_0003dd1c,local_74,local_78,local_7c,local_80,
                iVar10,iVar15);
    if ((local_7c != 0) || (local_80 != 0)) {
      if ((iVar10 < local_74) || ((iVar10 == local_74 && (iVar15 < local_78)))) goto LAB_0003da18;
      iVar9 = iVar15 + iVar10 * 0x3c;
      if ((local_78 + local_74 * 0x3c <= iVar9) && (iVar9 < local_80 + local_7c * 0x3c)) {
        local_70 = atoi(pcVar4 + 1);
        local_a0 = local_74 * 0xe10 + local_78 * 0x3c + iVar1 + iVar12 * -0xe10;
        tVar14 = local_7c * 0xe10 + local_80 * 0x3c + iVar1 + iVar12 * -0xe10;
        goto LAB_0003d774;
      }
    }
    tVar14 = iVar1 + iVar12 * -0xe10 + 0x15180;
    if ((pcVar13 == (char *)0x0) || (pcVar3 = pcVar13, *pcVar13 == '\0')) goto LAB_0003da18;
    goto LAB_0003d780;
  }
  if (local_68 <= DAT_0003dd04) {
    return -2;
  }
  sscanf(pcVar3,DAT_0003dd08,&local_6c,&local_70);
  local_70 = local_70 * 0x3c;
  if (local_6c - 1U < 0x1f) {
    __tp->tm_sec = 0;
    __tp->tm_hour = 0;
    __tp->tm_min = 0;
    __tp->tm_mday = local_6c;
    local_a0 = mktime(__tp);
    uVar8 = DAT_0003dd0c;
    if (local_68 < local_a0) {
      __tp->tm_mon = __tp->tm_mon + -1;
      tVar5 = mktime(__tp);
      __debug_log(4,DAT_0003dd10,DAT_0003dd14,0x68,uVar8,__tp->tm_mon);
      tVar14 = local_a0;
      local_a0 = tVar5;
    }
    else {
      __debug_log(4,DAT_0003dd10,DAT_0003dd14,0x6a,DAT_0003dd0c,__tp->tm_mon);
      __tp->tm_mon = __tp->tm_mon + 1;
      tVar14 = mktime(__tp);
    }
    local_94 = 1;
  }
LAB_0003da18:
  if (param_4 == 1) {
    pcVar3 = DAT_0003dd20;
    if (local_70 != -1) {
      local_70 = __divsi3(local_70,0x3c);
      pcVar3 = DAT_0003dd20;
    }
  }
  else {
    pcVar3 = DAT_0003dd24;
    if ((param_4 == 2) && (pcVar3 = DAT_0003dd28, local_70 != -1)) {
      local_70 = __divsi3(local_70,0x3c,2);
      pcVar3 = DAT_0003dd28;
    }
  }
  sprintf(acStack_64,pcVar3,param_1 + 1);
  if (local_94 == 0) {
    if (0 < local_6c) {
      if (param_2 == 0) goto LAB_0003dbf4;
      sprintf(acStack_44,DAT_0003dd30,local_68);
    }
    setsyscfg(acStack_64,DAT_0003dd38);
  }
  else {
    iVar1 = extraout_r2;
    if (param_4 == 1) {
      iVar1 = param_1;
    }
    iVar10 = 0;
    pcVar3 = DAT_0003dd20;
    if ((param_4 != 1) && (pcVar3 = DAT_0003dd28, iVar1 = param_1, param_4 != 2)) {
      pcVar3 = DAT_0003dd24;
    }
    pcVar3 = (char *)get_syscfg(pcVar3,iVar1 + 1);
    if ((pcVar3 != (char *)0x0) && (sVar7 = strlen(pcVar3), sVar7 != 0)) {
      iVar10 = atoi(pcVar3);
    }
    if (tVar14 < local_68) {
      local_a0 = local_a0 + 0x15180;
      tVar14 = tVar14 + 0x15180;
    }
    iVar12 = local_a0;
    __debug_log(4,DAT_0003dd10,DAT_0003dd14,0x9e,DAT_0003dd2c,iVar10,local_a0);
    bVar16 = local_a0 == 0;
    iVar1 = local_a0;
    if (!bVar16) {
      iVar1 = iVar10 - local_a0;
    }
    if (((bVar16 || iVar10 == local_a0) || iVar1 < 0 != (!bVar16 && SBORROW4(iVar10,local_a0))) ||
       (local_a0 == DAT_0003dcf4)) {
      local_94 = 2;
    }
    sprintf(acStack_44,DAT_0003dd30,tVar14);
    setsyscfg(acStack_64,acStack_44);
    uVar8 = DAT_0003dd34;
    *param_3 = tVar14 - local_68;
    __debug_log(4,DAT_0003dd10,DAT_0003dd14,0xa5,uVar8,tVar14 - local_68,iVar12);
  }
LAB_0003dbf4:
  uVar11 = local_94 - 2;
  if (uVar11 != 0) {
    uVar11 = 1;
  }
  if (param_2 == 0) {
    uVar11 = uVar11 & 1;
  }
  else {
    uVar11 = 0;
  }
  if (uVar11 != 0) {
    uVar8 = DAT_0003dd3c;
    if ((param_4 != 1) && (uVar8 = DAT_0003dd40, param_4 != 2)) {
      uVar8 = DAT_0003dd44;
    }
    pcVar3 = (char *)get_syscfg(uVar8,param_1 + 1);
    if ((pcVar3 != (char *)0x0) && (sVar7 = strlen(pcVar3), sVar7 != 0)) {
      iVar1 = atoi(pcVar3);
      __debug_log(4,DAT_0003dd10,DAT_0003dd14,0xbc,DAT_0003dd48,iVar1);
      iVar1 = strcmp(pcVar3,DAT_0003dd4c);
      if (iVar1 == 0) {
        local_70 = -1;
      }
      else {
        local_70 = atoi(pcVar3);
      }
    }
  }
  __debug_log(4,DAT_0003dd10,DAT_0003dd14,0xc1,DAT_0003dd50,local_70);
  return local_70;
}


/* 0003dd54 sim_state_report */

void sim_state_report(int *param_1)

{
  char *__s;
  size_t sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char acStack_138 [256];
  char acStack_38 [32];
  
  if (param_1 != (int *)0x0) {
    stop_timer(param_1[2]);
    iVar4 = *param_1;
    __s = (char *)get_syscfg(DAT_0003de18,*(int *)(iVar4 + 0x2ac) + 1);
    if (__s != (char *)0x0) {
      sVar1 = strlen(__s);
      if (sVar1 != 0) {
        snprintf(acStack_38,0x20,DAT_0003de1c,__s);
        uVar2 = get_syscfg(DAT_0003de20,*(int *)(iVar4 + 0x2ac) + 1);
        uVar3 = __divsi3(param_1[4],0x3c);
        snprintf(acStack_138,0x100,DAT_0003de24,uVar2,uVar3);
        send_sms_pdu(*(undefined4 *)(iVar4 + 0x5ac),acStack_38,acStack_138);
        param_1[6] = 1;
      }
    }
  }
  return;
}


/* 0003de28 FUN_0003de28 */

void FUN_0003de28(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    return;
  }
  iVar1 = __divsi3(iVar2,0x3c);
  *(int *)(param_1 + 0x14) = iVar2 + iVar1 + 1;
  return;
}


/* 0003de54 sim_exp_set */

void sim_exp_set(int *param_1)

{
  int *piVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char acStack_5c [32];
  char acStack_3c [32];
  
  iVar9 = 600;
  iVar7 = 1;
  if (((param_1 != (int *)0x0) && (param_1[1] != 0)) && (-1 < param_1[5])) {
    iVar8 = *param_1;
    stop_timer();
    FUN_0003de28(param_1);
    emit_gsm_expiry(iVar8,param_1[5]);
    if (((param_1[7] == 0) && (*(int *)(iVar8 + 0x7f4) != 1)) && (0 < param_1[5])) {
      pcVar2 = (char *)get_syscfg(DAT_0003e080,*(int *)(*param_1 + 0x2ac) + 1);
      if (((pcVar2 != (char *)0x0) && (sVar3 = strlen(pcVar2), sVar3 != 0)) &&
         (iVar7 = atoi(pcVar2), iVar7 < 1)) {
        iVar7 = 1;
      }
      iVar6 = param_1[5];
      iVar4 = __modsi3(iVar6,iVar7);
      if (iVar4 != 0) {
        iVar6 = iVar6 + (iVar7 - iVar4);
      }
      iVar7 = param_1[4];
      param_1[4] = iVar7 - iVar6;
      if (iVar7 - iVar6 < 1) {
        param_1[4] = 0;
      }
      param_1[5] = iVar6;
      sprintf(acStack_3c,DAT_0003e084,*(int *)(iVar8 + 0x2ac) + 1);
      sprintf(acStack_5c,DAT_0003e088,param_1[4]);
      setsyscfg(acStack_3c,acStack_5c);
      sprintf(acStack_3c,DAT_0003e08c,*(int *)(iVar8 + 0x2ac) + 1);
      uVar5 = __divsi3(param_1[4],0x3c);
      piVar1 = DAT_0003e090;
      sprintf(acStack_5c,DAT_0003e088,uVar5);
      setsyscfg(acStack_3c,acStack_5c);
      iVar7 = *piVar1 + 1;
      *piVar1 = iVar7;
      if ((0x27 < iVar7) || ((9 < iVar7 && (iVar7 = all_lines_idle(), iVar7 != 0)))) {
        syscfg_save();
        *piVar1 = 0;
      }
      param_1[5] = 0;
      pcVar2 = (char *)get_syscfg(DAT_0003e094,*(int *)(iVar8 + 0x2ac) + 1);
      if ((pcVar2 != (char *)0x0) && (sVar3 = strlen(pcVar2), sVar3 != 0)) {
        iVar9 = atoi(pcVar2);
        iVar9 = iVar9 * 0x3c;
        if (iVar9 < 0) {
          iVar9 = 0;
        }
      }
      if ((param_1[4] <= iVar9) && (param_1[6] == 0)) {
        start_timer(param_1[2],0xffffffff);
      }
      uVar5 = __divsi3(param_1[4],0x3c);
      emit_gsm_remain_time(iVar8,uVar5);
      check_module_or_voip_disable(iVar8);
    }
    else {
      param_1[5] = 0;
    }
  }
  return;
}


/* 0003e098 sim_exp_reset */

void sim_exp_reset(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int local_60;
  char acStack_5c [32];
  char acStack_3c [32];
  
  if (param_1 != (int *)0x0) {
    iVar4 = *param_1;
    iVar1 = sim_exp_get(*(undefined4 *)(iVar4 + 0x2ac),1,&local_60,0);
    if (0 < local_60) {
      stop_timer(param_1[3]);
      set_timer_interval(param_1[3],local_60 * 1000);
      start_timer(param_1[3],1);
    }
    if (iVar1 != -2) {
      if (iVar1 < 0) {
        param_1[7] = 1;
        param_1[4] = -1;
        sprintf(acStack_5c,DAT_0003e1ec);
      }
      else {
        param_1[7] = 0;
        param_1[4] = iVar1;
        uVar2 = __divsi3(iVar1,0x3c);
        sprintf(acStack_5c,DAT_0003e1e8,uVar2);
      }
      sprintf(acStack_3c,DAT_0003e1f0,*(int *)(iVar4 + 0x2ac) + 1);
      setsyscfg(acStack_3c,acStack_5c);
      sprintf(acStack_3c,DAT_0003e1f4,*(int *)(iVar4 + 0x2ac) + 1);
      pcVar3 = DAT_0003e1f8;
      if (-1 < param_1[4]) {
        sprintf(acStack_5c,DAT_0003e1e8);
        pcVar3 = acStack_5c;
      }
      setsyscfg(acStack_3c,pcVar3);
      check_module_or_voip_disable(iVar4);
      param_1[6] = 0;
      if (param_2 != 0) {
        syscfg_save();
      }
    }
  }
  return;
}


/* 0003e1fc sim_remain_init */

void sim_remain_init(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char acStack_48 [32];
  char acStack_28 [32];
  
  iVar2 = *(int *)(param_1 + 0x298);
  if (((iVar2 == 0) || (*(int *)(iVar2 + 0x10) < 0)) || (*(int *)(iVar2 + 0x1c) != 0)) {
    sprintf(acStack_48,DAT_0003e28c);
  }
  else {
    uVar1 = __divsi3(*(int *)(iVar2 + 0x10),0x3c);
    sprintf(acStack_48,DAT_0003e290,uVar1);
    check_module_or_voip_disable(param_1);
  }
  sprintf(acStack_28,DAT_0003e294,*(int *)(param_1 + 0x2ac) + 1);
  setsyscfg(acStack_28,acStack_48);
  return;
}


/* 0003e298 sim_exp_counting */

void sim_exp_counting(int *param_1)

{
  int iVar1;
  
  stop_timer(param_1[1]);
  iVar1 = param_1[5];
  param_1[5] = iVar1 + 1;
  if (((*(int *)(*param_1 + 0x7f4) == 0) && (0 < param_1[4])) && (param_1[4] <= iVar1 + 1)) {
    if (param_1[8] == 0) {
      return;
    }
    ata_emit_event(*param_1,DAT_0003e300);
    return;
  }
  start_timer(param_1[1],0xffffffff);
  return;
}


/* 0003e304 sim_exp_check_again */

void sim_exp_check_again(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int local_5c;
  char acStack_58 [32];
  char acStack_38 [32];
  
  iVar4 = *param_1;
  stop_timer(param_1[3]);
  iVar1 = sim_exp_get(*(undefined4 *)(*param_1 + 0x2ac),0,&local_5c,0);
  if (0 < local_5c) {
    set_timer_interval(param_1[3],local_5c * 1000);
    start_timer(param_1[3],1);
  }
  if (iVar1 == -2) {
    stop_timer(param_1[3]);
    start_timer(param_1[3],1);
  }
  else {
    if (iVar1 < 0) {
      param_1[7] = 1;
      param_1[4] = -1;
      sprintf(acStack_58,DAT_0003e4a8);
      if ((((*(int *)(*(int *)(iVar4 + 0x2a8) + 4) != 0) &&
           (0 < *(int *)(*(int *)(*param_1 + 0x5ac) + 0x18c))) && (*(int *)(iVar4 + 0x824) == 0)) &&
         (*(int *)(iVar4 + 0x804) == 0)) {
        unix_write(iVar4,DAT_0003e4ac,3);
      }
    }
    else {
      param_1[7] = 0;
      param_1[4] = iVar1;
      uVar2 = __divsi3(iVar1,0x3c);
      sprintf(acStack_58,DAT_0003e4a4,uVar2);
      check_module_or_voip_disable(iVar4);
    }
    sprintf(acStack_38,DAT_0003e4b0,*(int *)(iVar4 + 0x2ac) + 1);
    setsyscfg(acStack_38,acStack_58);
    sprintf(acStack_38,DAT_0003e4b4,*(int *)(iVar4 + 0x2ac) + 1);
    pcVar3 = DAT_0003e4b8;
    if (-1 < param_1[4]) {
      sprintf(acStack_58,DAT_0003e4a4);
      pcVar3 = acStack_58;
    }
    setsyscfg(acStack_38,pcVar3);
    param_1[6] = 0;
    syscfg_save();
  }
  return;
}


/* 0003e4bc sim_exp_init */

void sim_exp_init(int param_1)

{
  int iVar1;
  int *__s;
  int iVar2;
  char *__nptr;
  undefined4 uVar3;
  undefined8 uVar4;
  int local_14;
  
  iVar1 = sim_exp_get(*(undefined4 *)(param_1 + 0x2ac),0,&local_14,0);
  __s = (int *)malloc(0x24);
  if (__s == (int *)0x0) {
    __debug_log(1,DAT_0003e620,DAT_0003e624,DAT_0003e628,DAT_0003e61c);
    return;
  }
  memset(__s,0,0x24);
  uVar4 = create_timer(DAT_0003e62c,__s,DAT_0003e630);
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar2 = (int)uVar4;
  __s[3] = iVar2;
  if (iVar1 == -2) {
    uVar3 = 1;
  }
  *__s = param_1;
  if (iVar1 == -2) {
    iVar1 = 0;
  }
  else {
    if (local_14 == 0) goto LAB_0003e57c;
    stop_timer(iVar2,uVar3);
    set_timer_interval(__s[3],local_14 * 1000);
    iVar2 = __s[3];
    uVar3 = 1;
  }
  start_timer(iVar2,uVar3);
LAB_0003e57c:
  uVar3 = DAT_0003e634;
  *(int **)(param_1 + 0x298) = __s;
  __s[4] = iVar1;
  iVar2 = create_timer(1000,__s,uVar3);
  __s[1] = iVar2;
  iVar2 = create_timer(DAT_0003e63c,__s,DAT_0003e638);
  if (iVar1 < 0) {
    __s[7] = 1;
  }
  __s[2] = iVar2;
  sim_remain_init(param_1);
  __nptr = (char *)get_syscfg(DAT_0003e640,*(int *)(param_1 + 0x2ac) + 1);
  if (__nptr != (char *)0x0) {
    iVar1 = atoi(__nptr);
    __s[8] = iVar1;
  }
  __debug_log(4,DAT_0003e620,DAT_0003e624,0x1dc,DAT_0003e644,*(int *)(param_1 + 0x2ac) + 1,__s[8]);
  return;
}


/* 0003e648 start_sim_exp_counting */

void start_sim_exp_counting(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  start_timer(*(int *)(param_1 + 4),0xffffffff);
  return;
}


/* 0003e670 sim_call_counting */

void sim_call_counting(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  stop_timer(param_1[1]);
  iVar3 = param_1[3] + 1;
  param_1[3] = iVar3;
  iVar2 = __divsi3(iVar3,0x3c);
  uVar1 = DAT_0003e6d8;
  if ((int)param_1[2] <= iVar3 + iVar2 + 1) {
    param_1[3] = 0;
    ata_emit_event(*param_1,uVar1);
    return;
  }
  start_timer(param_1[1],0xffffffff,0);
  return;
}


/* 0003e6dc start_sim_call_counting */

void start_sim_call_counting(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2a0);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(iVar1 + 0xc) = 0;
  start_timer(*(undefined4 *)(iVar1 + 4),0xffffffff);
  return;
}


/* 0003e6fc stop_sim_call_counting */

void stop_sim_call_counting(int param_1)

{
  if (*(int *)(param_1 + 0x2a0) == 0) {
    return;
  }
  stop_timer(*(undefined4 *)(*(int *)(param_1 + 0x2a0) + 4));
  *(undefined4 *)(*(int *)(param_1 + 0x2a0) + 0xc) = 0;
  return;
}


/* 0003e728 sim_call_limit_destroy */

void sim_call_limit_destroy(int param_1)

{
  void *__ptr;
  
  __ptr = *(void **)(param_1 + 0x2a0);
  if (__ptr == (void *)0x0) {
    return;
  }
  if (*(int *)((int)__ptr + 4) != 0) {
    stop_timer();
    destroy_timer(*(undefined4 *)((int)__ptr + 4));
  }
  free(__ptr);
  *(undefined4 *)(param_1 + 0x2a0) = 0;
  return;
}


/* 0003e768 sim_call_limit_init */

void sim_call_limit_init(int param_1)

{
  char *__s;
  size_t sVar1;
  int *__s_00;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_1c;
  int local_18;
  
  local_18 = 0;
  local_1c = 0;
  __s = (char *)get_syscfg(DAT_0003e900,*(int *)(param_1 + 0x2ac) + 1);
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) {
    sscanf(__s,DAT_0003e904,&local_18,&local_1c);
    if (local_18 < 0) {
      local_18 = 0;
    }
    iVar6 = local_1c + local_18 * 0x3c;
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    iVar5 = local_18;
    iVar2 = local_1c;
    iVar7 = iVar6;
    __debug_log(4,DAT_0003e90c,DAT_0003e910,DAT_0003e914,DAT_0003e908,local_18,local_1c,iVar6);
    if (0 < iVar6) {
      iVar4 = *(int *)(param_1 + 0x2a0);
      if (iVar4 == 0) {
        __s_00 = (int *)malloc(0x10);
        if (__s_00 == (int *)0x0) {
          __debug_log(1,DAT_0003e90c,DAT_0003e910,DAT_0003e91c,DAT_0003e918,iVar5,iVar2,iVar7);
          return;
        }
        memset(__s_00,0,0x10);
        uVar3 = DAT_0003e920;
        *(int **)(param_1 + 0x2a0) = __s_00;
        __s_00[2] = iVar6;
        *__s_00 = param_1;
        iVar2 = create_timer(1000,__s_00,uVar3);
        iVar6 = *(int *)(param_1 + 0x2ac);
        iVar5 = __s_00[2];
        __s_00[1] = iVar2;
        uVar3 = DAT_0003e928;
      }
      else {
        *(int *)(iVar4 + 8) = iVar6;
        iVar6 = *(int *)(param_1 + 0x2ac);
        iVar5 = *(int *)(iVar4 + 8);
        uVar3 = DAT_0003e92c;
      }
      __debug_log(4,DAT_0003e90c,DAT_0003e910,uVar3,DAT_0003e924,iVar6 + 1,iVar5,iVar7);
      return;
    }
  }
  ata_emit_event(param_1,DAT_0003e930,0);
  sim_call_limit_destroy(param_1);
  return;
}


/* 0003e934 start_smb_exp_counting */

void start_smb_exp_counting(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  start_timer(*(int *)(param_1 + 4),0xffffffff);
  return;
}


/* 0003e95c smb_exp_counting */

void smb_exp_counting(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  stop_timer(param_1[1]);
  iVar2 = param_1[2];
  iVar3 = param_1[4];
  iVar4 = param_1[7];
  iVar1 = iVar3;
  if (((iVar2 != -1) && (iVar1 = iVar2, iVar3 != -1)) && (iVar3 <= iVar2)) {
    iVar1 = iVar3;
  }
  param_1[7] = iVar4 + 1;
  if ((*(int *)(*param_1 + 0x7f4) == 0 && 1 < iVar1) && (iVar1 < iVar4 + 1)) {
    if (param_1[8] != 0) {
      ata_emit_event(*param_1,DAT_0003ea1c,0);
      gsm_logout(*(undefined4 *)(*param_1 + 0x5ac));
      smb_log(*param_1,DAT_0003ea20,param_1[7]);
      return;
    }
    return;
  }
  start_timer(param_1[1],0xffffffff);
  return;
}


/* 0003ea24 FUN_0003ea24 */

void FUN_0003ea24(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 == 0) {
    return;
  }
  iVar1 = __divsi3(iVar2,0x3c);
  *(int *)(param_1 + 0x1c) = iVar2 + iVar1 + 1;
  return;
}


/* 0003ea50 stop_smb_exp_counting */

void stop_smb_exp_counting(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char acStack_98 [128];
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar6 = *param_1;
  stop_timer(param_1[1]);
  iVar7 = param_1[7];
  if (*(int *)(iVar6 + 0x544) < iVar7) {
    iVar3 = 0;
  }
  else {
    if (iVar7 < 1) goto LAB_0003ea98;
    iVar3 = *(int *)(iVar6 + 0x540) + 1;
  }
  *(int *)(iVar6 + 0x540) = iVar3;
LAB_0003ea98:
  FUN_0003ea24(param_1);
  smb_log(*param_1,DAT_0003ec7c,param_1[7]);
  iVar5 = param_1[3];
  iVar4 = param_1[7];
  iVar3 = __divsi3(iVar4,iVar5);
  iVar3 = iVar5 * iVar3;
  iVar4 = __modsi3(iVar4,iVar5);
  if (iVar4 != 0) {
    iVar3 = iVar3 + iVar5;
  }
  param_1[7] = iVar3;
  if ((iVar7 != 0 && param_1[4] != -1) &&
     (iVar3 = param_1[4] - iVar3, param_1[4] = iVar3, iVar3 < 1)) {
    if (*DAT_0003ec80 == 0) {
      uVar2 = 3;
      uVar1 = DAT_0003ec88;
    }
    else {
      uVar2 = 0xb;
      uVar1 = DAT_0003ec84;
    }
    unix_write(*param_1,uVar1,uVar2);
    if (param_1[4] < 0) {
      param_1[4] = 0;
    }
  }
  if ((iVar7 != 0 && param_1[5] != -1) && (iVar3 = param_1[5] + -1, param_1[5] = iVar3, iVar3 < 1))
  {
    if (*DAT_0003ec80 == 0) {
      uVar2 = 3;
      uVar1 = DAT_0003ec88;
    }
    else {
      uVar2 = 0xb;
      uVar1 = DAT_0003ec84;
    }
    unix_write(*param_1,uVar1,uVar2);
    if (param_1[5] < 0) {
      param_1[5] = 0;
    }
  }
  if ((iVar7 != 0 && param_1[2] != -1) &&
     (iVar3 = param_1[2] - param_1[7], param_1[2] = iVar3, iVar3 < 1)) {
    if (*DAT_0003ec80 == 0) {
      uVar2 = 3;
      uVar1 = DAT_0003ec88;
    }
    else {
      uVar2 = 0xb;
      uVar1 = DAT_0003ec84;
    }
    unix_write(*param_1,uVar1,uVar2);
    if (param_1[2] < 0) {
      param_1[2] = 0;
    }
  }
  iVar6 = sprintf(acStack_98,DAT_0003ec8c,param_1[2],param_1[4],param_1[5],
                  *(undefined4 *)(iVar6 + 0x530),*(undefined4 *)(iVar6 + 0x52c),
                  *(undefined4 *)(iVar6 + 0x540));
  __debug_log(4,DAT_0003ec94,DAT_0003ec98,99,DAT_0003ec90,*(undefined4 *)(*param_1 + 0x2ac),
              acStack_98);
  if (iVar7 != 0) {
    smb_write(*param_1,acStack_98,iVar6);
  }
  param_1[7] = 0;
  return;
}


/* 0003ec9c smb_exp_init */

void smb_exp_init(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int *__s;
  char *__nptr;
  int iVar2;
  int iVar3;
  
  __debug_log(3,DAT_0003edec,DAT_0003edf0,0x6a,DAT_0003ede8);
  if ((param_4 < 0 && param_2 < 0) && (param_5 < 0)) {
    if ((*(int *)(param_1 + 0x29c) != 0 && param_2 == -1) && (param_5 == -1 && param_4 == -1)) {
      smb_exp_destory();
      return;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x29c);
    if (iVar3 == 0) {
      __s = (int *)malloc(0x24);
      if (__s == (int *)0x0) {
        __debug_log(1,DAT_0003edec,DAT_0003edf0,0x71);
        return;
      }
      memset(__s,0,0x24);
      uVar1 = DAT_0003edf8;
      *(int **)(param_1 + 0x29c) = __s;
      __s[8] = 1;
      __s[2] = param_2;
      __s[3] = param_3;
      __s[4] = param_4;
      __s[5] = param_5;
      __s[7] = 0;
      *__s = param_1;
      iVar3 = create_timer(1000,__s,uVar1);
      iVar2 = *(int *)(param_1 + 0x2ac);
      __s[1] = iVar3;
      __nptr = (char *)get_syscfg(DAT_0003edfc,iVar2 + 1);
      if (__nptr != (char *)0x0) {
        iVar3 = atoi(__nptr);
        __s[8] = iVar3;
      }
    }
    else {
      *(int *)(iVar3 + 0x14) = param_5;
      *(int *)(iVar3 + 8) = param_2;
      *(int *)(iVar3 + 0xc) = param_3;
      *(int *)(iVar3 + 0x10) = param_4;
    }
  }
  return;
}


/* 0003ee00 smb_exp_destory */

void smb_exp_destory(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_1[1] != 0) {
    stop_timer();
    destroy_timer(param_1[1]);
  }
  *(undefined4 *)(*param_1 + 0x29c) = 0;
  free(param_1);
  return;
}


/* 0003ee40 get_min_limit_t */

int get_min_limit_t(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar1 == -1) {
    return iVar2;
  }
  if (iVar2 == -1) {
    return iVar1;
  }
  if (iVar2 <= iVar1) {
    iVar1 = iVar2;
  }
  return iVar1;
}


/* 0003ee70 sendto_smpp */

undefined4 sendto_smpp(size_t param_1,void *param_2)

{
  ssize_t sVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if (0 < *DAT_0003eee0) {
    sVar1 = sendto(*DAT_0003eee0,param_2,param_1,0x40,(sockaddr *)(DAT_0003eee0 + 1),DAT_0003eee0[5]
                  );
    if (sVar1 < 0) {
      uVar2 = 0xffffffff;
      __debug_log(4,DAT_0003eee4,DAT_0003eee8,0x1a,DAT_0003eeec);
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0003eef0 send_channel_status */

void send_channel_status(int param_1)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  char acStack_410 [1024];
  
  iVar3 = 0;
  if (0 < *DAT_0003ef78) {
    iVar1 = gsm_down(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac));
    if (((iVar1 == 0) && (*(char *)(param_1 + 0x174) == '\0')) &&
       (iVar3 = *(int *)(param_1 + 0x18c), iVar3 != 0)) {
      iVar3 = 1;
    }
    sprintf(acStack_410,DAT_0003ef7c,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,iVar3);
    sVar2 = strlen(acStack_410);
    sendto_smpp(sVar2,acStack_410);
  }
  return;
}


/* 0003ef80 send_deliver */

void send_deliver(int param_1,undefined4 param_2,undefined4 param_3)

{
  size_t sVar1;
  char acStack_408 [1024];
  
  if (0 < *DAT_0003efe4) {
    sprintf(acStack_408,DAT_0003efe8,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,param_2,param_3
           );
    sVar1 = strlen(acStack_408);
    sendto_smpp(sVar1,acStack_408);
  }
  return;
}


/* 0003efec send_sms_status */

void send_sms_status(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  char acStack_40c [1024];
  
  if (0 < *DAT_0003f050) {
    sprintf(acStack_40c,DAT_0003f054,param_1,param_2,param_3,param_4);
    sVar1 = strlen(acStack_40c);
    sendto_smpp(sVar1,acStack_40c);
  }
  return;
}


/* 0003f058 smpp_recv */

void smpp_recv(undefined4 param_1,undefined4 param_2,char *param_3,int param_4)

{
  size_t sVar1;
  char *__s;
  undefined4 uVar2;
  size_t local_824;
  size_t local_820;
  char acStack_81c [1024];
  char acStack_41c [1024];
  
  __s = acStack_81c;
  memset(__s,0,0x400);
  local_824 = 0x400;
  local_820 = strlen(param_3);
  if (0 < *DAT_0003f144) {
    if (param_4 == 8) {
      utf8toucs2(param_3,&local_820,__s,&local_824);
      local_820 = local_824;
      uVar2 = 8;
    }
    else {
      uVar2 = 0;
      __s = param_3;
    }
    if (900 < (int)local_820) {
      local_820 = 900;
    }
    sprintf(acStack_41c,DAT_0003f148,param_1,param_2,uVar2,local_820);
    sVar1 = strlen(acStack_41c);
    memcpy(acStack_41c + sVar1,__s,local_820);
    sendto_smpp(sVar1 + local_820,acStack_41c);
  }
  return;
}


/* 0003f14c send_receive */

void send_receive(undefined4 param_1,undefined4 param_2,undefined4 param_3,size_t param_4,
                 void *param_5)

{
  size_t sVar1;
  char acStack_410 [1024];
  
  sprintf(acStack_410,DAT_0003f1bc,param_1,param_2,param_3,param_4);
  sVar1 = strlen(acStack_410);
  memcpy(acStack_410 + sVar1,param_5,param_4);
  sendto_smpp(sVar1 + param_4,acStack_410);
  return;
}


/* 0003f1c0 FUN_0003f1c0 */

void FUN_0003f1c0(undefined4 param_1,uint param_2,int param_3)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  size_t __n;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  socklen_t local_1bb0;
  undefined1 auStack_1bac [32];
  undefined1 auStack_1b8c [3000];
  char acStack_fd4 [3];
  char acStack_fd1 [3997];
  sockaddr sStack_34;
  
  if ((param_2 & 1) == 0) {
LAB_0003f428:
    if ((param_2 & 8) == 0) {
      return;
    }
    getsockerr(param_3);
    uVar11 = 0x98;
  }
  else {
    memset(acStack_fd4,0,4000);
    memset(&sStack_34,0,0x10);
    local_1bb0 = 0x10;
    iVar4 = 0;
    do {
      sVar2 = recvfrom(param_3,acStack_fd4,4000,0,&sStack_34,&local_1bb0);
      if (-1 < sVar2) {
        iVar4 = strncmp(acStack_fd4,DAT_0003f46c,3);
        if (iVar4 == 0) {
          memset(auStack_1b8c,0,DAT_0003f470);
          memset(auStack_1bac,0,0x20);
          iVar4 = atoi(acStack_fd1);
          pcVar5 = strchr(acStack_fd4,0x20);
          if (pcVar5 == (char *)0x0) {
            return;
          }
          iVar6 = atoi(pcVar5 + 1);
          pcVar5 = strchr(pcVar5 + 1,0x20);
          if (pcVar5 == (char *)0x0) {
            return;
          }
          sscanf(pcVar5 + 1,DAT_0003f474,auStack_1bac);
          pcVar5 = strchr(pcVar5 + 1,0x20);
          if (pcVar5 == (char *)0x0) {
            return;
          }
          iVar7 = atoi(pcVar5 + 1);
          pcVar5 = strchr(pcVar5 + 1,0x20);
          if (pcVar5 == (char *)0x0) {
            return;
          }
          __n = atoi(pcVar5 + 1);
          pcVar5 = strchr(pcVar5 + 1,0x20);
          if (pcVar5 == (char *)0x0) {
            return;
          }
          iVar8 = atoi(pcVar5 + 1);
          pcVar5 = strchr(pcVar5 + 1,0x20);
          memcpy(auStack_1b8c,pcVar5 + 1,__n);
          iVar4 = get_channel_by_id(iVar4 + -1);
          if (iVar4 == 0) {
            uVar11 = 2;
            uVar9 = 500;
          }
          else {
            iVar10 = *(int *)(iVar4 + 0x5ac);
            *(undefined1 *)(iVar10 + 0x174) = 1;
            *(int *)(iVar10 + 0x178) = iVar6;
            iVar4 = send_sms_pdu_direct(*(undefined4 *)(iVar4 + 0x5ac),auStack_1bac,auStack_1b8c,__n
                                        ,iVar7,iVar8);
            if (iVar4 < 0) {
              send_sms_status(iVar6,2,500,0);
            }
            uVar11 = 0;
            uVar9 = 0;
          }
          send_sms_status(iVar6,uVar11,uVar9,0);
        }
        goto LAB_0003f428;
      }
      piVar3 = __errno_location();
    } while ((*piVar3 == 0xb) && (bVar1 = iVar4 < 5, iVar4 = iVar4 + 1, bVar1));
    uVar11 = 0x68;
  }
  __debug_log(1,DAT_0003f464,DAT_0003f468,uVar11,DAT_0003f478);
  return;
}


/* 0003f47c smpp_init */

undefined4 smpp_init(void)

{
  uint16_t uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  hostent *phVar5;
  int *piVar6;
  int iVar7;
  void *pvVar8;
  undefined4 uVar9;
  char **ppcVar10;
  ulong __size;
  undefined4 uVar11;
  sockaddr local_2c;
  
  piVar6 = DAT_0003f680;
  __size = 1;
  memset(DAT_0003f680,0,0x1c);
  pcVar2 = (char *)getsyscfg(DAT_0003f684);
  if ((pcVar2 == (char *)0x0) || (iVar3 = strcmp(pcVar2,DAT_0003f688), iVar3 != 0)) {
    uVar4 = 4;
    uVar9 = 0xa8;
    uVar11 = DAT_0003f694;
  }
  else {
    phVar5 = gethostbyname(DAT_0003f698);
    if (phVar5 == (hostent *)0x0) {
      uVar9 = 0xad;
    }
    else {
      ppcVar10 = phVar5->h_addr_list;
      if (*ppcVar10 != (char *)0x0) {
        iVar3 = socket(2,2,0);
        if (iVar3 < 0) {
          piVar6 = __errno_location();
          pcVar2 = strerror(*piVar6);
          uVar4 = 0xb8;
          uVar11 = DAT_0003f6a0;
        }
        else {
          memset(&local_2c,0,0x10);
          local_2c.sa_family._0_1_ = 2;
          local_2c.sa_family._1_1_ = 0;
          inet_pton(2,DAT_0003f698,local_2c.sa_data + 2);
          uVar1 = htons((uint16_t)DAT_0003f6a4);
          local_2c.sa_data[1] = (char)(uVar1 >> 8);
          local_2c.sa_data[0] = (char)uVar1;
          iVar7 = bind(iVar3,&local_2c,0x10);
          if (-1 < iVar7) {
            memcpy(piVar6 + 2,*ppcVar10,4);
            uVar1 = htons((uint16_t)DAT_0003f6ac);
            uVar11 = DAT_0003f6b0;
            *(char *)((int)piVar6 + 7) = (char)(uVar1 >> 8);
            piVar6[5] = 0x10;
            *(char *)((int)piVar6 + 6) = (char)uVar1;
            *piVar6 = iVar3;
            register_sock(iVar3,1,piVar6,uVar11);
            pcVar2 = (char *)getsyscfg(DAT_0003f6b4);
            if (pcVar2 != (char *)0x0) {
              __size = strtoul(pcVar2,(char **)0x0,0);
            }
            pvVar8 = calloc(0xc,__size);
            piVar6[6] = (int)pvVar8;
            return 0;
          }
          piVar6 = __errno_location();
          pcVar2 = strerror(*piVar6);
          uVar4 = 0xc1;
          uVar11 = DAT_0003f6a8;
        }
        __debug_log(4,DAT_0003f68c,DAT_0003f690,uVar4,uVar11,pcVar2);
        return 0xffffffff;
      }
      uVar9 = 0xb3;
    }
    uVar4 = 1;
    uVar11 = DAT_0003f69c;
  }
  __debug_log(uVar4,DAT_0003f68c,DAT_0003f690,uVar9,uVar11);
  return 0xffffffff;
}


/* 0003f6b8 set_sms_remain */

int * set_sms_remain(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char *__format;
  int iVar3;
  int local_54;
  char acStack_50 [32];
  char acStack_30 [32];
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)0xffffffff;
  }
  if (param_1 == (int *)0x0) {
    return piVar1;
  }
  iVar3 = *piVar1;
  iVar2 = sim_exp_get(*(undefined4 *)(iVar3 + 0x2ac),param_2 == 2,&local_54,1);
  if (0 < local_54) {
    stop_timer(param_1[2]);
    set_timer_interval(param_1[2],local_54 * 1000);
    start_timer(param_1[2],1);
  }
  if (iVar2 == -2) {
    stop_timer(param_1[2]);
    set_timer_interval(param_1[2],DAT_0003f7c0);
    start_timer(param_1[2],1);
    iVar2 = 0;
    __format = DAT_0003f7c4;
  }
  else {
    if (-1 < iVar2) {
      sprintf(acStack_50,DAT_0003f7c8,iVar2);
      goto LAB_0003f78c;
    }
    iVar2 = -1;
    __format = DAT_0003f7cc;
  }
  sprintf(acStack_50,__format);
LAB_0003f78c:
  param_1[1] = iVar2;
  sprintf(acStack_30,DAT_0003f7d0,*(int *)(iVar3 + 0x2ac) + 1);
  setsyscfg(acStack_30,acStack_50);
  return (int *)0x0;
}


/* 0003f7d4 sms_limit_change */

void sms_limit_change(int *param_1)

{
  char *__format;
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_54 [32];
  char acStack_34 [32];
  
  piVar1 = DAT_0003f894;
  __format = DAT_0003f890;
  if (param_1 != (int *)0x0) {
    iVar3 = param_1[1];
    iVar2 = iVar3 + -1;
    if (iVar3 != -1) {
      if (iVar2 < 0) {
        iVar3 = 0;
      }
      param_1[1] = iVar2;
      if (iVar2 < 0) {
        param_1[1] = iVar3;
      }
      sprintf(acStack_34,__format,*(int *)(*param_1 + 0x2ac) + 1);
      sprintf(acStack_54,DAT_0003f898,param_1[1]);
      setsyscfg(acStack_34,acStack_54);
      iVar2 = *DAT_0003f89c;
      iVar3 = *piVar1 + 1;
      *piVar1 = iVar3;
      if ((iVar3 + iVar2 * -10 < 0 == SBORROW4(iVar3,iVar2 * 10)) ||
         ((iVar3 + iVar2 * -2 < 0 == SBORROW4(iVar3,iVar2 * 2) &&
          (iVar2 = all_lines_idle(), iVar2 != 0)))) {
        syscfg_save();
        *piVar1 = 0;
      }
    }
  }
  return;
}


/* 0003f8a0 sms_limit_init */

void sms_limit_init(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)malloc(0xc);
  uVar2 = DAT_0003f91c;
  uVar1 = DAT_0003f918;
  if (piVar3 == (int *)0x0) {
    __debug_log(1,DAT_0003f924,DAT_0003f928,0x57,DAT_0003f920);
    return;
  }
  *(int **)(param_1 + 0x2a4) = piVar3;
  *piVar3 = param_1;
  iVar4 = create_timer(uVar1,piVar3,uVar2,0x57);
  piVar3[2] = iVar4;
  set_sms_remain(piVar3,0);
  return;
}


/* 0003f92c sms_num_plan */

undefined4 sms_num_plan(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *__s;
  size_t sVar2;
  undefined1 local_14;
  undefined1 local_13;
  
  uVar1 = DAT_0003f9e4;
  local_13 = 0;
  local_14 = 0;
  __debug_log(4,DAT_0003f9e8,DAT_0003f9ec,100,DAT_0003f9e4,
              *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  __s = (char *)get_syscfg(uVar1,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if (__s != (char *)0x0) {
    sVar2 = strlen(__s);
    if (sVar2 != 0) {
      __debug_log(4,DAT_0003f9e8,DAT_0003f9ec,0x67,DAT_0003f9f0,param_2,__s);
      dial_plan_matching(param_2,__s,&local_14);
    }
  }
  return 0;
}


/* 0003f9f4 sms_limit_check_again */

void sms_limit_check_again(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = set_sms_remain(param_1,1);
  if (iVar1 != 0) {
    return;
  }
  syscfg_save();
  return;
}


/* 0003fa10 sms_limit_config */

void sms_limit_config(undefined4 param_1)

{
  set_sms_remain(param_1,2);
  return;
}


/* 0003fa18 sms_limit_reset */

void sms_limit_reset(undefined4 param_1)

{
  set_sms_remain(param_1,2);
  return;
}


/* 0003fa20 add_sms_index */

void add_sms_index(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char acStack_54 [64];
  
  uVar2 = DAT_0003fb14;
  uVar1 = DAT_0003fb10;
  if (*DAT_0003fb0c == 0) {
    if (param_2 == 0) {
      __debug_log(3,DAT_0003fb10,DAT_0003fb14,0x37,DAT_0003fb18);
      sprintf(acStack_54,DAT_0003fb1c,param_3);
      gsm_push_command2(param_1,acStack_54,0xffffffff,acStack_54,0xd);
    }
    else if ((*(int *)(param_2 + 0x454) < 0xf9) &&
            (iVar4 = *(int *)(param_2 + 0x454) + 1, 0 < param_3)) {
      iVar3 = *DAT_0003fb20;
      *(int *)(param_2 + 0x454) = iVar4;
      if (iVar3 != 0) {
        __debug_log(4,uVar1,uVar2,0x42,DAT_0003fb24,iVar4,param_3);
      }
      iVar4 = *(int *)(param_2 + 0x458);
      *(int *)(param_2 + *(int *)(param_2 + 0x454) * 4 + 0x68) = param_3;
      if (iVar4 != 1) {
        start_sms_index(param_1,param_2);
      }
    }
  }
  return;
}


/* 0003fb28 get_sms_from_index */

void get_sms_from_index(undefined4 param_1,int param_2)

{
  char acStack_50 [64];
  
  if ((*DAT_0003fbe8 == 0) && (param_2 != 0)) {
    if (*(int *)(param_2 + 0x454) < 0) {
      *(undefined4 *)(param_2 + 0x458) = 0;
    }
    else {
      if (*DAT_0003fbec != 0) {
        __debug_log(4,DAT_0003fbf0,DAT_0003fbf4,0x52,DAT_0003fbf8,*(int *)(param_2 + 0x454));
      }
      sprintf(acStack_50,DAT_0003fbfc,
              *(undefined4 *)(param_2 + *(int *)(param_2 + 0x454) * 4 + 0x68));
      gsm_push_command2(param_1,acStack_50,0xffffffff,acStack_50,0xd);
      *(int *)(param_2 + 0x454) = *(int *)(param_2 + 0x454) + -1;
      stop_timer(*(undefined4 *)(param_2 + 0x46c));
      start_timer(*(undefined4 *)(param_2 + 0x46c),0xffffffff);
    }
  }
  return;
}


/* 0003fc00 start_sms_index */

void start_sms_index(undefined4 param_1,int param_2)

{
  if (*DAT_0003fc3c != 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if (*(int *)(param_2 + 0x454) < 0) {
    return;
  }
  if (*(int *)(param_2 + 0x458) == 1) {
    return;
  }
  *(undefined4 *)(param_2 + 0x458) = 1;
  get_sms_from_index();
  return;
}


/* 0003fc40 del_sms_from_index */

void del_sms_from_index(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  char acStack_5c [64];
  
  if (((*DAT_0003fd14 == 0) && (param_2 != 0)) && (-1 < param_3)) {
    if (*DAT_0003fd18 != 0) {
      __debug_log(4,DAT_0003fd1c,DAT_0003fd20,0x68,DAT_0003fd24,*(undefined4 *)(param_2 + 0x454));
    }
    if (param_3 < 1) {
      gsm_push_command(param_1,DAT_0003fd30,0xffffffff);
      *(undefined4 *)(param_2 + 0x458) = 0;
      *(undefined4 *)(param_2 + 0x454) = 0xffffffff;
    }
    else {
      sprintf(acStack_5c,DAT_0003fd28,param_3);
      gsm_push_command(param_1,acStack_5c,0xffffffff);
      uVar1 = DAT_0003fd2c;
      if (*(int *)(param_2 + 0x454) < 0) {
        *(undefined4 *)(param_2 + 0x458) = 0;
        gsm_push_command(param_1,uVar1,0xffffffff);
      }
    }
  }
  return;
}


/* 0003fd34 FUN_0003fd34 */

void FUN_0003fd34(int param_1,void *param_2)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = *(void **)(param_1 + 0x54);
  if (pvVar1 != (void *)0x0) {
    if (param_2 == pvVar1) {
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)((int)param_2 + 100);
LAB_0003fd88:
      if (pvVar1 != (void *)0x0) {
        stop_timer(*(undefined4 *)((int)param_2 + 4));
        if (*(int *)((int)param_2 + 4) != 0) {
          destroy_timer();
        }
        if (*(void **)((int)param_2 + 0xc) != (void *)0x0) {
          free(*(void **)((int)param_2 + 0xc));
        }
        if (*(void **)((int)param_2 + 0x34) != (void *)0x0) {
          free(*(void **)((int)param_2 + 0x34));
        }
        free(param_2);
        *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
        return;
      }
    }
    else {
      do {
        pvVar2 = *(void **)((int)pvVar1 + 100);
        if (param_2 == pvVar2) {
          *(undefined4 *)((int)pvVar1 + 100) = *(undefined4 *)((int)param_2 + 100);
          goto LAB_0003fd88;
        }
        pvVar1 = pvVar2;
      } while (pvVar2 != (void *)0x0);
    }
    if (*DAT_0003fe08 != 0) {
      __debug_log(4,DAT_0003fe10,DAT_0003fe14,0x8a,DAT_0003fe0c);
    }
  }
  return;
}


/* 0003fe1c FUN_0003fe1c */

void FUN_0003fe1c(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = *(undefined4 *)(*param_1 + 0x5ac);
  for (puVar1 = (undefined4 *)param_1[0x15]; puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[0x19]) {
    if ((param_2 == 0) && (puVar1[0xc] == 2)) {
      puVar1[0xc] = 3;
      if (puVar1[6] == 0) {
        pdu_encode(puVar1[3],puVar1[4],puVar1[0xd],puVar1[5],*puVar1,uVar2);
      }
      else {
        iVar3 = puVar1[7];
        puVar1[7] = iVar3 + 1;
        pdu_udh_encode(puVar1[3],puVar1[4],puVar1[0xd],puVar1[5],puVar1[6],iVar3 + 1,*puVar1,uVar2);
      }
      do_pdu_send(param_1,puVar1[2],puVar1[puVar1[0x18] + 0xe]);
      param_2 = 1;
    }
    else if (puVar1[0xc] == 3) {
      puVar1[0xc] = 5;
    }
  }
  if (param_2 == 0) {
    param_1[0xe] = 0;
  }
  else {
    param_1[0xe] = 1;
  }
  return;
}


/* 0003ff24 FUN_0003ff24 */

void FUN_0003ff24(int *param_1)

{
  __debug_log(4,DAT_0003ff78,DAT_0003ff7c,0xb9,DAT_0003ff74,*(int *)(*param_1 + 0x2ac) + 1);
  param_1[0xe] = 0;
  FUN_0003fe1c(param_1);
  return;
}


/* 0003ff80 do_send_finish */

undefined4 do_send_finish(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  uint16_t uVar2;
  undefined4 uVar3;
  char *pcVar4;
  size_t sVar5;
  ssize_t sVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char local_600 [1500];
  
  iVar10 = 0;
  memset(local_600,0,DAT_00040318);
  bVar1 = false;
  if (param_1 == (int *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar11 = *(int *)(*param_1 + 0x5ac);
    stop_timer(param_1[0xf]);
    for (puVar9 = (undefined4 *)param_1[0x15]; puVar9 != (undefined4 *)0x0;
        puVar9 = (undefined4 *)puVar9[0x19]) {
      if (puVar9[2] == param_2) {
        if (puVar9 != (undefined4 *)0x0) {
          if (puVar9[puVar9[0x18] + 0xe] != param_3) {
            if (*DAT_00040324 == 0) goto LAB_00040160;
            uVar8 = 0xf3;
            uVar3 = DAT_00040328;
            goto LAB_0004015c;
          }
          iVar12 = puVar9[6];
          if (param_4 == 0) {
            if ((iVar12 != 0) && (puVar9[7] != iVar12)) {
LAB_000400ac:
              iVar10 = puVar9[7];
              puVar9[7] = iVar10 + 1;
              pdu_udh_encode(puVar9[3],puVar9[4],puVar9[0xd],puVar9[5],iVar12,iVar10 + 1,*puVar9,
                             iVar11);
              do_pdu_send(param_1,puVar9[2],puVar9[puVar9[0x18] + 0xe]);
              return 1;
            }
            sprintf(local_600,DAT_0004031c,param_2,param_3,param_5);
            uVar3 = 4;
            puVar9[7] = 0;
          }
          else {
            if ((iVar12 != 0) && (puVar9[7] != iVar12)) goto LAB_000400ac;
            puVar9[7] = 0;
            sprintf(local_600,DAT_00040320,param_2,param_3,param_4);
            uVar3 = 5;
          }
          puVar9[0xc] = uVar3;
          bVar1 = true;
          goto LAB_00040160;
        }
        break;
      }
    }
    if (*DAT_00040324 != 0) {
      uVar8 = 0xf5;
      uVar3 = DAT_00040334;
      param_3 = param_2;
LAB_0004015c:
      __debug_log(4,DAT_0004032c,DAT_00040330,uVar8,uVar3,param_3);
    }
LAB_00040160:
    if (local_600[0] != '\0') {
      if (*DAT_00040324 != 0) {
        pcVar4 = inet_ntoa((in_addr)puVar9[9]);
        uVar2 = ntohs((uint16_t)((uint)puVar9[8] >> 0x10));
        sVar5 = strlen(local_600);
        __debug_log(4,DAT_0004032c,DAT_00040330,0xf7,DAT_00040338,param_1[1],pcVar4,uVar2,local_600,
                    sVar5);
      }
      sVar5 = strlen(local_600);
      sVar6 = sendto(param_1[1],local_600,sVar5,0x40,(sockaddr *)(puVar9 + 8),0x10);
      if ((sVar6 < 0) && (*DAT_00040324 != 0)) {
        piVar7 = __errno_location();
        pcVar4 = strerror(*piVar7);
        __debug_log(4,DAT_0004032c,DAT_00040330,0xfa,DAT_0004033c,pcVar4);
      }
    }
    if (bVar1) {
      pcVar4 = (char *)get_syscfg(DAT_00040340,*(int *)(*(int *)(iVar11 + 0x10c) + 0x2ac) + 1);
      if (((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) && (iVar10 = atoi(pcVar4), iVar10 != 0)) {
        __debug_log(4,DAT_0004032c,DAT_00040330,DAT_00040348,DAT_00040344,
                    *(int *)(*(int *)(iVar11 + 0x10c) + 0x2ac) + 1,iVar10);
        set_timer_interval(param_1[0x11c],iVar10 * 1000);
        start_timer(param_1[0x11c],1);
        return 0;
      }
    }
    else {
      iVar10 = 0;
    }
    uVar3 = FUN_0003fe1c(param_1,iVar10);
  }
  return uVar3;
}


/* 0004034c check_gsm_status_and_reply */

undefined4 check_gsm_status_and_reply(int *param_1,char *param_2,int param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  size_t __n;
  ssize_t sVar4;
  int *piVar5;
  socklen_t in_stack_00000010;
  
  pcVar1 = (char *)get_syscfg(DAT_00040458,*(int *)(*param_1 + 0x2ac) + 1);
  if ((pcVar1 == (char *)0x0) || (iVar2 = strcasecmp(pcVar1,DAT_0004045c), iVar2 != 0)) {
    sprintf(param_2,DAT_00040460,param_3);
    __n = strlen(param_2);
    sVar4 = sendto(param_4,param_2,__n,0x40,(sockaddr *)&stack0x00000000,in_stack_00000010);
    if ((sVar4 < 0) && (*DAT_00040464 != 0)) {
      piVar5 = __errno_location();
      pcVar1 = strerror(*piVar5);
      __debug_log(4,DAT_0004046c,DAT_00040470,DAT_00040474,DAT_00040468,pcVar1);
    }
    for (iVar2 = param_1[0x15]; iVar2 != 0; iVar2 = *(int *)(iVar2 + 100)) {
      if (param_3 == *(int *)(iVar2 + 8)) {
        if (iVar2 != 0) {
          FUN_0003fd34(param_1);
        }
        break;
      }
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


/* 00040478 msg_init */

void msg_init(int param_1,int param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  size_t local_dcc;
  size_t local_dc8;
  undefined1 auStack_dc4 [3500];
  
  sVar1 = DAT_00040670;
  memset(auStack_dc4,0,DAT_00040670);
  local_dcc = sVar1;
  local_dc8 = strlen(param_3);
  if (*(void **)(param_2 + 0xc) != (void *)0x0) {
    free(*(void **)(param_2 + 0xc));
  }
  if (*(int *)(param_1 + 0x1c) == 4) {
    iVar2 = asciitobit7(param_3,&local_dc8,auStack_dc4,&local_dcc,0);
    sVar1 = local_dc8;
    if (iVar2 != 4) goto LAB_0004057c;
    *(undefined4 *)(param_2 + 0x14) = 4;
    if (0xa0 < (int)local_dc8) {
      iVar2 = __divsi3(local_dc8,0x99);
      iVar3 = __modsi3(sVar1,0x99);
      if (iVar3 != 0) {
        iVar2 = iVar2 + 1;
      }
      *(int *)(param_2 + 0x18) = iVar2;
      pvVar4 = calloc(1,sVar1 + 1);
      *(void **)(param_2 + 0xc) = pvVar4;
      if (pvVar4 == (void *)0x0) goto LAB_00040640;
      memcpy(pvVar4,param_3,local_dc8);
    }
  }
  else {
    utf8toucs2(param_3,&local_dc8,auStack_dc4,&local_dcc);
LAB_0004057c:
    sVar1 = local_dcc;
    *(undefined4 *)(param_2 + 0x14) = 8;
    *(size_t *)(param_2 + 0x10) = local_dcc;
    if (0x8c < (int)local_dcc) {
      iVar2 = __divsi3(local_dcc,0x86);
      iVar3 = __modsi3(sVar1,0x86);
      if (iVar3 != 0) {
        iVar2 = iVar2 + 1;
      }
      *(int *)(param_2 + 0x18) = iVar2;
    }
  }
  if (*(int *)(param_2 + 0x14) == 4) {
    if (*(int *)(param_2 + 0x18) != 0) {
      return;
    }
    pvVar4 = calloc(1,local_dcc + 1);
    *(void **)(param_2 + 0xc) = pvVar4;
    if (pvVar4 != (void *)0x0) {
      memcpy(pvVar4,auStack_dc4,local_dcc);
      local_dcc = local_dc8;
      goto LAB_00040660;
    }
  }
  else {
    pvVar4 = calloc(1,local_dcc + 1);
    *(void **)(param_2 + 0xc) = pvVar4;
    if (pvVar4 != (void *)0x0) {
      memcpy(pvVar4,auStack_dc4,local_dcc);
LAB_00040660:
      *(size_t *)(param_2 + 0x10) = local_dcc;
      return;
    }
  }
LAB_00040640:
  __debug_log(1);
  return;
}


/* 0004068c send_init */

undefined4 * send_init(int param_1,char *param_2,undefined4 param_3,char *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  size_t sVar5;
  int iVar6;
  
  puVar3 = (undefined4 *)calloc(1,0x68);
  iVar6 = *(int *)(param_1 + 0x54);
  if (puVar3 == (undefined4 *)0x0) {
    __debug_log(1,DAT_000407d0,DAT_000407d4,DAT_000407d8,DAT_000407cc);
  }
  else {
    iVar4 = strncmp(param_2,DAT_000407dc,4);
    if (iVar4 == 0) {
      *puVar3 = 1;
    }
    if (*DAT_000407e0 != 0) {
      __debug_log(4,DAT_000407d0,DAT_000407d4,DAT_000407e8,DAT_000407e4,*puVar3);
    }
    sVar5 = strlen(param_4);
    puVar3[4] = sVar5;
    msg_init(param_1,puVar3,param_4);
    uVar2 = DAT_000407f0;
    uVar1 = DAT_000407ec;
    puVar3[2] = param_3;
    iVar4 = create_timer(uVar1,puVar3,uVar2);
    puVar3[1] = iVar4;
    if (iVar4 == 0) {
      __debug_log(1,DAT_000407d0,DAT_000407d4,DAT_000407f4,DAT_000407cc);
    }
    start_timer(puVar3[1],1);
    if (iVar6 == 0) {
      *(undefined4 **)(param_1 + 0x54) = puVar3;
    }
    else {
      iVar4 = *(int *)(iVar6 + 100);
      while (iVar4 != 0) {
        iVar6 = *(int *)(iVar6 + 100);
        iVar4 = *(int *)(iVar6 + 100);
      }
      *(undefined4 **)(iVar6 + 100) = puVar3;
    }
  }
  return puVar3;
}


/* 000407f8 send_start */

void send_start(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,char *param_5
               )

{
  void *__ptr;
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 != (int *)0x0) {
    uVar3 = *(undefined4 *)(*param_1 + 0x5ac);
    iVar2 = param_2[0x18];
    if (param_2[0xc] != 5) {
      if (iVar2 == 9) {
        iVar2 = 0;
      }
      else {
        iVar2 = iVar2 + 1;
      }
      param_2[0x18] = iVar2;
      iVar2 = param_2[0x18];
    }
    param_2[iVar2 + 0xe] = param_4;
    param_2[0xc] = 3;
    __ptr = (void *)param_2[0xd];
    if (param_1[0xe] == 0) {
      param_2[0xc] = 3;
      param_1[0xe] = 1;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      pcVar1 = strdup(param_5);
      param_2[0xd] = pcVar1;
      if (param_2[6] == 0) {
        pdu_encode(param_2[3],param_2[4],param_5,param_2[5],*param_2,uVar3);
      }
      else {
        iVar2 = param_2[7];
        param_2[7] = iVar2 + 1;
        pdu_udh_encode(param_2[3],param_2[4],param_5,param_2[5],param_2[6],iVar2 + 1,*param_2,uVar3)
        ;
      }
      do_pdu_send(param_1,param_3,param_4);
      return;
    }
    param_2[0xc] = 2;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
    pcVar1 = strdup(param_5);
    param_2[0xd] = pcVar1;
  }
  return;
}


/* 00040914 atcmd_timeout */

void atcmd_timeout(int param_1)

{
  *(undefined4 *)(param_1 + 0x460) = 0;
  *(undefined4 *)(param_1 + 0x45c) = 0;
  stop_timer(*(undefined4 *)(param_1 + 0x468));
  return;
}


/* 0004092c FUN_0004092c */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0004092c(int *param_1,uint param_2,int param_3)

{
  char cVar1;
  uint16_t uVar2;
  undefined4 uVar3;
  ssize_t sVar4;
  int *piVar5;
  char *pcVar6;
  size_t sVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  void *__ptr;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  char *pcVar14;
  undefined4 *puVar15;
  int iVar16;
  char *pcVar17;
  char *__s2;
  undefined4 uVar18;
  int local_31b4;
  undefined1 auStack_31ac [4];
  int local_31a8;
  int local_31a4;
  undefined4 local_31a0;
  undefined1 local_319c [4];
  undefined4 local_3198;
  undefined1 local_3194 [4];
  int local_3190;
  int local_318c;
  undefined4 local_3188;
  undefined4 local_3184;
  undefined4 local_3180;
  undefined1 local_317c [4];
  undefined1 local_3178 [4];
  undefined4 local_3174;
  undefined1 local_3170 [4];
  undefined4 local_316c;
  undefined4 local_3168;
  undefined4 local_3164;
  undefined4 local_3160;
  undefined4 local_315c;
  undefined4 local_3158;
  undefined1 local_3154 [4];
  undefined4 local_3150;
  undefined1 local_314c [4];
  undefined1 local_3148 [4];
  undefined4 local_3144;
  undefined1 local_3140 [4];
  undefined1 local_313c [4];
  undefined1 local_3138 [4];
  undefined4 local_3134;
  undefined4 local_3130;
  undefined1 local_312c [4];
  undefined1 local_3128 [4];
  undefined4 local_3124;
  undefined1 local_3120 [4];
  undefined4 local_311c;
  undefined4 local_3118;
  undefined4 local_3114;
  undefined4 local_3110;
  undefined4 local_310c;
  undefined1 auStack_3108 [4];
  undefined4 local_3104;
  undefined4 local_3100;
  undefined4 local_30fc;
  undefined4 local_30f8;
  socklen_t local_30f4;
  undefined1 auStack_30f0 [3500];
  char acStack_2344 [68];
  undefined1 auStack_2300 [68];
  undefined1 auStack_22bc [68];
  char acStack_2278 [68];
  char acStack_2234 [64];
  undefined1 auStack_21f4 [68];
  char acStack_21b0 [68];
  char acStack_216c [68];
  char acStack_2128 [68];
  char acStack_20e4 [68];
  char acStack_20a0 [68];
  char acStack_205c [68];
  char acStack_2018 [68];
  char acStack_1fd4 [68];
  char acStack_1f90 [68];
  char acStack_1f4c [68];
  undefined1 auStack_1f08 [36];
  char acStack_1ee4 [68];
  undefined1 auStack_1ea0 [36];
  char acStack_1e7c [68];
  undefined1 auStack_1e38 [36];
  char acStack_1e14 [68];
  char acStack_1dd0 [68];
  char acStack_1d8c [68];
  char acStack_1d48 [68];
  char acStack_1d04 [68];
  char acStack_1cc0 [68];
  char acStack_1c7c [68];
  char acStack_1c38 [68];
  undefined1 auStack_1bf4 [16];
  char acStack_1be4 [68];
  char acStack_1ba0 [68];
  char acStack_1b5c [68];
  char acStack_1b18 [68];
  char acStack_1ad4 [68];
  char acStack_1a90 [68];
  undefined1 auStack_1a4c [68];
  char acStack_1a08 [68];
  char acStack_19c4 [68];
  char acStack_1980 [68];
  undefined1 auStack_193c [68];
  char acStack_18f8 [68];
  char acStack_18b4 [68];
  undefined1 auStack_1870 [1004];
  char acStack_1484 [68];
  char acStack_1440 [68];
  char acStack_13fc [32];
  char acStack_13dc [32];
  char acStack_13bc [1500];
  char acStack_de0 [3500];
  undefined1 local_34 [8];
  char acStack_2c [4];
  char acStack_28 [4];
  
  local_30f4 = 0x10;
  local_31b4 = 0;
  if ((param_1[0x19] & 1U) == 0) {
    return;
  }
  if ((param_2 & 8) != 0) {
    getsockerr(param_3);
    uVar3 = 1;
    uVar9 = DAT_00041934;
    uVar10 = DAT_00041938;
    uVar13 = 0x1bc;
    uVar18 = DAT_0004193c;
LAB_00042118:
    __debug_log(uVar3,uVar9,uVar10,uVar13,uVar18);
    return;
  }
  iVar12 = *(int *)(*param_1 + 0x5ac);
  memset(acStack_de0,0,DAT_00041940);
  sVar4 = recvfrom(param_3,acStack_de0,DAT_00041940,0,(sockaddr *)local_34,&local_30f4);
  if (sVar4 < 0) {
    if (*DAT_00041944 == 0) {
      return;
    }
    piVar5 = __errno_location();
    pcVar6 = strerror(*piVar5);
    __debug_log(4,DAT_00041934,DAT_00041938,DAT_0004194c,DAT_00041948,pcVar6);
    return;
  }
  if (*DAT_00041944 != 0) {
    pcVar6 = inet_ntoa((in_addr)local_34._4_4_);
    uVar2 = ntohs(SUB42(local_34._0_4_,2));
    sVar7 = strlen(acStack_de0);
    __debug_log(4,DAT_00041934,DAT_00041938,DAT_00041954,DAT_00041950,*(int *)(*param_1 + 0x2ac) + 1
                ,param_3,pcVar6,uVar2,acStack_de0,sVar7);
  }
  pcVar6 = acStack_13bc;
  sVar7 = strlen(pcVar6);
  memset(pcVar6,0,sVar7);
  iVar8 = strncmp(acStack_de0,DAT_00041958,3);
  if (iVar8 == 0) {
    pcVar6 = strchr(acStack_de0,0x3a);
    if (pcVar6 == (char *)0x0) {
      return;
    }
    pcVar6 = strchr(pcVar6 + 1,0x3a);
    if (pcVar6 == (char *)0x0) {
      return;
    }
    iVar8 = atoi(pcVar6 + 1);
    if (iVar8 == 200) {
      if (param_1[2] == 1) {
        stop_timer(param_1[0x10]);
        iVar8 = param_1[0x10];
      }
      else {
        param_1[2] = 1;
        sprintf(acStack_13dc,DAT_0004195c,*(int *)(*param_1 + 0x2ac) + 1,DAT_00041960);
        setsyscfg(acStack_13dc,DAT_00041964);
        iVar8 = param_1[0x10];
      }
      start_timer(iVar8,1);
    }
    else if (param_1[2] == 1) {
      param_1[2] = 0;
      sprintf(acStack_13fc,DAT_0004195c,*(int *)(*param_1 + 0x2ac) + 1,DAT_00041960);
      setsyscfg(acStack_13fc,DAT_00041968);
      stop_timer(param_1[0x10]);
    }
    goto LAB_000433bc;
  }
  iVar8 = strncmp(acStack_de0,DAT_0004196c,8);
  if (iVar8 == 0) {
    memset(acStack_1440,0,0x41);
    sscanf(acStack_de0,DAT_00041af8,&local_30f8,acStack_1440);
    pcVar14 = (char *)param_1[3];
    sVar7 = strlen(pcVar14);
    iVar8 = strncmp(pcVar14,acStack_1440,sVar7);
    pcVar14 = DAT_00041984;
    if (iVar8 == 0) {
      if (*(int *)(param_1[0x14] + 8) == 1) {
        return;
      }
      stop_timer(*(undefined4 *)(param_1[0x14] + 0xc));
      iVar8 = param_1[0x14];
      *(undefined4 *)(iVar8 + 4) = local_30f8;
      memcpy((void *)(iVar8 + 0x5f8),local_34,0x10);
      ussd_exit(param_1);
      goto LAB_000433bc;
    }
  }
  else {
    iVar8 = strncmp(acStack_de0,DAT_00041970,4);
    if (iVar8 == 0) {
      memset(acStack_1484,0,0x41);
      memset(auStack_1870,0,DAT_00041974);
      sscanf(acStack_de0,DAT_00041978,&local_30fc,acStack_1484,auStack_1870);
      if (*DAT_00041944 != 0) {
        __debug_log(4,DAT_00041934,DAT_00041938,DAT_00041980,DAT_0004197c,auStack_1870);
      }
      pcVar14 = (char *)param_1[3];
      sVar7 = strlen(pcVar14);
      iVar8 = strncmp(pcVar14,acStack_1484,sVar7);
      pcVar14 = DAT_00041984;
      if (iVar8 == 0) {
        if (*(int *)(iVar12 + 0x218) != 0) {
          return;
        }
        stop_timer(*(undefined4 *)(param_1[0x14] + 0xc));
        start_timer(*(undefined4 *)(param_1[0x14] + 0xc),1);
        iVar8 = param_1[0x14];
        *(undefined4 *)(iVar8 + 4) = local_30fc;
        memcpy((void *)(iVar8 + 0x5f8),local_34,0x10);
        do_ussd(param_1,param_1[0x14],auStack_1870);
        goto LAB_000433bc;
      }
    }
    else {
      iVar8 = strncmp(acStack_de0,DAT_00041988,2);
      if (iVar8 == 0) {
        memset(acStack_18b4,0,0x41);
        sscanf(acStack_de0,DAT_0004198c,&local_3100,acStack_18b4,&local_3104,auStack_3108);
        pcVar14 = (char *)param_1[3];
        sVar7 = strlen(pcVar14);
        iVar8 = strncmp(pcVar14,acStack_18b4,sVar7);
        pcVar14 = DAT_00041a24;
        if (iVar8 == 0) {
          iVar8 = param_1[0x14];
          if (*(int *)(iVar8 + 8) == 1) {
            return;
          }
          *(undefined4 *)(iVar8 + 4) = local_3100;
          *(undefined4 *)(iVar8 + 0x5f4) = 1;
          memcpy((void *)(iVar8 + 0x5f8),local_34,0x10);
          set_call_wait(*(undefined4 *)(*param_1 + 0x5ac),local_3104);
          goto LAB_000433bc;
        }
      }
      else {
        iVar8 = strncmp(acStack_de0,DAT_00041990,2);
        if (iVar8 == 0) {
          memset(acStack_18f8,0,0x41);
          memset(auStack_193c,0,0x41);
          sscanf(acStack_de0,DAT_00041994,&local_310c,acStack_18f8,&local_3110,&local_3114,
                 auStack_193c,&local_3118);
          pcVar14 = (char *)param_1[3];
          sVar7 = strlen(pcVar14);
          iVar8 = strncmp(pcVar14,acStack_18f8,sVar7);
          pcVar14 = DAT_00041a24;
          if (iVar8 == 0) {
            iVar8 = param_1[0x14];
            if (*(int *)(iVar8 + 8) == 1) {
              return;
            }
            *(undefined4 *)(iVar8 + 4) = local_310c;
            *(undefined4 *)(iVar8 + 0x5f4) = 1;
            memcpy((void *)(iVar8 + 0x5f8),local_34,0x10);
            set_call_forward(*(undefined4 *)(*param_1 + 0x5ac),local_3110,local_3114,auStack_193c,
                             local_3118);
            goto LAB_000433bc;
          }
        }
        else {
          iVar8 = strncmp(acStack_de0,DAT_00041998,3);
          if (iVar8 == 0) {
            memset(acStack_1980,0,0x41);
            iVar16 = *param_1;
            sscanf(acStack_de0,DAT_00041af8,&local_311c,acStack_1980);
            pcVar14 = (char *)param_1[3];
            sVar7 = strlen(pcVar14);
            iVar8 = strncmp(pcVar14,acStack_1980,sVar7);
            pcVar14 = DAT_0004199c;
            if (iVar8 == 0) {
              uVar9 = get_gsm_num(iVar16);
              sprintf(pcVar6,DAT_000419a0,local_311c,uVar9);
              sVar7 = strlen(pcVar6);
              uVar9 = get_exp_time(iVar16);
              uVar10 = get_remain_time(iVar16);
              sprintf(pcVar6 + sVar7,DAT_000419a4,uVar9,uVar10);
              sVar7 = strlen(pcVar6);
              uVar9 = get_gsm_state(iVar16);
              sprintf(pcVar6 + sVar7,DAT_000419a8,uVar9);
              sVar7 = strlen(pcVar6);
              uVar9 = remote_get_imei(iVar16);
              sprintf(pcVar6 + sVar7,DAT_000419ac,uVar9);
              sVar7 = strlen(pcVar6);
              uVar9 = get_out_call_interval(iVar16);
              sprintf(pcVar6 + sVar7,DAT_000419b0,uVar9);
              sVar7 = strlen(pcVar6);
              pcVar6 = pcVar6 + sVar7;
              get_module_ctl(iVar16);
              pcVar14 = DAT_000419b4;
            }
          }
          else {
            iVar8 = strncmp(acStack_de0,DAT_000419b8,0xb);
            if (iVar8 == 0) {
              memset(acStack_19c4,0,0x41);
              sscanf(acStack_de0,DAT_00041af8,local_3120,acStack_19c4);
              pcVar14 = (char *)param_1[3];
              sVar7 = strlen(pcVar14);
              iVar8 = strncmp(pcVar14,acStack_19c4,sVar7);
              pcVar14 = DAT_00041a24;
              if (iVar8 == 0) {
                get_gsm_num(*param_1);
                pcVar17 = DAT_000419bc;
                goto LAB_000433a8;
              }
            }
            else {
              iVar8 = strncmp(acStack_de0,DAT_000419c0,0xb);
              if (iVar8 == 0) {
                memset(acStack_1a08,0,0x41);
                memset(auStack_1a4c,0,0x41);
                sscanf(acStack_de0,DAT_00041ae8,&local_3124,auStack_1a4c,acStack_1a08);
                pcVar14 = (char *)param_1[3];
                sVar7 = strlen(pcVar14);
                iVar8 = strncmp(pcVar14,acStack_1a08,sVar7);
                pcVar17 = DAT_000419c4;
                if (iVar8 == 0) {
                  sprintf(pcVar6,DAT_000419c8,local_3124,auStack_1a4c);
                  sVar7 = strlen(pcVar6);
                  sendto(param_3,pcVar6,sVar7,0x40,(sockaddr *)local_34,local_30f4);
                  set_gsm_num(*param_1,auStack_1a4c);
                  return;
                }
LAB_000433a8:
                sprintf(acStack_13bc,pcVar17);
                goto LAB_000433bc;
              }
              iVar8 = strncmp(acStack_de0,DAT_000419cc,0xc);
              if (iVar8 == 0) {
                memset(acStack_1a90,0,0x41);
                sscanf(acStack_de0,DAT_00041af8,local_3128,acStack_1a90);
                pcVar14 = (char *)param_1[3];
                sVar7 = strlen(pcVar14);
                iVar8 = strncmp(pcVar14,acStack_1a90,sVar7);
                pcVar14 = DAT_00041a24;
                if (iVar8 == 0) {
                  get_exp_time(*param_1);
                  pcVar17 = DAT_000419d0;
                  goto LAB_000433a8;
                }
              }
              else {
                iVar8 = strncmp(acStack_de0,DAT_000419d4,0xf);
                if (iVar8 == 0) {
                  memset(acStack_1ad4,0,0x41);
                  sscanf(acStack_de0,DAT_00041af8,local_312c,acStack_1ad4);
                  pcVar14 = (char *)param_1[3];
                  sVar7 = strlen(pcVar14);
                  iVar8 = strncmp(pcVar14,acStack_1ad4,sVar7);
                  pcVar14 = DAT_00041a24;
                  if (iVar8 == 0) {
                    get_remain_time(*param_1);
                    pcVar17 = DAT_000419d8;
                    goto LAB_000433a8;
                  }
                }
                else {
                  iVar8 = strncmp(acStack_de0,DAT_000419dc,0xc);
                  if (iVar8 == 0) {
                    memset(acStack_1b18,0,0x41);
                    sscanf(acStack_de0,DAT_00041acc,&local_3130,&local_3134,acStack_1b18);
                    pcVar14 = (char *)param_1[3];
                    sVar7 = strlen(pcVar14);
                    iVar8 = strncmp(pcVar14,acStack_1b18,sVar7);
                    pcVar14 = DAT_00041a24;
                    if (iVar8 == 0) {
                      sprintf(pcVar6,DAT_000419e0,local_3130,local_3134);
                      sVar7 = strlen(pcVar6);
                      sendto(param_3,pcVar6,sVar7,0x40,(sockaddr *)local_34,local_30f4);
                      set_exp_time(*param_1,local_3134);
                      return;
                    }
                  }
                  else {
                    iVar8 = strncmp(acStack_de0,DAT_000419e4,0x11);
                    if (iVar8 == 0) {
                      memset(acStack_1b5c,0,0x41);
                      sscanf(acStack_de0,DAT_00041af8,local_3138,acStack_1b5c);
                      pcVar14 = (char *)param_1[3];
                      sVar7 = strlen(pcVar14);
                      iVar8 = strncmp(pcVar14,acStack_1b5c,sVar7);
                      pcVar14 = DAT_00041a24;
                      if (iVar8 == 0) {
                        reset_remain_time(*param_1);
                        pcVar14 = DAT_000419e8;
                      }
                    }
                    else {
                      iVar8 = strncmp(acStack_de0,DAT_000419ec,0xd);
                      if (iVar8 == 0) {
                        memset(acStack_1ba0,0,0x41);
                        sscanf(acStack_de0,DAT_00041af8,local_313c,acStack_1ba0);
                        pcVar14 = (char *)param_1[3];
                        sVar7 = strlen(pcVar14);
                        iVar8 = strncmp(pcVar14,acStack_1ba0,sVar7);
                        pcVar14 = DAT_00041a24;
                        if (iVar8 == 0) {
                          get_gsm_state(*param_1);
                          pcVar17 = DAT_000419f0;
                          goto LAB_000433a8;
                        }
                      }
                      else {
                        iVar8 = strncmp(acStack_de0,DAT_000419f4,8);
                        if (iVar8 == 0) {
                          memset(acStack_1be4,0,0x41);
                          sscanf(acStack_de0,DAT_00041af8,local_3140,acStack_1be4);
                          pcVar14 = (char *)param_1[3];
                          sVar7 = strlen(pcVar14);
                          iVar8 = strncmp(pcVar14,acStack_1be4,sVar7);
                          pcVar14 = DAT_00041a24;
                          if (iVar8 == 0) {
                            remote_get_imei(*param_1);
                            pcVar17 = DAT_000419f8;
                            goto LAB_000433a8;
                          }
                        }
                        else {
                          iVar8 = strncmp(acStack_de0,DAT_000419fc,8);
                          if (iVar8 == 0) {
                            memset(auStack_1bf4,0,0x10);
                            memset(acStack_1c38,0,0x41);
                            sscanf(acStack_de0,DAT_00041a00,&local_3144,auStack_1bf4,acStack_1c38);
                            pcVar14 = (char *)param_1[3];
                            sVar7 = strlen(pcVar14);
                            iVar8 = strncmp(pcVar14,acStack_1c38,sVar7);
                            pcVar14 = DAT_00041a24;
                            if (iVar8 == 0) {
                              sprintf(pcVar6,DAT_00041a04,local_3144,auStack_1bf4);
                              remote_set_imei(*param_1,auStack_1bf4);
                              goto LAB_000433bc;
                            }
                          }
                          else {
                            iVar8 = strncmp(acStack_de0,DAT_00041a08,0x15);
                            if (iVar8 == 0) {
                              memset(acStack_1c7c,0,0x41);
                              sscanf(acStack_de0,DAT_00041af8,local_3148,acStack_1c7c);
                              if (*DAT_00041944 != 0) {
                                __debug_log(4,DAT_00041934,DAT_00041938,DAT_00041a10,DAT_00041a0c);
                              }
                              pcVar14 = (char *)param_1[3];
                              sVar7 = strlen(pcVar14);
                              iVar8 = strncmp(pcVar14,acStack_1c7c,sVar7);
                              pcVar14 = DAT_00041a24;
                              if (iVar8 == 0) {
                                get_out_call_interval(*param_1);
                                pcVar17 = DAT_00041a14;
                                goto LAB_000433a8;
                              }
                            }
                            else {
                              iVar8 = strncmp(acStack_de0,DAT_00041a18,0x15);
                              if (iVar8 == 0) {
                                memset(acStack_1cc0,0,0x41);
                                sscanf(acStack_de0,DAT_00041acc,local_314c,&local_3150,acStack_1cc0)
                                ;
                                if (*DAT_00041944 != 0) {
                                  __debug_log(4,DAT_00041934,DAT_00041938,DAT_00041a20,DAT_00041a1c)
                                  ;
                                }
                                pcVar14 = (char *)param_1[3];
                                sVar7 = strlen(pcVar14);
                                iVar8 = strncmp(pcVar14,acStack_1cc0,sVar7);
                                pcVar14 = DAT_00041a24;
                                if (iVar8 == 0) {
                                  set_out_call_interval(*param_1,local_3150);
                                  pcVar17 = DAT_00041a28;
                                  goto LAB_000433a8;
                                }
                              }
                              else {
                                iVar8 = strncmp(acStack_de0,DAT_00041a2c,0xd);
                                if (iVar8 == 0) {
                                  memset(acStack_1d04,0,0x41);
                                  sscanf(acStack_de0,DAT_00041af8,local_3154,acStack_1d04);
                                  pcVar14 = (char *)param_1[3];
                                  sVar7 = strlen(pcVar14);
                                  iVar8 = strncmp(pcVar14,acStack_1d04,sVar7);
                                  pcVar14 = DAT_00041a24;
                                  if (iVar8 == 0) {
                                    __debug_log(3,DAT_00041934,DAT_00041938,DAT_00041a30,
                                                DAT_00041a90);
                                    svr_drop_call(*param_1);
                                    pcVar14 = DAT_00041a34;
                                  }
                                }
                                else {
                                  iVar8 = strncmp(acStack_de0,DAT_00041a38,0x11);
                                  if (iVar8 == 0) {
                                    memset(acStack_1d48,0,0x41);
                                    sscanf(acStack_de0,DAT_00041af8,&local_3158,acStack_1d48);
                                    pcVar14 = (char *)param_1[3];
                                    sVar7 = strlen(pcVar14);
                                    iVar8 = strncmp(pcVar14,acStack_1d48,sVar7);
                                    pcVar14 = DAT_00041a24;
                                    if (iVar8 == 0) {
                                      sprintf(pcVar6,DAT_00041a3c,local_3158);
                                      sVar7 = strlen(pcVar6);
                                      sendto(param_3,pcVar6,sVar7,0x40,(sockaddr *)local_34,
                                             local_30f4);
                                      svr_reboot_module(*param_1);
                                      return;
                                    }
                                  }
                                  else {
                                    iVar8 = strncmp(acStack_de0,DAT_00041a40,0xe);
                                    if (iVar8 == 0) {
                                      memset(acStack_1d8c,0,0x41);
                                      sscanf(acStack_de0,DAT_00041af8,&local_315c,acStack_1d8c);
                                      pcVar14 = (char *)param_1[3];
                                      sVar7 = strlen(pcVar14);
                                      iVar8 = strncmp(pcVar14,acStack_1d8c,sVar7);
                                      pcVar14 = DAT_00041a24;
                                      if (iVar8 == 0) {
                                        sprintf(pcVar6,DAT_00041a44,local_315c);
                                        sVar7 = strlen(pcVar6);
                                        sendto(param_3,pcVar6,sVar7,0x40,(sockaddr *)local_34,
                                               local_30f4);
                                        svr_reboot_dev();
                                        return;
                                      }
                                    }
                                    else {
                                      iVar8 = strncmp(acStack_de0,DAT_00041a48,0xb);
                                      if (iVar8 == 0) {
                                        memset(acStack_1dd0,0,0x41);
                                        sscanf(acStack_de0,DAT_00041af8,&local_3160,acStack_1dd0);
                                        pcVar14 = (char *)param_1[3];
                                        sVar7 = strlen(pcVar14);
                                        iVar8 = strncmp(pcVar14,acStack_1dd0,sVar7);
                                        pcVar14 = DAT_00041a24;
                                        if (iVar8 == 0) {
                                          iVar8 = *param_1;
                                          sprintf(pcVar6,DAT_00041a4c,local_3160);
                                          sVar7 = strlen(pcVar6);
                                          sendto(param_3,pcVar6,sVar7,0x40,(sockaddr *)local_34,
                                                 local_30f4);
                                          if (*(int *)(iVar12 + 0x220) != 0) {
                                            smb_log(*(undefined4 *)(iVar12 + 0x10c),DAT_00041a50);
                                            return;
                                          }
                                          set_module_ctl(*(int *)(iVar8 + 0x2ac) + 1);
                                          goto LAB_00041fac;
                                        }
                                      }
                                      else {
                                        iVar8 = strncmp(acStack_de0,DAT_00041a54,0xc);
                                        if (iVar8 == 0) {
                                          memset(acStack_1e14,0,0x41);
                                          memset(auStack_1e38,0,0x21);
                                          sscanf(acStack_de0,DAT_00041a70,&local_3164,auStack_1e38,
                                                 acStack_1e14);
                                          pcVar14 = (char *)param_1[3];
                                          sVar7 = strlen(pcVar14);
                                          iVar8 = strncmp(pcVar14,acStack_1e14,sVar7);
                                          pcVar14 = DAT_00041a24;
                                          if (iVar8 == 0) {
                                            set_module_ctl(*(int *)(*param_1 + 0x2ac) + 1,
                                                           (byte)(&stack0xffffffdc)[DAT_00041a58] -
                                                           0x30);
                                            sprintf(pcVar6,DAT_00041a5c,local_3164);
                                            sVar7 = strlen(pcVar6);
LAB_00041f84:
                                            sendto(param_3,pcVar6,sVar7,0x40,(sockaddr *)local_34,
                                                   local_30f4);
LAB_00041fac:
                                            handle_modules_ctl();
                                            return;
                                          }
                                        }
                                        else {
                                          iVar8 = strncmp(acStack_de0,DAT_00041a60,10);
                                          if (iVar8 == 0) {
                                            memset(acStack_1e7c,0,0x41);
                                            memset(auStack_1ea0,0,0x21);
                                            sscanf(acStack_de0,DAT_00041a70,&local_3168,auStack_1ea0
                                                   ,acStack_1e7c);
                                            pcVar14 = (char *)param_1[3];
                                            sVar7 = strlen(pcVar14);
                                            iVar8 = strncmp(pcVar14,acStack_1e7c,sVar7);
                                            pcVar14 = DAT_00041a24;
                                            if (iVar8 == 0) {
                                              cVar1 = (&stack0xffffffdc)[DAT_00041a64];
                                              iVar12 = 0;
                                              iVar8 = DAT_00041a64;
                                              while (DAT_00041a64 = iVar8, cVar1 != '\0') {
                                                set_module_ctl(iVar12 + 1,
                                                               (byte)(&stack0xffffffdc)
                                                                     [iVar8 + iVar12] - 0x30);
                                                cVar1 = (&stack0xffffffdd)[iVar8 + iVar12];
                                                iVar12 = iVar12 + 1;
                                                iVar8 = DAT_00041a64;
                                              }
                                              sprintf(pcVar6,DAT_00041a68,local_3168);
                                              sVar7 = strlen(pcVar6);
                                              goto LAB_00041f84;
                                            }
                                          }
                                          else {
                                            iVar8 = strncmp(acStack_de0,DAT_00041a6c,0xb);
                                            if (iVar8 == 0) {
                                              memset(acStack_1ee4,0,0x41);
                                              memset(auStack_1f08,0,0x21);
                                              sscanf(acStack_de0,DAT_00041a70,&local_316c,
                                                     auStack_1f08,acStack_1ee4);
                                              pcVar14 = (char *)param_1[3];
                                              sVar7 = strlen(pcVar14);
                                              iVar8 = strncmp(pcVar14,acStack_1ee4,sVar7);
                                              pcVar14 = DAT_00041a24;
                                              if (iVar8 == 0) {
                                                cVar1 = (&stack0xffffffdc)[DAT_00041a74];
                                                iVar8 = *param_1;
                                                sprintf(pcVar6,DAT_00041a78,local_316c);
                                                sVar7 = strlen(pcVar6);
                                                sendto(param_3,pcVar6,sVar7,0x40,
                                                       (sockaddr *)local_34,local_30f4);
                                                iVar12 = *(int *)(iVar12 + 0x10c);
                                                if ((*(int *)(iVar12 + 0x298) != 0) &&
                                                   (*(int *)(*(int *)(iVar12 + 0x298) + 0x10) == 0))
                                                {
                                                  return;
                                                }
                                                if ((*(int *)(iVar12 + 0x29c) != 0) &&
                                                   (*(int *)(*(int *)(iVar12 + 0x29c) + 8) == 0)) {
                                                  return;
                                                }
                                                if (*(int *)(*(int *)(iVar12 + 0x2a8) + 4) == 0) {
                                                  return;
                                                }
                                                if (cVar1 == '0') {
                                                  uVar9 = 0xb;
                                                  uVar10 = DAT_00041a7c;
                                                }
                                                else {
                                                  uVar9 = 3;
                                                  uVar10 = DAT_00041a80;
                                                }
                                                unix_write(iVar8,uVar10,uVar9);
                                                uVar3 = 3;
                                                uVar9 = DAT_00041a84;
                                                uVar10 = DAT_00041a88;
                                                uVar13 = DAT_00041a8c;
                                                uVar18 = DAT_00041a90;
                                                goto LAB_00042118;
                                              }
                                            }
                                            else {
                                              iVar8 = strncmp(acStack_de0,DAT_00041a94,0xd);
                                              if (iVar8 == 0) {
                                                memset(acStack_1f4c,0,0x41);
                                                sscanf(acStack_de0,DAT_00041acc,local_3170,
                                                       &local_3174,acStack_1f4c);
                                                pcVar14 = (char *)param_1[3];
                                                sVar7 = strlen(pcVar14);
                                                iVar8 = strncmp(pcVar14,acStack_1f4c,sVar7);
                                                pcVar14 = DAT_00041a24;
                                                if (iVar8 == 0) {
                                                  set_base_cell(*param_1,local_3174);
                                                  pcVar17 = DAT_00041a98;
                                                  goto LAB_000433a8;
                                                }
                                              }
                                              else {
                                                iVar8 = strncmp(acStack_de0,DAT_00041a9c,0xe);
                                                if (iVar8 == 0) {
                                                  memset(acStack_1f90,0,0x41);
                                                  sscanf(acStack_de0,DAT_00041af8,local_3178,
                                                         acStack_1f90);
                                                  pcVar14 = (char *)param_1[3];
                                                  sVar7 = strlen(pcVar14);
                                                  iVar8 = strncmp(pcVar14,acStack_1f90,sVar7);
                                                  pcVar14 = DAT_00041a24;
                                                  if (iVar8 == 0) {
                                                    get_cells_list(*param_1);
                                                    pcVar14 = DAT_00041aa0;
                                                  }
                                                }
                                                else {
                                                  iVar8 = strncmp(acStack_de0,DAT_00041aa4,7);
                                                  if (iVar8 == 0) {
                                                    memset(acStack_1fd4,0,0x41);
                                                    sscanf(acStack_de0,DAT_00041af8,local_317c,
                                                           acStack_1fd4);
                                                    pcVar14 = (char *)param_1[3];
                                                    sVar7 = strlen(pcVar14);
                                                    iVar8 = strncmp(pcVar14,acStack_1fd4,sVar7);
                                                    pcVar14 = DAT_00041a24;
                                                    if (iVar8 == 0) {
                                                      get_current_cell(*param_1);
                                                      pcVar17 = DAT_00041aa8;
                                                      goto LAB_000433a8;
                                                    }
                                                  }
                                                  else {
                                                    iVar8 = strncmp(acStack_de0,DAT_00041aac,7);
                                                    if (iVar8 == 0) {
                                                      memset(acStack_2018,0,0x41);
                                                      memset(acStack_205c,0,0x41);
                                                      sscanf(acStack_de0,DAT_00041ae8,&local_3180,
                                                             acStack_205c,acStack_2018);
                                                      pcVar14 = (char *)param_1[3];
                                                      sVar7 = strlen(pcVar14);
                                                      iVar8 = strncmp(pcVar14,acStack_2018,sVar7);
                                                      pcVar14 = DAT_00041a24;
                                                      if (iVar8 == 0) {
                                                        sprintf(pcVar6,DAT_00041ab0,local_3180);
                                                        memset((char *)(iVar12 + 0x238),0,0x20);
                                                        strncpy((char *)(iVar12 + 0x238),
                                                                acStack_205c,0x13);
                                                        sprintf(acStack_13fc,DAT_00041abc,
                                                                *(int *)(*param_1 + 0x2ac) + 1,
                                                                DAT_00041ac0);
                                                        pcVar6 = acStack_205c;
LAB_000424a4:
                                                        setsyscfg(acStack_13fc,pcVar6);
                                                        sms_cli_register(param_1);
                                                        goto LAB_000433bc;
                                                      }
                                                    }
                                                    else {
                                                      iVar8 = strncmp(acStack_de0,DAT_00041ab4,9);
                                                      if (iVar8 == 0) {
                                                        memset(acStack_20a0,0,0x41);
                                                        sscanf(acStack_de0,DAT_00041af8,&local_3184,
                                                               acStack_20a0);
                                                        pcVar14 = (char *)param_1[3];
                                                        sVar7 = strlen(pcVar14);
                                                        iVar8 = strncmp(pcVar14,acStack_20a0,sVar7);
                                                        pcVar14 = DAT_00041a24;
                                                        if (iVar8 == 0) {
                                                          sprintf(pcVar6,DAT_00041ab8,local_3184);
                                                          memset((void *)(iVar12 + 0x238),0,0x20);
                                                          sprintf(acStack_13fc,DAT_00041abc,
                                                                  *(int *)(*param_1 + 0x2ac) + 1,
                                                                  DAT_00041ac0);
                                                          pcVar6 = DAT_00041ac4;
                                                          goto LAB_000424a4;
                                                        }
                                                      }
                                                      else {
                                                        iVar8 = strncmp(acStack_de0,DAT_00041ac8,0xb
                                                                       );
                                                        if (iVar8 == 0) {
                                                          memset(acStack_20e4,0,0x41);
                                                          sscanf(acStack_de0,DAT_00041acc,
                                                                 &local_3188,&local_318c,
                                                                 acStack_20e4);
                                                          pcVar14 = (char *)param_1[3];
                                                          sVar7 = strlen(pcVar14);
                                                          iVar8 = strncmp(pcVar14,acStack_20e4,sVar7
                                                                         );
                                                          pcVar14 = DAT_00041a24;
                                                          if (iVar8 == 0) {
                                                            sprintf(pcVar6,DAT_00041ad0,local_3188);
                                                            if (local_318c == 0) {
                                                              param_1[0x119] = 1;
                                                            }
                                                            else {
                                                              param_1[0x119] = 0;
                                                            }
                                                            goto LAB_000433bc;
                                                          }
                                                        }
                                                        else {
                                                          iVar8 = strncmp(acStack_de0,DAT_00041ad4,7
                                                                         );
                                                          if (iVar8 == 0) {
                                                            memset(acStack_2128,0,0x41);
                                                            sscanf(acStack_de0,DAT_00041af8,
                                                                   &local_3190,acStack_2128);
                                                            pcVar14 = (char *)param_1[3];
                                                            sVar7 = strlen(pcVar14);
                                                            iVar8 = strncmp(pcVar14,acStack_2128,
                                                                            sVar7);
                                                            pcVar14 = DAT_00041a24;
                                                            if (iVar8 == 0) {
                                                              param_1[0x117] = local_3190;
                                                              param_1[0x118] = 1;
                                                              stop_timer(param_1[0x11a]);
                                                              start_timer(param_1[0x11a],1);
                                                              pcVar14 = DAT_00041ad8;
                                                            }
                                                          }
                                                          else {
                                                            iVar8 = strncmp(acStack_de0,DAT_00041adc
                                                                            ,6);
                                                            if (iVar8 == 0) {
                                                              memset(acStack_216c,0,0x41);
                                                              sscanf(acStack_de0,DAT_00041af8,
                                                                     local_3194,acStack_216c);
                                                              pcVar14 = (char *)param_1[3];
                                                              sVar7 = strlen(pcVar14);
                                                              iVar8 = strncmp(pcVar14,acStack_216c,
                                                                              sVar7);
                                                              pcVar14 = DAT_00041a24;
                                                              if (iVar8 == 0) {
                                                                param_1[0x118] = 0;
                                                                param_1[0x117] = 0;
                                                                stop_timer(param_1[0x11a]);
                                                                pcVar14 = DAT_00041ae0;
                                                              }
                                                            }
                                                            else {
                                                              iVar8 = strncmp(acStack_de0,
                                                                              DAT_00041ae4,5);
                                                              if (iVar8 == 0) {
                                                                memset(acStack_21b0,0,0x41);
                                                                memset(auStack_21f4,0,0x41);
                                                                memset(acStack_2234,0,0x40);
                                                                sscanf(acStack_de0,DAT_00041ae8,
                                                                       &local_3198,auStack_21f4,
                                                                       acStack_21b0);
                                                                pcVar14 = (char *)param_1[3];
                                                                sVar7 = strlen(pcVar14);
                                                                iVar8 = strncmp(pcVar14,acStack_21b0
                                                                                ,sVar7);
                                                                pcVar14 = DAT_00041a24;
                                                                if (iVar8 == 0) {
                                                                  stop_timer(param_1[0x11a]);
                                                                  start_timer(param_1[0x11a],1);
                                                                  gsm_push_command(*(undefined4 *)
                                                                                    (*param_1 +
                                                                                    0x5ac),
                                                  auStack_21f4,0xffffffff);
                                                  sprintf(pcVar6,DAT_00041aec,local_3198);
                                                  sprintf(acStack_2234,DAT_00041af0,auStack_21f4);
                                                  send_at_receive(*param_1,acStack_2234);
                                                  goto LAB_000433bc;
                                                  }
                                                  }
                                                  else {
                                                    iVar8 = strncmp(acStack_de0,DAT_00041af4,7);
                                                    if (iVar8 == 0) {
                                                      memset(acStack_2278,0,0x41);
                                                      sscanf(acStack_de0,DAT_00041af8,local_319c,
                                                             acStack_2278);
                                                      pcVar14 = (char *)param_1[3];
                                                      sVar7 = strlen(pcVar14);
                                                      iVar8 = strncmp(pcVar14,acStack_2278,sVar7);
                                                      pcVar14 = DAT_00041a24;
                                                      if ((iVar8 == 0) &&
                                                         (pcVar14 = DAT_00041afc,
                                                         param_1[0x117] != 0)) {
                                                        stop_timer(param_1[0x11a]);
                                                        start_timer(param_1[0x11a],1);
                                                        pcVar14 = DAT_00041b00;
                                                      }
                                                    }
                                                    else {
                                                      iVar8 = strncmp(acStack_de0,DAT_00041b34,7);
                                                      if ((((((iVar8 == 0) ||
                                                             (iVar8 = strncmp(acStack_de0,
                                                                              DAT_00041b04,6),
                                                             iVar8 == 0)) ||
                                                            (iVar8 = strncmp(acStack_de0,
                                                                             DAT_00041b08,5),
                                                            iVar8 == 0)) ||
                                                           ((iVar8 = strncmp(acStack_de0,
                                                                             DAT_00041b0c,6),
                                                            iVar8 == 0 ||
                                                            (iVar8 = strncmp(acStack_de0,
                                                                             DAT_00041b10,6),
                                                            iVar8 == 0)))) ||
                                                          (iVar8 = strncmp(acStack_de0,DAT_00041b14,
                                                                           6), iVar8 == 0)) ||
                                                         (((iVar8 = strncmp(acStack_de0,DAT_00041b18
                                                                            ,8), iVar8 == 0 ||
                                                           (iVar8 = strncmp(acStack_de0,DAT_00041b1c
                                                                            ,5), iVar8 == 0)) ||
                                                          ((iVar8 = strncmp(acStack_de0,DAT_00041b20
                                                                            ,4), iVar8 == 0 ||
                                                           (((iVar8 = strncmp(acStack_de0,
                                                                              DAT_00041b24,5),
                                                             iVar8 == 0 ||
                                                             (iVar8 = strncmp(acStack_de0,
                                                                              DAT_00041b28,4),
                                                             iVar8 == 0)) ||
                                                            (iVar8 = strncmp(acStack_de0,
                                                                             DAT_00041b2c,7),
                                                            iVar8 == 0)))))))) {
                                                        memset(auStack_22bc,0,0x41);
                                                        memset(auStack_2300,0,0x41);
                                                        sscanf(acStack_de0,DAT_00041b30,auStack_22bc
                                                               ,&local_31a0,auStack_2300);
                                                        strncmp(acStack_de0,DAT_00041b34,7);
                                                        FUN_0004351c(param_1,local_31a0,0);
                                                        goto LAB_000433bc;
                                                      }
                                                      iVar8 = strncmp(acStack_de0,DAT_00041b38,4);
                                                      pcVar14 = acStack_de0;
                                                      if (iVar8 == 0) {
                                                        do {
                                                          pcVar17 = pcVar14 + 1;
                                                          cVar1 = *pcVar14;
                                                          pcVar14 = pcVar17;
                                                        } while (cVar1 != ' ');
                                                        local_31a4 = atoi(pcVar17);
                                                        for (iVar8 = param_1[0x15]; iVar8 != 0;
                                                            iVar8 = *(int *)(iVar8 + 100)) {
                                                          if (local_31a4 == *(int *)(iVar8 + 8)) {
                                                            if (iVar8 != 0) {
                                                              FUN_0003fd34(param_1,iVar8);
                                                              pcVar14 = DAT_00041b3c;
                                                              goto LAB_000433b8;
                                                            }
                                                            break;
                                                          }
                                                        }
                                                        goto LAB_000433bc;
                                                      }
                                                      iVar8 = strncmp(acStack_de0,DAT_00041b40,4);
                                                      if (iVar8 == 0) {
                                                        do {
                                                          pcVar17 = pcVar14 + 1;
                                                          cVar1 = *pcVar14;
                                                          pcVar14 = pcVar17;
                                                        } while (cVar1 != ' ');
                                                        local_31a4 = atoi(pcVar17);
                                                        iVar8 = check_gsm_status_and_reply
                                                                          (param_1,pcVar6,local_31a4
                                                                           ,param_3,local_34._0_4_,
                                                                           local_34._4_4_,acStack_2c
                                                                           ,acStack_28,local_30f4);
                                                        if (iVar8 == 0) {
                                                          return;
                                                        }
                                                        for (puVar15 = (undefined4 *)param_1[0x15];
                                                            (puVar15 != (undefined4 *)0x0 &&
                                                            ((local_31a4 != puVar15[2] ||
                                                             ((int)puVar15[0xc] < 1))));
                                                            puVar15 = (undefined4 *)puVar15[0x19]) {
                                                        }
                                                        do {
                                                          pcVar14 = pcVar17 + 1;
                                                          cVar1 = *pcVar17;
                                                          pcVar17 = pcVar14;
                                                        } while (cVar1 != ' ');
                                                        iVar8 = atoi(pcVar14);
                                                        pcVar17 = DAT_000434c8;
                                                        if (puVar15 != (undefined4 *)0x0) {
                                                          stop_timer(puVar15[1]);
                                                          start_timer(puVar15[1],1);
                                                          if (puVar15[puVar15[0x18] + 0xe] == iVar8)
                                                          {
                                                            iVar16 = puVar15[0xc];
                                                            pcVar17 = DAT_000434b8;
                                                            if (((iVar16 - 2U < 2) ||
                                                                (pcVar17 = DAT_000434bc, iVar16 == 4
                                                                )) || (pcVar17 = DAT_000434c0,
                                                                      iVar16 == 5)) {
LAB_00042be4:
                                                              sprintf(pcVar6,pcVar17,local_31a4,
                                                                      iVar8);
                                                            }
                                                          }
                                                          else {
                                                            local_31b4 = 0;
                                                            puVar11 = puVar15;
                                                            do {
                                                              piVar5 = puVar11 + 0xe;
                                                              puVar11 = puVar11 + 1;
                                                              pcVar17 = DAT_000434c4;
                                                              if (*piVar5 == iVar8)
                                                              goto LAB_00042be4;
                                                              local_31b4 = local_31b4 + 1;
                                                            } while (local_31b4 < 10);
                                                          }
                                                          if (((param_1[0xe] != 0) ||
                                                              (puVar15[puVar15[0x18] + 0xe] != iVar8
                                                              )) && ((local_31b4 != 10 ||
                                                                     ((iVar16 = puVar15[0xc],
                                                                      iVar16 != 4 && iVar16 != 1 &&
                                                                      (iVar16 != 5))))))
                                                          goto LAB_000433bc;
                                                          iVar16 = puVar15[0x18];
                                                          if (puVar15[0xc] != 5) {
                                                            if (iVar16 == local_31b4 + -1) {
                                                              iVar16 = 0;
                                                            }
                                                            else {
                                                              iVar16 = iVar16 + 1;
                                                            }
                                                            puVar15[0x18] = iVar16;
                                                            iVar16 = puVar15[0x18];
                                                          }
                                                          puVar15[iVar16 + 0xe] = iVar8;
                                                          do {
                                                            pcVar6 = pcVar14 + 1;
                                                            cVar1 = *pcVar14;
                                                            pcVar14 = pcVar6;
                                                          } while (cVar1 != ' ');
                                                          if (*pcVar6 != '\n' && *pcVar6 != '\0') {
                                                            do {
                                                              pcVar14 = pcVar14 + 1;
                                                            } while (*pcVar14 != '\n' &&
                                                                     *pcVar14 != '\0');
                                                          }
                                                          puVar15[0xc] = 3;
                                                          *pcVar14 = '\0';
                                                          memcpy(puVar15 + 8,local_34,local_30f4);
                                                          __ptr = (void *)puVar15[0xd];
                                                          if (param_1[0xe] == 0) {
                                                            puVar15[0xc] = 3;
                                                            param_1[0xe] = 1;
                                                            if (__ptr != (void *)0x0) {
                                                              free(__ptr);
                                                            }
                                                            pcVar14 = strdup(pcVar6);
                                                            puVar15[0xd] = pcVar14;
                                                            if (puVar15[6] == 0) {
                                                              pdu_encode(puVar15[3],puVar15[4],
                                                                         pcVar6,puVar15[5],*puVar15,
                                                                         iVar12);
                                                            }
                                                            else {
                                                              iVar16 = puVar15[7];
                                                              puVar15[7] = iVar16 + 1;
                                                              pdu_udh_encode(puVar15[3],puVar15[4],
                                                                             pcVar6,puVar15[5],
                                                                             puVar15[6],iVar16 + 1,
                                                                             *puVar15,iVar12);
                                                            }
                                                            do_pdu_send(param_1,local_31a4,iVar8);
                                                            pcVar17 = DAT_000434b8;
                                                          }
                                                          else {
                                                            puVar15[0xc] = 2;
                                                            if (__ptr != (void *)0x0) {
                                                              free(__ptr);
                                                            }
                                                            pcVar6 = strdup(pcVar6);
                                                            puVar15[0xd] = pcVar6;
                                                            pcVar17 = DAT_000434b8;
                                                          }
                                                        }
                                                        goto LAB_000433a8;
                                                      }
                                                      iVar8 = strncmp(acStack_de0,DAT_000434cc,8);
                                                      if (iVar8 == 0) {
                                                        do {
                                                          pcVar17 = pcVar14 + 1;
                                                          cVar1 = *pcVar14;
                                                          pcVar14 = pcVar17;
                                                        } while (cVar1 != ' ');
                                                        local_31a4 = atoi(pcVar17);
                                                        do {
                                                          __s2 = pcVar17 + 1;
                                                          cVar1 = *pcVar17;
                                                          pcVar17 = __s2;
                                                        } while (cVar1 != ' ');
                                                        iVar8 = check_gsm_status_and_reply
                                                                          (param_1,pcVar6,local_31a4
                                                                           ,param_3,local_34._0_4_,
                                                                           local_34._4_4_,acStack_2c
                                                                           ,acStack_28,local_30f4);
                                                        if (iVar8 == 0) {
                                                          return;
                                                        }
                                                        for (iVar8 = param_1[0x15]; iVar8 != 0;
                                                            iVar8 = *(int *)(iVar8 + 100)) {
                                                          stop_timer(*(undefined4 *)(iVar8 + 4));
                                                          start_timer(*(undefined4 *)(iVar8 + 4),1);
                                                          if (local_31a4 == *(int *)(iVar8 + 8)) {
                                                            pcVar14 = DAT_00043508;
                                                            if ((*(int *)(iVar8 + 0x30) != 1) &&
                                                               (pcVar14 = DAT_000434d0,
                                                               *(int *)(iVar8 + 0x30) == 0)) {
                                                              pcVar14 = (char *)param_1[3];
                                                              sVar7 = strlen(pcVar14);
                                                              iVar16 = strncmp(pcVar14,__s2,sVar7);
                                                              pcVar14 = DAT_000434d0;
                                                              if (iVar16 == 0) {
                                                                *(undefined4 *)(iVar8 + 0x30) = 1;
                                                                pcVar14 = DAT_00043508;
                                                              }
                                                            }
                                                            goto LAB_000433b8;
                                                          }
                                                        }
                                                        goto LAB_000433bc;
                                                      }
                                                      iVar8 = strncmp(acStack_de0,DAT_000434d4,3);
                                                      if (iVar8 == 0) {
                                                        memset(acStack_2344,0,0x41);
                                                        memset(acStack_2234,0,0x40);
                                                        memset(auStack_30f0,0,DAT_000434d8);
                                                        sscanf(acStack_de0,DAT_000434dc,&local_31a4,
                                                               &local_31a8,acStack_2344,acStack_2234
                                                               ,auStack_30f0);
                                                        if (*DAT_000434e0 != 0) {
                                                          __debug_log(4,DAT_000434e8,DAT_000434ec,
                                                                      DAT_000434f0,DAT_000434e4,
                                                                      local_31a4,local_31a8,
                                                                      acStack_2344,acStack_2234,
                                                                      auStack_30f0);
                                                        }
                                                        pcVar14 = (char *)param_1[3];
                                                        sVar7 = strlen(pcVar14);
                                                        iVar8 = strncmp(pcVar14,acStack_2344,sVar7);
                                                        pcVar14 = DAT_00041a24;
                                                        if (iVar8 == 0) {
                                                          iVar8 = check_gsm_status_and_reply
                                                                            (param_1,pcVar6,
                                                                             local_31a4,param_3,
                                                                             local_34._0_4_,
                                                                             local_34._4_4_,
                                                                             acStack_2c,acStack_28,
                                                                             local_30f4);
                                                          if (iVar8 == 0) {
                                                            return;
                                                          }
                                                          for (iVar8 = param_1[0x15]; iVar8 != 0;
                                                              iVar8 = *(int *)(iVar8 + 100)) {
                                                            if (local_31a4 == *(int *)(iVar8 + 8)) {
                                                              if (iVar8 != 0) {
                                                                stop_timer(*(undefined4 *)
                                                                            (iVar8 + 4));
                                                                start_timer(*(undefined4 *)
                                                                             (iVar8 + 4),1);
                                                                if (*(int *)(iVar8 + *(int *)(iVar8 
                                                  + 0x60) * 4 + 0x38) != local_31a8) {
                                                    local_31b4 = 0;
                                                    iVar16 = iVar8;
                                                    goto LAB_00043114;
                                                  }
                                                  iVar8 = *(int *)(iVar8 + 0x30);
                                                  pcVar17 = DAT_000434b8;
                                                  if (((iVar8 - 2U < 2) ||
                                                      (pcVar17 = DAT_000434bc, iVar8 == 4)) ||
                                                     (pcVar17 = DAT_000434c0, iVar8 == 5))
                                                  goto LAB_000433a8;
                                                  goto LAB_000433bc;
                                                  }
                                                  break;
                                                  }
                                                  }
                                                  pcVar14 = DAT_00043500;
                                                  if (param_1[0xd] != param_1[0xc]) {
                                                    iVar8 = send_init(param_1,acStack_de0,local_31a4
                                                                      ,auStack_30f0);
                                                    if (iVar8 == 0) {
                                                      return;
                                                    }
                                                    *(undefined4 *)(iVar8 + 0x30) = 1;
                                                    memcpy((void *)(iVar8 + 0x20),local_34,
                                                           local_30f4);
                                                    goto LAB_00043204;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    iVar8 = strncmp(acStack_de0,DAT_000434f4,3);
                                                    if ((iVar8 != 0) &&
                                                       (iVar8 = strncmp(acStack_de0,DAT_000434f8,4),
                                                       iVar8 != 0)) goto LAB_000433bc;
                                                    sscanf(acStack_de0,DAT_000434fc,&local_31a4,
                                                           auStack_31ac);
                                                    iVar8 = check_gsm_status_and_reply
                                                                      (param_1,pcVar6,local_31a4,
                                                                       param_3,local_34._0_4_,
                                                                       local_34._4_4_,acStack_2c,
                                                                       acStack_28,local_30f4);
                                                    if (iVar8 == 0) {
                                                      return;
                                                    }
                                                    for (iVar8 = param_1[0x15]; iVar8 != 0;
                                                        iVar8 = *(int *)(iVar8 + 100)) {
                                                      if (local_31a4 == *(int *)(iVar8 + 8)) {
                                                        if (iVar8 != 0) {
                                                          iVar8 = *(int *)(iVar8 + 0x30);
                                                          pcVar14 = DAT_00043508;
                                                          if (((iVar8 == 1) ||
                                                              (pcVar14 = DAT_00043504, iVar8 == 0))
                                                             || (pcVar14 = DAT_00043508,
                                                                pcVar17 = DAT_000434b8,
                                                                1 < iVar8 - 2U)) goto LAB_000433b8;
                                                          goto LAB_000433a8;
                                                        }
                                                        break;
                                                      }
                                                    }
                                                    pcVar14 = DAT_00043500;
                                                    pcVar17 = acStack_de0;
                                                    if (param_1[0xd] != param_1[0xc]) {
                                                      do {
                                                        cVar1 = *pcVar17;
                                                        pcVar14 = pcVar17 + 1;
                                                        pcVar17 = pcVar17 + 1;
                                                      } while (cVar1 != ' ');
                                                      do {
                                                        cVar1 = *pcVar14;
                                                        pcVar17 = pcVar14 + 1;
                                                        pcVar14 = pcVar14 + 1;
                                                      } while (cVar1 != ' ');
                                                      do {
                                                        pcVar14 = pcVar17 + 1;
                                                        cVar1 = *pcVar17;
                                                        pcVar17 = pcVar14;
                                                      } while (cVar1 != ' ');
                                                      sVar7 = strlen(pcVar14);
                                                      if (pcVar14[sVar7 - 1] == '\n') {
                                                        pcVar14[sVar7 - 1] = '\0';
                                                      }
                                                      send_init(param_1,acStack_de0,local_31a4,
                                                                pcVar14);
                                                      pcVar14 = DAT_00043504;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000433b8:
  sprintf(pcVar6,pcVar14);
LAB_000433bc:
  sVar7 = strlen(acStack_13bc);
  piVar5 = DAT_000434e0;
  if (sVar7 != 0) {
    if (*DAT_000434e0 != 0) {
      __debug_log(4,DAT_000434e8,DAT_000434ec,DAT_00043510,DAT_0004350c,
                  *(int *)(*param_1 + 0x2ac) + 1,acStack_13bc);
    }
    sVar7 = strlen(acStack_13bc);
    sVar4 = sendto(param_3,acStack_13bc,sVar7,0x40,(sockaddr *)local_34,local_30f4);
    if ((sVar4 < 0) && (*piVar5 != 0)) {
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      __debug_log(4,DAT_000434e8,DAT_000434ec,DAT_00043518,DAT_00043514,pcVar6);
    }
  }
  if ((param_1[0x116] != 1) && (-1 < param_1[0x115])) {
    start_sms_index(iVar12,param_1);
  }
  return;
  while (local_31b4 = local_31b4 + 1, local_31b4 < 10) {
LAB_00043114:
    piVar5 = (int *)(iVar16 + 0x38);
    iVar16 = iVar16 + 4;
    if (*piVar5 == local_31a8) {
      sprintf(pcVar6,DAT_000434c4,local_31a4,*piVar5);
      break;
    }
  }
  if ((local_31b4 != 10) ||
     ((iVar16 = *(int *)(iVar8 + 0x30), iVar16 != 4 && iVar16 != 1 && (iVar16 != 5))))
  goto LAB_000433bc;
  msg_init(param_1,iVar8,auStack_30f0);
  memcpy((void *)(iVar8 + 0x20),local_34,local_30f4);
LAB_00043204:
  send_start(param_1,iVar8,local_31a4,local_31a8,acStack_2234);
  goto LAB_000433bc;
}


/* 0004351c FUN_0004351c */

void FUN_0004351c(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *__ptr;
  undefined4 uVar4;
  
  if (param_1 != (int *)0x0) {
    __ptr = (int *)param_1[0x16];
    uVar4 = *(undefined4 *)(*param_1 + 0x5ac);
    if (__ptr != (int *)0x0) {
      iVar3 = __ptr[7];
      if (*__ptr == param_2) {
        iVar2 = __ptr[6];
        param_1[0x16] = iVar3;
        destroy_timer(iVar2);
        if (param_3 != 0) {
          del_sms_from_index(uVar4,param_1,__ptr[5]);
        }
        free((void *)__ptr[1]);
      }
      else {
        do {
          piVar1 = __ptr;
          if (iVar3 == 0) {
            if (*DAT_00043620 == 0) {
              return;
            }
            __debug_log(4,DAT_00043628,DAT_0004362c,DAT_00043630,DAT_00043624,param_2);
            return;
          }
          __ptr = (int *)piVar1[7];
          iVar3 = __ptr[7];
        } while (*__ptr != param_2);
        iVar2 = __ptr[6];
        piVar1[7] = iVar3;
        destroy_timer(iVar2);
        if (param_3 != 0) {
          del_sms_from_index(uVar4,param_1,piVar1[5]);
        }
        free((void *)__ptr[1]);
      }
      free(__ptr);
      return;
    }
  }
  return;
}


/* 00043634 FUN_00043634 */

void FUN_00043634(undefined4 *param_1)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = param_1[3];
  param_1[3] = iVar4 + -1;
  piVar2 = DAT_0004375c;
  piVar5 = (int *)param_1[8];
  if (iVar4 < 0) {
    if (param_1[4] == 1) {
      add_sms_index(*(undefined4 *)(*piVar5 + 0x5ac),piVar5);
    }
    else if (param_1[5] != 0) {
      del_sms_from_index(*(undefined4 *)(*piVar5 + 0x5ac),piVar5);
    }
    piVar5[0x116] = 0;
    FUN_0004351c(piVar5,*param_1);
    return;
  }
  if (*DAT_0004375c != 0) {
    __debug_log(4,DAT_00043764,DAT_00043768,DAT_0004376c,DAT_00043760,*(int *)(*piVar5 + 0x2ac) + 1,
                param_1[1]);
  }
  sVar1 = sendto(piVar5[1],(void *)param_1[1],param_1[2],0x40,(sockaddr *)(piVar5 + 8),0x10);
  if ((sVar1 < 0) && (*piVar2 != 0)) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __debug_log(4,DAT_00043764,DAT_00043768,DAT_00043774,DAT_00043770,pcVar3);
  }
  return;
}


/* 00043778 remote_sendto */

void remote_sendto(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  puVar3 = (undefined4 *)calloc(1,0x24);
  uVar7 = DAT_0004386c;
  uVar6 = DAT_00043870;
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *(undefined4 *)(param_1 + 0x44);
    pcVar4 = strdup(param_2);
    uVar6 = DAT_00043874;
    uVar7 = DAT_0004386c;
    puVar3[1] = pcVar4;
    uVar2 = DAT_00043880;
    uVar1 = DAT_0004387c;
    if (pcVar4 != (char *)0x0) {
      puVar3[2] = param_3;
      puVar3[3] = param_4;
      puVar3[8] = param_1;
      iVar5 = create_timer(uVar2,puVar3,uVar1,uVar6);
      uVar1 = DAT_00043884;
      uVar6 = DAT_0004386c;
      uVar7 = DAT_00043868;
      puVar3[6] = iVar5;
      if (iVar5 == 0) {
        __debug_log(1,uVar7,uVar6,uVar1,DAT_00043878);
      }
      start_timer(puVar3[6],0);
      uVar7 = *(undefined4 *)(param_1 + 0x58);
      *(undefined4 **)(param_1 + 0x58) = puVar3;
      puVar3[7] = uVar7;
      FUN_00043634(puVar3);
      return;
    }
  }
  __debug_log(1,DAT_00043868,uVar7,uVar6,DAT_00043878);
  return;
}


/* 00043888 new_recv */

void new_recv(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int *__ptr;
  size_t sVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  char acStack_420 [1024];
  
  memset(acStack_420,0,0x400);
  if (param_1 != 0) {
    __ptr = (int *)calloc(1,0x24);
    pcVar3 = DAT_00043a08;
    uVar4 = DAT_00043a00;
    if (__ptr != (int *)0x0) {
      uVar6 = *(undefined4 *)(param_1 + 0x10);
      iVar5 = *(int *)(param_1 + 0x44) + -1;
      uVar4 = *(undefined4 *)(param_1 + 0xc);
      *(int *)(param_1 + 0x44) = iVar5;
      *__ptr = iVar5;
      snprintf(acStack_420,0x400,pcVar3,iVar5,uVar6,uVar4,param_2,param_3);
      sVar2 = strlen(acStack_420);
      __ptr[2] = sVar2;
      pcVar3 = (char *)calloc(1,sVar2 + 1);
      __ptr[1] = (int)pcVar3;
      if (pcVar3 != (char *)0x0) {
        strcpy(pcVar3,acStack_420);
        iVar5 = *(int *)(param_1 + 0x4c);
        __ptr[3] = *(int *)(param_1 + 0x48);
        __ptr[5] = param_4;
        __ptr[8] = param_1;
        uVar4 = DAT_00043a14;
        __ptr[4] = param_5;
        iVar5 = create_timer(iVar5 * 1000,__ptr,uVar4);
        uVar1 = DAT_00043a18;
        uVar6 = DAT_00043a04;
        uVar4 = DAT_000439fc;
        __ptr[6] = iVar5;
        if (iVar5 == 0) {
          __debug_log(1,uVar6,uVar4,uVar1,DAT_00043a10);
        }
        start_timer(__ptr[6],0);
        iVar5 = *(int *)(param_1 + 0x58);
        *(int **)(param_1 + 0x58) = __ptr;
        __ptr[7] = iVar5;
        FUN_00043634(__ptr);
        return;
      }
      free(__ptr);
      uVar4 = DAT_00043a0c;
    }
    __debug_log(1,DAT_00043a04,DAT_000439fc,uVar4,DAT_00043a10);
  }
  return;
}


/* 00043a4c FUN_00043a4c */

void FUN_00043a4c(int param_1)

{
  if (*DAT_00043a90 != 0) {
    __debug_log(4,DAT_00043a94,DAT_00043a98,DAT_00043a9c,DAT_00043aa0);
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}


/* 00043aa4 FUN_00043aa4 */

void FUN_00043aa4(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint16_t uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  char acStack_48 [32];
  sockaddr local_28;
  
  param_1[2] = 0;
  piVar1 = DAT_00043c68;
  sprintf(acStack_48,DAT_00043c64,*(int *)(*param_1 + 0x2ac) + 1,DAT_00043c60);
  setsyscfg(acStack_48,DAT_00043c6c);
  local_28.sa_family._0_1_ = 2;
  local_28.sa_family._1_1_ = 0;
  uVar5 = htons((uint16_t)
                ((uint)((*(int *)(*param_1 + 0x2ac) + *piVar1 * 1000 + 0x2707) * 0x10000) >> 0x10));
  uVar4 = DAT_00043c80;
  uVar3 = DAT_00043c7c;
  uVar2 = DAT_00043c78;
  uVar7 = DAT_00043c74;
  local_28.sa_data[1] = (char)(uVar5 >> 8);
  local_28.sa_data[0] = (char)uVar5;
  if (*DAT_00043c70 != 0) {
    iVar6 = *(int *)(*param_1 + 0x2ac);
    iVar9 = *piVar1;
    iVar8 = *(int *)(*param_1 + 0x2ac);
    *piVar1 = iVar9 + 1;
    __debug_log(4,uVar2,uVar3,uVar4,uVar7,iVar6 + 1,iVar8 + iVar9 * 1000 + 0x2707);
  }
  if (0x32 < *piVar1) {
    *piVar1 = 1;
  }
  local_28.sa_data._2_4_ = htonl(0);
  if (-1 < param_1[1]) {
    unregister_sock(param_1[1],param_1,DAT_00043c84);
    close(param_1[1]);
  }
  iVar6 = socket(2,2,0x11);
  param_1[1] = iVar6;
  uVar7 = DAT_00043c88;
  if ((iVar6 < 0) || (iVar6 = bind(iVar6,&local_28,0x10), uVar7 = DAT_00043c8c, iVar6 < 0)) {
    __debug_log(1,DAT_00043c78,DAT_00043c7c,uVar7,DAT_00043c90);
  }
  else {
    register_sock(param_1[1],1,param_1,DAT_00043c84);
    sms_cli_register(param_1);
  }
  start_timer(param_1[0x10],1);
  return;
}


/* 00043c94 sms_cli_register */

void sms_cli_register(int *param_1)

{
  char *pcVar1;
  size_t sVar2;
  undefined4 uVar3;
  ssize_t sVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  char acStack_414 [1024];
  
  iVar7 = -1;
  if (param_1 != (int *)0x0) {
    iVar6 = param_1[6];
    param_1[6] = iVar6 + 1;
    sprintf(acStack_414,DAT_00044128,iVar6,param_1[4],param_1[3]);
    pcVar1 = (char *)get_syscfg(DAT_0004412c,*(int *)(*param_1 + 0x2ac) + 1);
    if (pcVar1 != (char *)0x0) {
      sVar2 = strlen(pcVar1);
      if (sVar2 != 0) {
        sVar2 = strlen(acStack_414);
        sprintf(acStack_414 + sVar2,DAT_00044130,pcVar1);
      }
      sVar2 = strlen(acStack_414);
      sprintf(acStack_414 + sVar2,DAT_00044134);
      iVar6 = get_syscfg(DAT_00044138,*(int *)(*param_1 + 0x2ac) + 1);
      if (iVar6 != 0) {
        sVar2 = strlen(acStack_414);
        sprintf(acStack_414 + sVar2,DAT_0004413c,iVar6);
        sVar2 = strlen(acStack_414);
        sprintf(acStack_414 + sVar2,DAT_00044140);
        iVar6 = get_syscfg(DAT_00044144,*(int *)(*param_1 + 0x2ac) + 1);
        if (iVar6 != 0) {
          sVar2 = strlen(acStack_414);
          sprintf(acStack_414 + sVar2,DAT_00044148,iVar6);
          iVar6 = get_syscfg(DAT_0004414c,*(undefined4 *)(*param_1 + 0x2ac));
          if (iVar6 != 0) {
            sVar2 = strlen(acStack_414);
            sprintf(acStack_414 + sVar2,DAT_00044150,iVar6);
            iVar6 = get_syscfg(DAT_00044154,*(int *)(*param_1 + 0x2ac) + 1);
            if (iVar6 != 0) {
              sVar2 = strlen(acStack_414);
              sprintf(acStack_414 + sVar2,DAT_00044158,iVar6);
              pcVar1 = (char *)get_syscfg(DAT_0004415c,*(int *)(*param_1 + 0x2ac) + 1);
              if (pcVar1 != (char *)0x0) {
                sVar2 = strlen(pcVar1);
                if ((sVar2 != 0) && (iVar6 = strcmp(pcVar1,DAT_00044160), iVar6 != 0)) {
                  iVar7 = atoi(pcVar1);
                }
                sVar2 = strlen(acStack_414);
                sprintf(acStack_414 + sVar2,DAT_00044164,iVar7);
                iVar7 = get_syscfg(DAT_00044168,*(int *)(*param_1 + 0x2ac) + 1);
                if (iVar7 != 0) {
                  sVar2 = strlen(acStack_414);
                  sprintf(acStack_414 + sVar2,DAT_0004416c,iVar7);
                  iVar7 = get_syscfg(DAT_00044170,*(int *)(*param_1 + 0x2ac) + 1);
                  if (iVar7 != 0) {
                    sVar2 = strlen(acStack_414);
                    sprintf(acStack_414 + sVar2,DAT_00044174,iVar7);
                    iVar7 = get_syscfg(DAT_00044178,*(int *)(*param_1 + 0x2ac) + 1);
                    if (iVar7 != 0) {
                      sVar2 = strlen(acStack_414);
                      sprintf(acStack_414 + sVar2,DAT_0004417c,iVar7);
                      iVar7 = get_syscfg(DAT_00044180,*(int *)(*param_1 + 0x2ac) + 1);
                      if (iVar7 != 0) {
                        sVar2 = strlen(acStack_414);
                        sprintf(acStack_414 + sVar2,DAT_00044184,iVar7);
                        iVar7 = get_syscfg(DAT_00044188,*(int *)(*param_1 + 0x2ac) + 1);
                        if (iVar7 != 0) {
                          sVar2 = strlen(acStack_414);
                          sprintf(acStack_414 + sVar2,DAT_0004418c,iVar7);
                          sVar2 = strlen(acStack_414);
                          sprintf(acStack_414 + sVar2,DAT_00044190,param_1[0x119]);
                          sVar2 = strlen(acStack_414);
                          uVar3 = get_syscfg(DAT_00044194,*(int *)(*param_1 + 0x2ac) + 1);
                          sprintf(acStack_414 + sVar2,DAT_00044198,uVar3);
                          sVar2 = strlen(acStack_414);
                          uVar3 = get_syscfg(DAT_0004419c,*(int *)(*param_1 + 0x2ac) + 1);
                          sprintf(acStack_414 + sVar2,DAT_000441a0,uVar3);
                          sVar2 = strlen(acStack_414);
                          uVar3 = get_syscfg(DAT_000441a4,*(int *)(*param_1 + 0x2ac) + 1);
                          sprintf(acStack_414 + sVar2,DAT_000441a8,uVar3);
                          sVar2 = strlen(acStack_414);
                          uVar3 = get_syscfg(DAT_000441ac,*(int *)(*param_1 + 0x2ac) + 1);
                          piVar5 = DAT_000441b0;
                          sprintf(acStack_414 + sVar2,DAT_000441b4,uVar3);
                          if (*piVar5 != 0) {
                            __debug_log(4,DAT_000441b8,DAT_000441bc,DAT_000441c0,acStack_414);
                          }
                          sVar2 = strlen(acStack_414);
                          sVar4 = sendto(param_1[1],acStack_414,sVar2,0x40,(sockaddr *)(param_1 + 8)
                                         ,0x10);
                          if ((sVar4 < 0) && (*piVar5 != 0)) {
                            piVar5 = __errno_location();
                            pcVar1 = strerror(*piVar5);
                            __debug_log(4,DAT_000441b8,DAT_000441bc,DAT_000441c8,DAT_000441c4,pcVar1
                                       );
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}


/* 000441cc report_sms_sending_state */

undefined4 report_sms_sending_state(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r3;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (*DAT_00044274 != 0) {
      __debug_log(4,DAT_0004427c,DAT_00044280,DAT_00044284,DAT_00044278,
                  *(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60));
    }
    if ((*(int *)(param_1 + 0x5c) != -1) || (uVar1 = 0xffffffff, *(int *)(param_1 + 0x60) != -1)) {
      iVar2 = do_send_finish(param_1,*(int *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x60),
                             param_2,param_3);
      uVar3 = extraout_r3;
      if (iVar2 == 0) {
        uVar3 = 0xffffffff;
        *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
      }
      uVar1 = 0;
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x5c) = uVar3;
      }
    }
  }
  return uVar1;
}


/* 00044288 report_sms_deliver */

undefined4 report_sms_deliver(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *__format;
  undefined4 uVar1;
  int iVar2;
  char acStack_418 [1024];
  
  uVar1 = 0xffffffff;
  if (param_1 != 0) {
    if (*DAT_00044338 != 0) {
      __debug_log(4,DAT_0004433c,DAT_00044340,DAT_00044344,DAT_00044348,param_2);
    }
    __format = DAT_0004434c;
    iVar2 = *(int *)(param_1 + 0x44) + -1;
    *(int *)(param_1 + 0x44) = iVar2;
    iVar2 = snprintf(acStack_418,0x200,__format,iVar2,*(undefined4 *)(param_1 + 0x10),
                     *(undefined4 *)(param_1 + 0xc),param_2,param_4,param_3);
    remote_sendto(param_1,acStack_418,iVar2,2);
    uVar1 = 0;
  }
  return uVar1;
}


/* 00044350 do_pdu_send */

undefined4 do_pdu_send(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char acStack_680 [32];
  char acStack_660 [1600];
  
  iVar4 = *(int *)(*param_1 + 0x5ac);
  memset(acStack_680,0,0x20);
  iVar2 = *DAT_000444b0;
  param_1[0x17] = param_2;
  param_1[0x18] = param_3;
  if (iVar2 != 0) {
    __debug_log(4,DAT_000444b8,DAT_000444bc,DAT_000444c0,DAT_000444b4,param_2,param_3);
  }
  memset(acStack_660,0,0x640);
  piVar1 = DAT_000444c8;
  if (*DAT_000444c4 == 0) {
    iVar2 = (*DAT_000444c8 - (uint)*DAT_000444cc) + -1;
  }
  else {
    iVar2 = *DAT_000444c8;
  }
  sprintf(acStack_680,DAT_000444d0,iVar2);
  *(int *)(iVar4 + 0x188) = *piVar1 + -1;
  iVar2 = 0;
  iVar3 = 0;
  gsm_push_command2(iVar4,acStack_680,500,0,0xd);
  if (0 < *piVar1) {
    do {
      sprintf(acStack_660 + iVar3,DAT_000444d4,(uint)DAT_000444cc[iVar2]);
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 2;
    } while (iVar2 < *piVar1);
  }
  *(undefined4 *)(iVar4 + 0x180) = 3;
  gsm_push_command5(iVar4,acStack_660,0xffffffff,DAT_000444d8,0x1a,acStack_680);
  start_timer(param_1[0xf],1);
  return 0;
}


/* 000444dc do_text_send */

undefined4
do_text_send(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char local_6a4 [1664];
  
  iVar3 = 0;
  uVar5 = *(undefined4 *)(*param_1 + 0x5ac);
  if (param_4 == 0 || param_5 == 0) goto LAB_00044558;
  uVar1 = DAT_000446b8;
  if (param_7 == 4) {
LAB_00044560:
    gsm_push_command(uVar5,uVar1,0xffffffff);
    param_1[0x17] = param_2;
    param_1[0x18] = param_3;
    memset(local_6a4,0,0x640);
    iVar6 = 0;
    iVar4 = iVar3;
    if (0 < param_6) {
      do {
        cVar2 = *(char *)(param_5 + iVar6);
        if (cVar2 == '\x1a') {
          local_6a4[iVar4] = -1;
          local_6a4[iVar4 + 1] = -1;
          cVar2 = -6;
LAB_0004462c:
          iVar3 = iVar4 + 3;
          local_6a4[iVar4 + 2] = cVar2;
        }
        else {
          iVar3 = iVar4 + 1;
          if (cVar2 == '\x1b') {
            local_6a4[iVar4] = -1;
            cVar2 = -5;
            local_6a4[iVar4 + 1] = -1;
            goto LAB_0004462c;
          }
          local_6a4[iVar4] = cVar2;
        }
        iVar6 = iVar6 + 1;
      } while ((iVar3 < 0x640) && (iVar4 = iVar3, iVar6 < param_6));
    }
    snprintf(local_6a4 + 0x640,0x40,DAT_000446c4,param_4);
    gsm_push_command2(uVar5,local_6a4 + 0x640,500,0,0xd);
    gsm_push_command4(uVar5,local_6a4,0xffffffff,DAT_000446c8,0x1a,iVar3);
    start_timer(param_1[0xf],1);
    uVar5 = 0;
  }
  else {
    if (param_7 < 5) {
      uVar1 = DAT_000446c0;
      if (param_7 == 1) goto LAB_00044560;
    }
    else {
      uVar1 = DAT_000446bc;
      if (param_7 == 8) goto LAB_00044560;
    }
LAB_00044558:
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


/* 000446cc sms_cli_init */

void * sms_cli_init(uint16_t param_1,undefined4 param_2,char *param_3,uint16_t param_4,char *param_5
                   ,char *param_6,undefined4 param_7,undefined4 param_8)

{
  uint16_t uVar1;
  hostent *phVar2;
  int __fd;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  void *pvVar6;
  undefined4 uVar7;
  time_t tVar8;
  void *pvVar9;
  size_t sVar10;
  undefined4 uVar11;
  char **ppcVar12;
  sockaddr local_34;
  
  phVar2 = gethostbyname(param_3);
  uVar11 = DAT_00044a08;
  if ((phVar2 == (hostent *)0x0) ||
     (ppcVar12 = phVar2->h_addr_list, uVar11 = DAT_00044a0c, *ppcVar12 == (char *)0x0)) {
    __debug_log(1,DAT_00044a00,DAT_00044a04,uVar11,DAT_00044a10);
  }
  else {
    memset(&local_34,0,0x10);
    local_34.sa_family._0_1_ = 2;
    local_34.sa_family._1_1_ = 0;
    local_34.sa_data._2_4_ = htonl(0);
    uVar1 = htons(param_1);
    local_34.sa_data[1] = (char)(uVar1 >> 8);
    local_34.sa_data[0] = (char)uVar1;
    __fd = socket(2,2,0);
    if (__fd < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      uVar11 = DAT_00044a14;
      uVar7 = DAT_00044a18;
    }
    else {
      iVar5 = bind(__fd,&local_34,0x10);
      if (-1 < iVar5) {
        pvVar6 = calloc(1,DAT_00044a20);
        pcVar4 = *ppcVar12;
        *(undefined4 *)((int)pvVar6 + 0x30) = param_2;
        *(int *)((int)pvVar6 + 4) = __fd;
        memcpy((void *)((int)pvVar6 + 0x24),pcVar4,4);
        pcVar4 = strdup(param_6);
        *(char **)((int)pvVar6 + 0xc) = pcVar4;
        uVar1 = htons(param_4);
        *(char *)((int)pvVar6 + 0x22) = (char)uVar1;
        *(char *)((int)pvVar6 + 0x23) = (char)(uVar1 >> 8);
        uVar7 = create_timer(DAT_00044a28,pvVar6,DAT_00044a24);
        uVar11 = DAT_00044a2c;
        *(undefined4 *)((int)pvVar6 + 0x3c) = uVar7;
        uVar11 = create_timer(DAT_00044a30,pvVar6,uVar11);
        *(undefined4 *)((int)pvVar6 + 0x14) = uVar11;
        start_timer(uVar11,0);
        uVar11 = create_timer(DAT_00044a38,pvVar6,DAT_00044a34);
        *(undefined4 *)((int)pvVar6 + 0x46c) = uVar11;
        start_timer(uVar11,0xffffffff);
        uVar11 = create_timer(DAT_00044a40,pvVar6,DAT_00044a3c);
        *(undefined4 *)((int)pvVar6 + 0x40) = uVar11;
        start_timer(uVar11,1);
        uVar11 = create_timer(DAT_00044a48,pvVar6,DAT_00044a44);
        *(undefined4 *)((int)pvVar6 + 0x470) = uVar11;
        pcVar4 = strdup(param_5);
        *(char **)((int)pvVar6 + 0x10) = pcVar4;
        tVar8 = time((time_t *)0x0);
        *(time_t *)((int)pvVar6 + 0x44) = tVar8;
        *(undefined4 *)((int)pvVar6 + 0x1c) = param_7;
        uVar11 = DAT_00044a4c;
        *(undefined4 *)((int)pvVar6 + 100) = param_8;
        *(undefined4 *)((int)pvVar6 + 0x18) = 1;
        *(undefined4 *)((int)pvVar6 + 0x458) = 0;
        *(undefined4 *)((int)pvVar6 + 0x454) = 0xffffffff;
        uVar11 = create_timer(DAT_00044a40,pvVar6,uVar11);
        *(undefined4 *)((int)pvVar6 + 0x468) = uVar11;
        pvVar9 = calloc(1,DAT_00044a50);
        *(void **)((int)pvVar6 + 0x50) = pvVar9;
        uVar11 = create_timer(DAT_00044a58,pvVar6,DAT_00044a54);
        *(undefined4 *)((int)pvVar9 + 0xc) = uVar11;
        *(undefined4 *)((int)pvVar6 + 0x60) = 0xffffffff;
        *(undefined4 *)((int)pvVar6 + 0x5c) = 0xffffffff;
        pcVar4 = (char *)getsyscfg(DAT_00044a5c);
        if ((pcVar4 == (char *)0x0) || (sVar10 = strlen(pcVar4), sVar10 == 0)) {
          *(undefined4 *)((int)pvVar6 + 0x4c) = 5;
        }
        else {
          iVar5 = atoi(pcVar4);
          *(int *)((int)pvVar6 + 0x4c) = iVar5;
        }
        pcVar4 = (char *)getsyscfg(DAT_00044a60);
        if ((pcVar4 == (char *)0x0) || (sVar10 = strlen(pcVar4), sVar10 == 0)) {
          *(undefined4 *)((int)pvVar6 + 0x48) = 3;
        }
        else {
          iVar5 = atoi(pcVar4);
          *(int *)((int)pvVar6 + 0x48) = iVar5;
        }
        register_sock(__fd,1,pvVar6,DAT_00044a64);
        return pvVar6;
      }
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      uVar11 = 0x660;
      uVar7 = DAT_00044a1c;
    }
    __debug_log(4,DAT_00044a00,DAT_00044a04,uVar11,uVar7,pcVar4);
  }
  return (void *)0x0;
}


/* 00044a68 sms_init */

int * sms_init(int param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  char acStack_9c [128];
  
  if (*(int *)(*(int *)(param_1 + 0x5ac) + 0x154) == 0) {
    pcVar2 = (char *)get_syscfg(DAT_00044c6c,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar2 == (char *)0x0) || (iVar3 = strcmp(pcVar2,DAT_00044c70), iVar3 != 0)) {
      piVar1 = (int *)0x0;
    }
    else {
      pcVar2 = (char *)get_syscfg(DAT_00044c74,*(int *)(param_1 + 0x2ac) + 1);
      if ((pcVar2 != (char *)0x0) && (sVar4 = strlen(pcVar2), sVar4 != 0)) {
        pcVar2 = strdup(pcVar2);
        pcVar5 = (char *)get_syscfg(DAT_00044c78,*(int *)(param_1 + 0x2ac) + 1);
        if ((pcVar5 != (char *)0x0) && (sVar4 = strlen(pcVar5), sVar4 != 0)) {
          iVar3 = atoi(pcVar5);
          pcVar5 = (char *)get_syscfg(DAT_00044c7c,*(int *)(param_1 + 0x2ac) + 1);
          if ((pcVar5 != (char *)0x0) && (sVar4 = strlen(pcVar5), sVar4 != 0)) {
            pcVar5 = strdup(pcVar5);
            snprintf(acStack_9c,0x80,DAT_00044c80,pcVar5);
            sVar4 = strlen(acStack_9c);
            smb_write(param_1,acStack_9c,sVar4);
            pcVar6 = (char *)get_syscfg(DAT_00044c84,*(int *)(param_1 + 0x2ac) + 1);
            if ((pcVar6 != (char *)0x0) && (sVar4 = strlen(pcVar6), sVar4 != 0)) {
              pcVar6 = strdup(pcVar6);
              piVar1 = (int *)sms_cli_init((*(int *)(param_1 + 0x2ac) + 0x2707) * 0x10000 >> 0x10,
                                           0x32,pcVar2,(int)(short)iVar3,pcVar5,pcVar6,4,3);
              if (piVar1 != (int *)0x0) {
                *piVar1 = param_1;
                sms_cli_register();
              }
              free(pcVar2);
              free(pcVar5);
              free(pcVar6);
              return piVar1;
            }
          }
        }
      }
      piVar1 = (int *)0x0;
    }
  }
  else {
    __debug_log(4,DAT_00044c64,DAT_00044c68,DAT_00044c60,DAT_00044c5c);
    piVar1 = *(int **)(*(int *)(param_1 + 0x5ac) + 0x154);
  }
  return piVar1;
}


/* 00044c88 get_ip_addr */

void get_ip_addr(int param_1,char *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char local_38 [32];
  
  memset(local_38,0,0x20);
  iVar1 = strcmp(param_2,DAT_00044d80);
  if (iVar1 == 0) {
    iVar1 = getsyscfg(DAT_00044d84);
    if (iVar1 == 0) {
      pcVar2 = (char *)getsyscfg(DAT_00044d88);
      if (pcVar2 != (char *)0x0) {
        pcVar2 = strdup(pcVar2);
        iVar1 = get_syscfg(DAT_00044d8c,pcVar2);
        free(pcVar2);
      }
      goto LAB_00044d18;
    }
  }
  else {
    iVar1 = getsyscfg(param_2);
LAB_00044d18:
    if (iVar1 == 0) {
      local_38[0] = '0';
      goto LAB_00044d38;
    }
  }
  sprintf(local_38,DAT_00044d90,iVar1);
LAB_00044d38:
  if (param_3 == 0) {
    param_3 = getsyscfg(DAT_00044d94);
  }
  sprintf((char *)(param_1 + 0x253),DAT_00044d90,param_3);
  dsp_play_digit(param_1 + 0x118,local_38);
  return;
}


/* 00044d98 handle_star_cmd */

undefined4 handle_star_cmd(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = strcmp(DAT_00044e68,param_2);
  uVar2 = DAT_00044e6c;
  uVar3 = DAT_00044e70;
  if (((iVar1 == 0) ||
      (iVar1 = strcmp(DAT_00044e74,param_2), uVar2 = DAT_00044e6c, uVar3 = DAT_00044e78, iVar1 == 0)
      ) || (iVar1 = strcmp(DAT_00044e7c,param_2), uVar2 = DAT_00044e80, uVar3 = DAT_00044e70,
           iVar1 == 0)) {
    get_ip_addr(param_1,uVar2,uVar3);
  }
  else {
    iVar1 = strcmp(DAT_00044e84,param_2);
    if (iVar1 != 0) {
      return 0;
    }
    sim_exp_reset(*(undefined4 *)(param_1 + 0x298),1);
    gen_tone_2(param_1 + 0x118,2);
    usleep(DAT_00044e88);
    gen_tone(param_1 + 0x118,0);
  }
  return 2;
}


/* 00044e8c _ata_load_state */

void _ata_load_state(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                    int param_5,int param_6)

{
  uint uVar1;
  
  stop_timer(*param_1);
  if (param_6 == 0) {
    param_6 = DAT_00044f24;
  }
  param_1[1] = param_2;
  param_1[2] = param_3;
  snprintf((char *)(param_1 + 3),0x80,DAT_00044f28,param_6);
  if (0 < (int)param_4) {
    uVar1 = param_4 & 0xbfffffff;
    if ((param_4 & 0x40000000) == 0) {
      uVar1 = param_4 * 1000;
    }
    set_timer_interval(*param_1,uVar1);
    start_timer(*param_1,1);
  }
  if (param_5 == 0) {
    return;
  }
  memset(param_1 + 0x23,0,0x80);
  return;
}


/* 00044f2c ata_emit_event */

undefined4 ata_emit_event(int param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 8);
  if (piVar3 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar2 = *piVar3;
  while( true ) {
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    iVar2 = strcasecmp((char *)*piVar3,param_2);
    if (iVar2 == 0) break;
    piVar3 = piVar3 + 2;
    iVar2 = *piVar3;
  }
  uVar1 = (*(code *)piVar3[1])(param_1,param_2,param_3);
  return uVar1;
}


/* 00044fa8 ata_state_machine_init */

void ata_state_machine_init(undefined4 *param_1)

{
  undefined4 uVar1;
  
  memset(param_1,0,0x10c);
  uVar1 = create_timer(0,param_1,DAT_00044fd4);
  *param_1 = uVar1;
  return;
}


/* 00044fd8 reset_state_entry */

void reset_state_entry(int *param_1)

{
  if (*param_1 != 0) {
    do {
      param_1[1] = 0;
      *param_1 = 0;
      param_1 = param_1 + 2;
    } while (*param_1 != 0);
    return;
  }
  return;
}


/* 00045000 reload_state */

void reload_state(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  reset_state_entry();
  if (*param_2 != 0) {
    do {
      *param_1 = *param_2;
      piVar1 = param_2 + 1;
      param_2 = param_2 + 2;
      iVar2 = *param_2;
      param_1[1] = *piVar1;
      param_1 = param_1 + 2;
    } while (iVar2 != 0);
    return;
  }
  return;
}


/* 00045040 replace_state */

void replace_state(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  if (*param_2 == 0) {
    return;
  }
  do {
    iVar1 = *param_1;
    piVar2 = param_1;
    while (iVar1 != 0) {
      iVar1 = strcasecmp((char *)*param_2,(char *)*piVar2);
      if (iVar1 == 0) {
        piVar2[1] = param_2[1];
        goto LAB_000450a8;
      }
      piVar2 = piVar2 + 2;
      iVar1 = *piVar2;
    }
    iVar1 = param_2[1];
    *piVar2 = *param_2;
    piVar2[1] = iVar1;
LAB_000450a8:
    param_2 = param_2 + 2;
    if (*param_2 == 0) {
      return;
    }
  } while( true );
}


/* 000450b8 type_create */

void * type_create(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *__s;
  int iVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  __s = malloc(*(size_t *)(param_1 + 4));
  if (__s != (void *)0x0) {
    if (*(code **)(param_1 + 8) == (code *)0x0) {
      memset(__s,0,*(size_t *)(param_1 + 4));
    }
    else {
      iVar1 = (**(code **)(param_1 + 8))(__s,&uStack_c);
      if (iVar1 < 0) {
        free(__s);
        __s = (void *)0x0;
      }
    }
  }
  return __s;
}


/* 00045130 type_free */

void type_free(int param_1,void *param_2)

{
  if (*(code **)(param_1 + 0xc) != (code *)0x0) {
    (**(code **)(param_1 + 0xc))(param_2);
  }
  free(param_2);
  return;
}


/* 00045158 type_copy */

undefined4 type_copy(int param_1,void *param_2,void *param_3)

{
  undefined4 uVar1;
  
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    uVar1 = (**(code **)(param_1 + 0x10))(param_2,param_3);
    return uVar1;
  }
  memcpy(param_2,param_3,*(size_t *)(param_1 + 4));
  return *(undefined4 *)(param_1 + 4);
}


/* 000451a0 type_clone */

void * type_clone(int param_1,undefined4 param_2)

{
  void *__ptr;
  int iVar1;
  
  __ptr = malloc(*(size_t *)(param_1 + 4));
  if ((__ptr != (void *)0x0) && (iVar1 = type_copy(param_1,__ptr,param_2), iVar1 < 0)) {
    free(__ptr);
    __ptr = (void *)0x0;
  }
  return __ptr;
}


/* 000451f4 FUN_000451f4 */

uint FUN_000451f4(uint param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = ((param_1 << 0x10) >> 0x18) - 0x4e & 0xffff;
  uVar2 = (param_1 & 0xff) >> 6;
  iVar1 = (uVar2 + uVar5 * 4) * 2;
  uVar4 = (uint)CONCAT11(*(undefined1 *)(iVar1 + DAT_000452c0 + 1),
                         *(undefined1 *)(iVar1 + DAT_000452c0));
  pbVar3 = (byte *)(uVar2 * 8 + uVar5 * 0x20 + DAT_000452c4);
  for (param_1 = param_1 & 0x3f; 7 < param_1; param_1 = param_1 - 8 & 0xffff) {
    uVar4 = uVar4 + *(byte *)(DAT_000452c8 + (uint)*pbVar3) & 0xffff;
    pbVar3 = pbVar3 + 1;
  }
  uVar5 = (uint)*pbVar3;
  if (((int)uVar5 >> (param_1 & 0xff) & 1U) != 0) {
    if (param_1 != 0) {
      do {
        if ((uVar5 & 1) != 0) {
          uVar4 = uVar4 + 1 & 0xffff;
        }
        param_1 = param_1 - 1 & 0xffff;
        uVar5 = uVar5 >> 1;
      } while (param_1 != 0);
      return uVar4;
    }
    return uVar4;
  }
  return DAT_000452cc;
}


/* 000452d0 ucs2_to_gb2312 */

undefined1 * ucs2_to_gb2312(ushort param_1,undefined1 *param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  undefined1 *puVar5;
  
  puVar5 = param_2;
  if (param_1 < 0x80) {
    puVar5 = param_2 + 1;
    *param_2 = (char)param_1;
  }
  sVar2 = (short)DAT_000453c0;
  if (param_1 < 0x80) {
    return puVar5;
  }
  if (DAT_000453c4 < (ushort)(param_1 + 0xb200)) {
    uVar4 = 0;
    do {
      if (CONCAT11(*(undefined1 *)(uVar4 * 2 + DAT_000453cc + 1),
                   *(undefined1 *)(uVar4 * 2 + DAT_000453cc)) == param_1) {
        sVar2 = __udivsi3(uVar4,0x5e);
        sVar3 = __umodsi3(uVar4,0x5e);
        sVar2 = (sVar2 + 0xa0) * 0x100 + sVar3 + 0xa1;
        break;
      }
      uVar4 = uVar4 + 1 & 0xffff;
    } while (uVar4 < 0x5e0);
  }
  else {
    uVar1 = FUN_000451f4(param_1);
    if (uVar1 != 0xffff) {
      sVar2 = CONCAT11(*(undefined1 *)((uint)uVar1 * 2 + DAT_000453c8 + 1),
                       *(undefined1 *)((uint)uVar1 * 2 + DAT_000453c8));
    }
  }
  *puVar5 = (char)((ushort)sVar2 >> 8);
  puVar5[1] = (char)sVar2;
  return puVar5 + 2;
}


/* 000453d0 ucs2str_to_gb2312str */

uint ucs2str_to_gb2312str(uint16_t *param_1,uint *param_2,undefined1 *param_3,uint *param_4)

{
  uint16_t uVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  
  uVar7 = 0;
  uVar8 = *param_2;
  if ((1 < uVar8) && (*param_4 != 0)) {
    do {
      uVar1 = ntohs(*param_1);
      param_1 = param_1 + 1;
      sVar3 = (short)DAT_0004551c;
      if (uVar1 < 0x80) {
        puVar6 = param_3 + 1;
        *param_3 = (char)uVar1;
        uVar7 = uVar7 + 1;
      }
      else {
        if (DAT_00045520 < (ushort)(uVar1 + 0xb200)) {
          uVar5 = 0;
          do {
            if (CONCAT11(*(undefined1 *)(uVar5 * 2 + DAT_00045528 + 1),
                         *(undefined1 *)(uVar5 * 2 + DAT_00045528)) == uVar1) {
              sVar3 = __udivsi3(uVar5,0x5e);
              sVar4 = __umodsi3(uVar5,0x5e);
              sVar3 = (sVar3 + 0xa0) * 0x100 + sVar4 + 0xa1;
              break;
            }
            uVar5 = uVar5 + 1 & 0xffff;
          } while (uVar5 < 0x5e0);
        }
        else {
          uVar2 = FUN_000451f4(uVar1);
          if (uVar2 != 0xffff) {
            sVar3 = CONCAT11(*(undefined1 *)((uint)uVar2 * 2 + DAT_00045524 + 1),
                             *(undefined1 *)((uint)uVar2 * 2 + DAT_00045524));
          }
        }
        *param_3 = (char)((ushort)sVar3 >> 8);
        uVar7 = uVar7 + 2;
        puVar6 = param_3 + 2;
        param_3[1] = (char)sVar3;
      }
      uVar8 = uVar8 - 2;
    } while ((1 < uVar8) && (param_3 = puVar6, uVar7 < *param_4));
  }
  *param_4 = uVar7;
  return uVar7;
}


/* 0004552c strlen16bit */

int strlen16bit(short *param_1)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  
  iVar3 = 0;
  sVar1 = *param_1;
  psVar2 = param_1 + 1;
  while (sVar1 != 0) {
    iVar3 = iVar3 + 1;
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  }
  return iVar3;
}


/* 00045564 strcpy16bit */

void strcpy16bit(undefined1 *param_1,short *param_2)

{
  short sVar1;
  
  sVar1 = *param_2;
  while (sVar1 != 0) {
    param_1[1] = (char)((ushort)sVar1 >> 8);
    *param_1 = (char)sVar1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 2;
    sVar1 = *param_2;
  }
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* 000455a4 strcmp16bit */

int strcmp16bit(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  
  uVar2 = *param_1;
  if ((uVar2 != 0) && (uVar1 = *param_2, uVar1 != 0)) {
    while (uVar2 == uVar1) {
      param_1 = param_1 + 1;
      uVar2 = *param_1;
      param_2 = param_2 + 1;
      if ((uVar2 == 0) || (uVar1 = *param_2, uVar1 == 0)) break;
    }
  }
  return (uint)*param_1 - (uint)*param_2;
}


/* 00045618 strdup16bit */

void * strdup16bit(undefined4 param_1)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = strlen16bit();
  pvVar2 = malloc(iVar1 * 2 + 2);
  if (pvVar2 != (void *)0x0) {
    strcpy16bit(pvVar2,param_1);
  }
  return pvVar2;
}


/* 00045654 strto16bit */

int strto16bit(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  cVar1 = *param_2;
  while (cVar1 != '\0') {
    param_1[1] = '\0';
    iVar2 = iVar2 + 1;
    *param_1 = cVar1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 2;
    cVar1 = *param_2;
  }
  param_1[1] = '\0';
  *param_1 = '\0';
  return iVar2;
}


/* 00045698 qnstrcmp */

void qnstrcmp(char *param_1,uint param_2,char *param_3,uint param_4)

{
  code *UNRECOVERED_JUMPTABLE_00;
  
  if (param_2 != param_4) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if ((*param_1 == *param_3) && (param_1[param_2 - 1] == param_3[param_2 - 1])) {
    if (param_2 < 3) {
                    /* WARNING: Could not recover jumptable at 0x000456ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)();
      return;
    }
    if (param_1[param_2 >> 1] == param_3[param_2 >> 1]) {
      strncmp(param_1 + 1,param_3 + 1,param_2 - 2);
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0004571c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(0xffffffff);
  return;
}


/* 00045720 memblk_alloc */

int * memblk_alloc(int *param_1,int param_2)

{
  size_t __size;
  uint uVar1;
  int *__s;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  piVar4 = param_1;
  if (param_1 != (int *)0x0) {
    uVar5 = param_2 + 3U & 0xfffffffc;
    piVar4 = (int *)*param_1;
    if (DAT_00045840 < uVar5) {
      __debug_log(4,DAT_00045848,DAT_0004584c,0x6d,DAT_00045844,DAT_00045840,uVar5);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (piVar4 != (int *)0x0) {
      uVar2 = piVar4[2];
      while (uVar2 < uVar5) {
        piVar4 = (int *)*piVar4;
        if (piVar4 == (int *)0x0) goto LAB_000457d4;
        uVar2 = piVar4[2];
      }
      if (piVar4 != (int *)0x0) {
        iVar3 = piVar4[2];
        piVar4[2] = piVar4[2] - uVar5;
        return (int *)((int)piVar4 + (piVar4[1] - iVar3) + 0xc);
      }
    }
LAB_000457d4:
    uVar1 = 0xc;
    for (uVar2 = uVar5 + 8 >> 0xc; uVar2 != 0; uVar2 = uVar2 >> 1) {
      uVar1 = uVar1 + 1;
    }
    __size = 1 << (uVar1 & 0xff);
    __s = (int *)malloc(__size);
    piVar4 = __s;
    if (__s != (int *)0x0) {
      memset(__s,0,__size);
      *__s = *param_1;
      piVar4 = __s + 3;
      *param_1 = (int)__s;
      __s[2] = (__size - 8) - uVar5;
      __s[1] = __size - 8;
    }
  }
  return piVar4;
}


/* 00045850 memblk_free */

void memblk_free(int *param_1)

{
  undefined4 *__ptr;
  void *pvVar1;
  
  __ptr = (undefined4 *)*param_1;
  *param_1 = 0;
  if (__ptr != (undefined4 *)0x0) {
    do {
      pvVar1 = (void *)*__ptr;
      free(__ptr);
      __ptr = (undefined4 *)pvVar1;
    } while (pvVar1 != (void *)0x0);
    return;
  }
  return;
}


/* 00045880 r5_hash */

int r5_hash(byte *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  bVar1 = *param_1;
  iVar3 = 0;
  if (bVar1 == 0) {
    return 0;
  }
  param_2 = param_2 + -1;
  if (param_2 != -1) {
    do {
      uVar2 = (uint)bVar1;
      param_1 = param_1 + 1;
      bVar1 = *param_1;
      param_2 = param_2 + -1;
      iVar3 = (iVar3 + ((int)(uVar2 << 0x18) >> 0x14) + ((int)(uVar2 << 0x18) >> 0x1c)) * 0xb;
      if (bVar1 == 0) {
        return iVar3;
      }
    } while (param_2 != -1);
    return iVar3;
  }
  return 0;
}


/* 000458cc FUN_000458cc */

undefined4 FUN_000458cc(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  char acStack_110 [128];
  undefined1 auStack_90 [128];
  
  memset(auStack_90,0,0x80);
  sprintf(acStack_110,DAT_00045994,param_1[0x84],*(undefined4 *)(param_1[0x83] + 0x65c));
  uVar1 = pack_event(auStack_90,DAT_00045998,acStack_110);
  puVar3 = auStack_90;
  __debug_log(4,DAT_000459a0,DAT_000459a4,0x27,DAT_0004599c,auStack_90);
  iVar2 = broadcast(*param_1,auStack_90,uVar1,0,DAT_000459a8);
  if (iVar2 < 0) {
    __debug_log(4,DAT_000459a0,DAT_000459a4,0x2a,DAT_000459ac,puVar3);
  }
  start_timer(param_1[0x8c],0xffffffff);
  return 0;
}


/* 000459b0 forward_back_to_svr */

void forward_back_to_svr(void)

{
  return;
}


/* 000459b4 keepAlive */

undefined4 keepAlive(int *param_1)

{
  size_t __n;
  ssize_t sVar1;
  undefined4 uVar2;
  char acStack_110 [128];
  undefined1 auStack_90 [128];
  
  uVar2 = 0xffffffff;
  if (param_1 != (int *)0x0) {
    if (*(int *)(*(int *)(param_1[0x83] + 0x5ac) + 0x18c) != 0) {
      sprintf(acStack_110,DAT_00045a80,param_1[0x84],*(undefined4 *)(param_1[0x83] + 0x65c));
      __n = pack_event(auStack_90,DAT_00045a84,acStack_110);
      forward_back_to_svr(param_1);
      sVar1 = sendto(*param_1,auStack_90,__n,0,(sockaddr *)(param_1 + 0x87),param_1[0x8b]);
      if (sVar1 < 0) {
        __debug_log(4,DAT_00045a8c,DAT_00045a88,0x4e,DAT_00045a90);
      }
      set_timer_interval(param_1[0x8d],2000);
      start_timer(param_1[0x8d],0xffffffff);
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 00045a94 FUN_00045a94 */

void FUN_00045a94(int *param_1,uint param_2,int param_3)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  int *__s;
  socklen_t local_a48;
  undefined1 auStack_a44 [2596];
  void *local_20;
  
  if ((param_2 & 1) != 0) {
    __s = param_1 + 3;
    memset(auStack_a44,0,DAT_00045ba4);
    local_a48 = 0x80;
    memset(__s,0,0x200);
    iVar4 = 0;
    do {
      sVar2 = recvfrom(param_3,__s,0x200,0,(sockaddr *)(param_1 + 0x87),&local_a48);
      param_1[2] = sVar2;
      if (-1 < sVar2) {
        *param_1 = param_3;
        param_1[1] = (int)__s;
        param_1[0x8b] = local_a48;
        if (sVar2 < 1) {
          return;
        }
        iVar4 = receive_and_parse_uimsg(param_1,auStack_a44);
        if (iVar4 < 1) {
          return;
        }
        FUN_00045c1c(param_1,auStack_a44);
        if (local_20 == (void *)0x0) {
          return;
        }
        free(local_20);
        return;
      }
      piVar3 = __errno_location();
    } while ((*piVar3 == 0xb) && (bVar1 = iVar4 < 5, iVar4 = iVar4 + 1, bVar1));
    __debug_log(1,DAT_00045bac,DAT_00045bb0,0x68,DAT_00045ba8);
  }
  return;
}


/* 00045bb4 handle_keepalive_ack */

void handle_keepalive_ack(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = (char *)0x0;
  iVar2 = 0xf;
  do {
    iVar1 = strncasecmp((char *)(param_2 + 0x20),DAT_00045c18,6);
    if (iVar1 == 0) {
      pcVar3 = (char *)(param_2 + 0x40);
    }
    iVar2 = iVar2 + -1;
    param_2 = param_2 + 0xa0;
  } while (-1 < iVar2);
  if (*(void **)(param_1 + 0x214) != (void *)0x0) {
    free(*(void **)(param_1 + 0x214));
  }
  *(undefined4 *)(param_1 + 0x214) = 0;
  if (pcVar3 == (char *)0x0) {
    return;
  }
  pcVar3 = strdup(pcVar3);
  *(char **)(param_1 + 0x214) = pcVar3;
  return;
}


/* 00045c1c FUN_00045c1c */

void FUN_00045c1c(int param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = strncasecmp(param_2,DAT_00045c9c,9);
  if (iVar1 == 0) {
    stop_timer(*(undefined4 *)(param_1 + 0x230));
    keepAlive(param_1);
    return;
  }
  iVar1 = strncasecmp(param_2,DAT_00045ca0,9);
  if (iVar1 != 0) {
    return;
  }
  handle_keepalive_ack(param_1,param_2);
  set_timer_interval(*(undefined4 *)(param_1 + 0x234),DAT_00045ca4);
  start_timer(*(undefined4 *)(param_1 + 0x234),0xffffffff);
  return;
}


/* 00045ca8 FUN_00045ca8 */

void FUN_00045ca8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint16_t uVar2;
  int iVar3;
  undefined4 local_94;
  undefined1 auStack_90 [128];
  
  local_94 = 0x80;
  memset(auStack_90,0,0x80);
  iVar3 = sock_aton(param_2,auStack_90,&local_94);
  if (iVar3 == 0) {
    memcpy((void *)(param_1 + 0x21c),auStack_90,0x10);
    uVar1 = DAT_00045d30;
    *(undefined4 *)(param_1 + 0x22c) = local_94;
    uVar2 = htons((uint16_t)uVar1);
    *(char *)(param_1 + 0x21f) = (char)(uVar2 >> 8);
    *(char *)(param_1 + 0x21e) = (char)uVar2;
    keepAlive(param_1);
  }
  return;
}


/* 00045d34 cli_destroy */

void cli_destroy(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_1[0x8d] != 0) {
    destroy_timer();
  }
  if (param_1[0x8c] != 0) {
    destroy_timer();
  }
  if ((void *)param_1[0x84] != (void *)0x0) {
    free((void *)param_1[0x84]);
  }
  if ((void *)param_1[0x85] != (void *)0x0) {
    free((void *)param_1[0x85]);
  }
  unregister_sock(*param_1,param_1,DAT_00045d98);
  close(*param_1);
  free(param_1);
  return;
}


/* 00045d9c cli_create */

int * cli_create(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int *__s;
  size_t sVar5;
  int iVar6;
  
  pcVar3 = (char *)get_syscfg(DAT_00045f40,*(int *)(param_1 + 0x2ac) + 1);
  if ((pcVar3 != (char *)0x0) && (iVar4 = strcmp(pcVar3,DAT_00045f44), iVar4 == 0)) {
    __s = (int *)malloc(0x238);
    if (__s == (int *)0x0) {
      __debug_log(1,DAT_00045f4c,DAT_00045f50,0xbd,DAT_00045f48);
    }
    else {
      memset(__s,0,0x238);
      pcVar3 = (char *)get_syscfg(DAT_00045f54,*(int *)(param_1 + 0x2ac) + 1);
      if ((pcVar3 == (char *)0x0) || (sVar5 = strlen(pcVar3), sVar5 == 0)) {
        free(__s);
      }
      else {
        pcVar3 = strdup(pcVar3);
        iVar4 = *(int *)(param_1 + 0x2ac);
        __s[0x84] = (int)pcVar3;
        iVar4 = socket_init(iVar4 - 0x2928U & 0xffff);
        *__s = iVar4;
        if (-1 < iVar4) {
          register_sock(iVar4,1,__s,DAT_00045f5c);
          uVar2 = DAT_00045f64;
          uVar1 = DAT_00045f60;
          __s[0x83] = param_1;
          iVar4 = create_timer(uVar2,__s,uVar1);
          __s[0x8d] = iVar4;
          iVar4 = create_timer(DAT_00045f6c,__s,DAT_00045f68);
          uVar1 = DAT_00045f70;
          iVar6 = *(int *)(param_1 + 0x2ac);
          __s[0x8c] = iVar4;
          pcVar3 = (char *)get_syscfg(uVar1,iVar6 + 1);
          if ((pcVar3 != (char *)0x0) && (sVar5 = strlen(pcVar3), sVar5 != 0)) {
            FUN_00045ca8(__s,pcVar3);
            return __s;
          }
          FUN_000458cc(__s);
          return __s;
        }
        free(__s);
        __debug_log(4,DAT_00045f4c,DAT_00045f50,0xcb,DAT_00045f58);
      }
    }
  }
  return (int *)0x0;
}


/* 00045f74 cli_update */

void cli_update(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  int iVar5;
  
  pcVar1 = (char *)get_syscfg(DAT_00046074,*(int *)(param_1 + 0x2ac) + 1);
  if ((pcVar1 == (char *)0x0) || (iVar2 = strcmp(pcVar1,DAT_00046078), iVar2 != 0)) {
    if (*(int *)(param_1 + 0x5b4) != 0) {
      cli_destroy();
    }
    *(undefined4 *)(param_1 + 0x5b4) = 0;
    return;
  }
  iVar2 = *(int *)(param_1 + 0x5b4);
  if (iVar2 == 0) {
    uVar3 = cli_create(param_1);
    *(undefined4 *)(param_1 + 0x5b4) = uVar3;
    return;
  }
  pcVar1 = (char *)get_syscfg(DAT_0004607c,*(int *)(param_1 + 0x2ac) + 1);
  if ((pcVar1 != (char *)0x0) && (sVar4 = strlen(pcVar1), sVar4 != 0)) {
    if (*(void **)(iVar2 + 0x210) != (void *)0x0) {
      free(*(void **)(iVar2 + 0x210));
    }
    pcVar1 = strdup(pcVar1);
    iVar5 = *(int *)(param_1 + 0x2ac);
    *(char **)(iVar2 + 0x210) = pcVar1;
    pcVar1 = (char *)get_syscfg(DAT_00046080,iVar5 + 1);
    if ((pcVar1 != (char *)0x0) && (sVar4 = strlen(pcVar1), sVar4 != 0)) {
      FUN_00045ca8(iVar2,pcVar1);
      return;
    }
    FUN_000458cc(iVar2);
    return;
  }
  cli_destroy(*(undefined4 *)(param_1 + 0x5b4));
  *(undefined4 *)(param_1 + 0x5b4) = 0;
  return;
}


/* 00046084 broadcast */

ssize_t broadcast(int param_1,void *param_2,size_t param_3,int param_4,uint16_t param_5)

{
  int *piVar1;
  uint16_t uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  ssize_t sVar8;
  undefined4 uVar9;
  sockaddr *__addr;
  undefined4 local_28;
  
  local_28 = 1;
  sVar8 = -1;
  iVar3 = setsockopt(param_1,1,6,&local_28,4);
  if (iVar3 < 0) {
    uVar4 = 1;
    uVar6 = 0x16;
    uVar9 = DAT_000461c0;
  }
  else {
    iVar5 = get_ifi_infos(param_1,4);
    iVar3 = iVar5;
    if (iVar5 != 0) {
      do {
        iVar7 = *(int *)(iVar3 + 0x24);
        if (iVar7 != 0) {
          uVar2 = htons(param_5);
          __addr = *(sockaddr **)(iVar3 + 0x24);
          *(char *)(iVar7 + 3) = (char)(uVar2 >> 8);
          *(char *)(iVar7 + 2) = (char)uVar2;
          sVar8 = sendto(param_1,param_2,param_3,param_4,__addr,0x80);
          if (sVar8 < 0) {
            __debug_log(1,DAT_000461b8,DAT_000461bc,0x28,DAT_000461c0);
            break;
          }
        }
        piVar1 = (int *)(iVar3 + 0x2c);
        iVar3 = *piVar1;
      } while (*piVar1 != 0);
      free_ifi_infos(iVar5);
      return sVar8;
    }
    uVar4 = 2;
    uVar6 = 0x1b;
    uVar9 = DAT_000461c4;
  }
  __debug_log(uVar4,DAT_000461b8,DAT_000461bc,uVar6,uVar9);
  return -1;
}


/* 000461c8 FUN_000461c8 */

undefined4 FUN_000461c8(byte *param_1,undefined1 *param_2)

{
  uint16_t uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined1 *puVar6;
  byte *local_28;
  undefined1 local_24 [4];
  
  puVar6 = &stack0xffffffe0;
  uVar1 = 0;
  iVar5 = 0;
  iVar2 = isspace((uint)*param_1);
  if (iVar2 != 0) {
    param_1 = param_1 + 1;
  }
  do {
    uVar3 = strtol((char *)param_1,(char **)&local_28,10);
    if (param_1 == local_28) {
      return 0xffffffff;
    }
    piVar4 = __errno_location();
    if (*piVar4 == 0x22) {
      return 0xffffffff;
    }
    iVar2 = iVar5 + 1;
    if ((iVar5 < 3) && (*local_28 != 0x2e)) {
      return 0xffffffff;
    }
    if (0xff < uVar3) {
      return 0xffffffff;
    }
    puVar6[-4] = (char)uVar3;
    param_1 = local_28 + 1;
    puVar6 = puVar6 + 1;
    iVar5 = iVar2;
  } while (iVar2 < 4);
  if (*local_28 == 0x3a) {
    uVar3 = strtol((char *)param_1,(char **)&local_28,10);
    if (((param_1 == local_28) || (piVar4 = __errno_location(), *piVar4 == 0x22)) ||
       (0xffff < uVar3)) {
      return 0xffffffff;
    }
    uVar1 = (uint16_t)uVar3;
  }
  *param_2 = 2;
  param_2[1] = 0;
  memcpy(param_2 + 4,local_24,4);
  uVar1 = htons(uVar1);
  param_2[3] = (char)(uVar1 >> 8);
  param_2[2] = (char)uVar1;
  return 0;
}


/* 00046308 sock_aton */

undefined4 sock_aton(undefined4 param_1,void *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_94 [128];
  
  iVar1 = FUN_000461c8(param_1,auStack_94);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
    if (0xf < *param_3) {
      memcpy(param_2,auStack_94,0x10);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 00046364 socket_init */

int socket_init(uint16_t param_1)

{
  uint16_t uVar1;
  int __fd;
  int iVar2;
  undefined4 local_30;
  sockaddr local_2c;
  
  local_30 = 1;
  __fd = socket(2,2,0x11);
  if (__fd < 0) {
    __debug_log(1,DAT_00046484,DAT_00046488,0x72,DAT_0004648c);
  }
  else {
    memset(&local_2c,0,0x10);
    local_2c.sa_family._0_1_ = 2;
    local_2c.sa_family._1_1_ = 0;
    uVar1 = htons(param_1);
    local_2c.sa_data[1] = (char)(uVar1 >> 8);
    local_2c.sa_data[0] = (char)uVar1;
    local_2c.sa_data._2_4_ = htonl(0);
    iVar2 = setsockopt(__fd,1,2,&local_30,4);
    if (-1 < iVar2) {
      iVar2 = bind(__fd,&local_2c,0x10);
      if (-1 < iVar2) {
        return __fd;
      }
      __debug_log(1,DAT_00046484,DAT_00046488,0x82,DAT_0004648c);
    }
    close(__fd);
  }
  return -1;
}


/* 00046490 reset_cli_cf */

void reset_cli_cf(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = datalist_first(*(undefined4 *)(param_1 + 0x20c));
  if (iVar1 != 0) {
    do {
      iVar2 = datalist_itdata(iVar1);
      *(undefined4 *)(iVar2 + 0x10) = 0;
      iVar1 = datalist_next(iVar1);
    } while (iVar1 != 0);
    return;
  }
  return;
}


/* 000464d8 get_idle_cli */

int get_idle_cli(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = 0;
  iVar7 = 0;
  iVar5 = 0;
  iVar4 = *(int *)(param_1 + 0x230);
  if (param_1 != 0) {
    for (iVar1 = datalist_first(*(undefined4 *)(param_1 + 0x20c)); iVar1 != 0;
        iVar1 = datalist_next(iVar1)) {
      iVar2 = datalist_itdata(iVar1);
      if ((*(int *)(iVar2 + 0xc) == 0) && (*(int *)(iVar2 + 0x10) != 0)) {
        return 0;
      }
    }
    if (iVar4 != 0) {
      for (iVar1 = datalist_first(*(undefined4 *)(iVar4 + 0x210)); iVar1 != 0;
          iVar1 = datalist_next(iVar1)) {
        iVar2 = datalist_itdata(iVar1);
        if ((*(int *)(iVar2 + 0xc) == 0) && (*(int *)(iVar2 + 0x10) != 0)) {
          iVar5 = iVar2;
        }
      }
    }
    for (iVar1 = datalist_first(*(undefined4 *)(param_1 + 0x20c)); iVar1 != 0;
        iVar1 = datalist_next(iVar1)) {
      iVar2 = datalist_itdata(iVar1);
      if (*(int *)(iVar2 + 0xc) == 0) {
        if ((*(int *)(iVar2 + 0x14) == 0) && (*(int *)(iVar2 + 0x10) == 0)) {
          if (iVar5 != 0) {
            *(undefined4 *)(iVar5 + 0x10) = 0;
            call_forward(*(undefined4 *)(param_1 + 0x210),*(undefined4 *)(iVar5 + 8),4);
            send_forward_msg(*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(iVar5 + 8),4,
                             DAT_000467c0);
          }
          iVar5 = datalist_size(*(undefined4 *)(param_1 + 0x20c));
          if (iVar5 < 2) {
            return iVar2;
          }
          datalist_remove_data(*(undefined4 *)(param_1 + 0x20c),iVar2);
          uVar3 = *(undefined4 *)(param_1 + 0x20c);
          goto LAB_00046730;
        }
        if ((*(int *)(iVar2 + 0x14) != 0) && (*(int *)(iVar2 + 0x10) == 0)) {
          iVar6 = iVar2;
        }
      }
    }
    if (iVar4 != 0 && iVar5 == 0) {
      for (iVar1 = datalist_first(*(undefined4 *)(iVar4 + 0x210)); iVar1 != 0;
          iVar1 = datalist_next(iVar1)) {
        iVar2 = datalist_itdata(iVar1);
        __debug_log(4,DAT_000467cc,DAT_000467c8,0x5c,DAT_000467c4,*(undefined4 *)(iVar2 + 8),
                    *(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x18),
                    *(undefined4 *)(iVar2 + 0x10));
        if (*(int *)(iVar2 + 0xc) == 0) {
          if ((*(int *)(iVar2 + 0x18) == 0) && (*(int *)(iVar2 + 0x10) == 0)) {
            iVar5 = datalist_size(*(undefined4 *)(iVar4 + 0x210));
            if (iVar5 < 2) {
              return iVar2;
            }
            datalist_remove_data(*(undefined4 *)(iVar4 + 0x210),iVar2);
            uVar3 = *(undefined4 *)(iVar4 + 0x210);
LAB_00046730:
            datalist_append(uVar3,iVar2);
            return iVar2;
          }
          if ((*(int *)(iVar2 + 0x18) != 0) && (*(int *)(iVar2 + 0x10) == 0)) {
            iVar7 = iVar2;
          }
        }
      }
    }
    if ((iVar6 != 0) && (iVar7 = iVar6, iVar5 != 0)) {
      *(undefined4 *)(iVar5 + 0x10) = 0;
      call_forward(*(undefined4 *)(param_1 + 0x210),*(undefined4 *)(iVar5 + 8),4);
      send_forward_msg(*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(iVar5 + 8),4,DAT_000467c0);
    }
  }
  return iVar7;
}


/* 000467d0 search_exist_num */

int search_exist_num(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = datalist_first();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = datalist_itdata(iVar1);
    iVar3 = strcmp(*(char **)(iVar2 + 8),param_2);
    if (iVar3 == 0) break;
    iVar1 = datalist_next(iVar1);
  }
  return iVar2;
}


/* 0004682c FUN_0004682c */

undefined4 FUN_0004682c(int *param_1)

{
  size_t __n;
  ssize_t sVar1;
  undefined1 auStack_8c [128];
  
  memset(auStack_8c,0,0x80);
  __n = pack_event(auStack_8c,DAT_000468a8,DAT_000468ac);
  sVar1 = sendto(*param_1,auStack_8c,__n,0,(sockaddr *)(param_1 + 0x86),param_1[0x8a]);
  if (sVar1 < 0) {
    __debug_log(4,DAT_000468b0,DAT_000468b4,0x8a,DAT_000468b8);
  }
  return 0;
}


/* 000468bc FUN_000468bc */

undefined4 FUN_000468bc(int *param_1)

{
  size_t __n;
  ssize_t sVar1;
  char acStack_110 [128];
  undefined1 auStack_90 [128];
  
  memset(auStack_90,0,0x80);
  if (param_1[0x85] == 0) {
    sprintf(acStack_110,DAT_00046968);
  }
  else {
    sprintf(acStack_110,DAT_00046964);
  }
  __n = pack_event(auStack_90,DAT_0004696c,acStack_110);
  sVar1 = sendto(*param_1,auStack_90,__n,0,(sockaddr *)(param_1 + 0x86),param_1[0x8a]);
  if (sVar1 < 0) {
    __debug_log(4,DAT_00046970,DAT_00046974,0x9e,DAT_00046978);
  }
  return 0;
}


/* 0004697c FUN_0004697c */

void FUN_0004697c(int *param_1,uint param_2,int param_3)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  int *__s;
  socklen_t local_a48;
  undefined1 auStack_a44 [2596];
  void *local_20;
  
  if ((param_2 & 1) != 0) {
    __s = param_1 + 3;
    memset(auStack_a44,0,DAT_00046a90);
    local_a48 = 0x80;
    memset(__s,0,0x200);
    iVar4 = 0;
    do {
      sVar2 = recvfrom(param_3,__s,0x200,0,(sockaddr *)(param_1 + 0x86),&local_a48);
      param_1[2] = sVar2;
      if (-1 < sVar2) {
        *param_1 = param_3;
        param_1[1] = (int)__s;
        param_1[0x8a] = local_a48;
        if (sVar2 < 1) {
          return;
        }
        iVar4 = receive_and_parse_uimsg(param_1,auStack_a44);
        if (iVar4 < 1) {
          return;
        }
        FUN_00046dcc(param_1,auStack_a44,__s);
        if (local_20 == (void *)0x0) {
          return;
        }
        free(local_20);
        return;
      }
      piVar3 = __errno_location();
    } while ((*piVar3 == 0xb) && (bVar1 = iVar4 < 5, iVar4 = iVar4 + 1, bVar1));
    __debug_log(1,DAT_00046a98,DAT_00046a9c,0xb7,DAT_00046a94);
  }
  return;
}


/* 00046aa0 call_forward */

undefined4 call_forward(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = gsm_fw_mode(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2ac));
  uVar2 = DAT_00046b38;
  if (param_3 == 3) {
    uVar2 = DAT_00046b34;
  }
  __debug_log(4,DAT_00046b3c,DAT_00046b40,0xcb,DAT_00046b30,
              *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,param_2,uVar2);
  set_call_forward(param_1,uVar1,param_3,param_2,0);
  return 0;
}


/* 00046bf8 handle_keep_alive */

void handle_keep_alive(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  char *__nptr;
  int iVar5;
  undefined4 uVar6;
  undefined4 unaff_lr;
  
  iVar5 = 0;
  __nptr = (char *)0x0;
  iVar4 = 0xf;
  do {
    iVar2 = strncasecmp((char *)(param_2 + 0x20),DAT_00046dac,3);
    if (iVar2 == 0) {
      iVar5 = param_2 + 0x40;
    }
    else {
      iVar2 = strncasecmp((char *)(param_2 + 0x20),DAT_00046db0,5);
      if (iVar2 == 0) {
        __nptr = (char *)(param_2 + 0x40);
      }
    }
    iVar4 = iVar4 + -1;
    param_2 = param_2 + 0xa0;
  } while (-1 < iVar4);
  if (iVar5 == 0 || __nptr == (char *)0x0) {
    return;
  }
  iVar4 = atoi(__nptr);
  __debug_log(4,DAT_00046db8,DAT_00046dbc,0xf1,DAT_00046db4,iVar5,iVar4);
  iVar4 = search_exist_num(*(undefined4 *)(param_1 + 0x20c),iVar5);
  if (iVar4 == 0) {
    iVar4 = atoi(__nptr);
    uVar3 = client_create(param_1,iVar5,iVar4);
    datalist_append(*(undefined4 *)(param_1 + 0x20c),uVar3);
  }
  else {
    iVar5 = atoi(__nptr);
    *(int *)(iVar4 + 0xc) = iVar5;
    start_timer(*(undefined4 *)(iVar4 + 4),0xffffffff);
    uVar3 = *(undefined4 *)(iVar4 + 0xc);
    uVar6 = *(undefined4 *)(iVar4 + 0x10);
    __debug_log(4,DAT_00046db8,DAT_00046dbc,0xfc,DAT_00046dc0,uVar3,uVar6);
    if ((0 < *(int *)(iVar4 + 0xc)) &&
       (*(undefined4 *)(iVar4 + 0x14) = 0, *(int *)(iVar4 + 0x10) != 0)) {
      __debug_log(3,DAT_00046db8,DAT_00046dbc,0x100,DAT_00046dc4,uVar3,uVar6);
      uVar3 = *(undefined4 *)(param_1 + 0x210);
      *(undefined4 *)(iVar4 + 0x10) = 0;
      call_forward(uVar3,*(undefined4 *)(iVar4 + 8),4);
      send_forward_msg(*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(iVar4 + 8),4,DAT_00046dc8);
    }
  }
  piVar1 = (int *)get_idle_cli();
  if ((piVar1 != (int *)0x0) && (piVar1[4] == 0)) {
    __debug_log(3,DAT_00046be4,DAT_00046be8,0xd7,DAT_00046bec,unaff_r4,unaff_r5,unaff_lr);
    iVar5 = *(int *)(param_1 + 0x210);
    if (0 < *(int *)(iVar5 + 0x18c)) {
      piVar1[4] = 1;
      call_forward(iVar5,piVar1[2],3);
      uVar3 = DAT_00046bf4;
      if (*piVar1 == param_1) {
        uVar3 = DAT_00046bf0;
      }
      send_forward_msg(*(undefined4 *)(param_1 + 0x230),piVar1[2],3,uVar3);
      return;
    }
  }
  return;
}


/* 00046dcc FUN_00046dcc */

void FUN_00046dcc(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = strncasecmp(param_2,DAT_00046e58,9);
  if (iVar1 == 0) {
    FUN_0004682c(param_1);
    handle_keep_alive(param_1,param_2);
    return;
  }
  iVar1 = strncasecmp(param_2,DAT_00046e5c,9);
  if (iVar1 != 0) {
    return;
  }
  FUN_000468bc(param_1);
  handle_keep_alive(param_1,param_2);
  if (*(int *)(param_1 + 0x230) == 0) {
    return;
  }
  PartnerkeepAlive(*(int *)(param_1 + 0x230),param_3);
  return;
}


/* 00046e60 cli_expiry */

void cli_expiry(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  undefined4 unaff_lr;
  
  iVar4 = *param_1;
  if (param_1[4] != 0) {
    call_forward(*(undefined4 *)(iVar4 + 0x210),param_1[2],4);
    send_forward_msg(*(undefined4 *)(iVar4 + 0x230),param_1[2],4,DAT_00046ed4);
  }
  datalist_remove_data(*(undefined4 *)(iVar4 + 0x20c),param_1);
  if (param_1[1] != 0) {
    destroy_timer();
  }
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
  }
  free(param_1);
  piVar1 = (int *)get_idle_cli();
  if (piVar1 != (int *)0x0) {
    if (piVar1[4] == 0) {
      __debug_log(3,DAT_00046be4,DAT_00046be8,0xd7,DAT_00046bec,unaff_r4,unaff_r5,unaff_lr);
      iVar2 = *(int *)(iVar4 + 0x210);
      if (0 < *(int *)(iVar2 + 0x18c)) {
        piVar1[4] = 1;
        call_forward(iVar2,piVar1[2],3);
        uVar3 = DAT_00046bf4;
        if (*piVar1 == iVar4) {
          uVar3 = DAT_00046bf0;
        }
        send_forward_msg(*(undefined4 *)(iVar4 + 0x230),piVar1[2],3,uVar3);
        return;
      }
    }
  }
  return;
}


/* 00046ed8 cli_keepalive */

void cli_keepalive(int param_1,undefined4 param_2)

{
  start_timer(*(undefined4 *)(param_1 + 4),0xffffffff);
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}


/* 00046ef8 client_create */

undefined4 * client_create(undefined4 param_1,char *param_2,undefined4 param_3)

{
  undefined4 *__s;
  char *pcVar1;
  undefined4 uVar2;
  
  __s = (undefined4 *)malloc(0x1c);
  if (__s == (undefined4 *)0x0) {
    __debug_log(1,DAT_00046f88,DAT_00046f8c,DAT_00046f90,DAT_00046f94);
  }
  else {
    memset(__s,0,0x1c);
    *__s = param_1;
    pcVar1 = strdup(param_2);
    __s[2] = pcVar1;
    __s[3] = param_3;
    uVar2 = create_timer(DAT_00046f9c,__s,DAT_00046f98);
    __s[1] = uVar2;
    start_timer(uVar2,0xffffffff);
  }
  return __s;
}


/* 00046fa0 svr_destroy */

void svr_destroy(int *param_1)

{
  int iVar1;
  void *__ptr;
  
  if (param_1 != (int *)0x0) {
    for (iVar1 = datalist_first(param_1[0x83]); iVar1 != 0; iVar1 = datalist_next(iVar1)) {
      __ptr = (void *)datalist_itdata(iVar1);
      if (__ptr != (void *)0x0) {
        datalist_remove_data(param_1[0x83]);
        if (*(int *)((int)__ptr + 4) != 0) {
          destroy_timer();
        }
        if (*(void **)((int)__ptr + 8) != (void *)0x0) {
          free(*(void **)((int)__ptr + 8));
        }
        free(__ptr);
      }
    }
    if ((void *)param_1[0x85] != (void *)0x0) {
      free((void *)param_1[0x85]);
    }
    partner_destroy(param_1[0x8c]);
    unregister_sock(*param_1,param_1,DAT_0004704c);
    close(*param_1);
    free(param_1);
    return;
  }
  return;
}


/* 00047050 svr_create */

int * svr_create(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int *__s;
  undefined4 uVar3;
  size_t sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  pcVar1 = (char *)get_syscfg(DAT_000471c0,param_2 + 1);
  if ((pcVar1 == (char *)0x0) || (iVar2 = strcmp(pcVar1,DAT_000471c4), iVar2 != 0)) {
    return (int *)0x0;
  }
  __s = (int *)malloc(0x234);
  if (__s == (int *)0x0) {
    uVar3 = 1;
    uVar5 = DAT_000471d0;
    uVar6 = DAT_000471d4;
LAB_000471ac:
    __debug_log(uVar3,DAT_000471c8,DAT_000471cc,uVar5,uVar6);
  }
  else {
    memset(__s,0,0x234);
    uVar5 = DAT_000471d8;
    __s[0x84] = param_1;
    iVar2 = socket_init(uVar5);
    *__s = iVar2;
    if (iVar2 < 0) {
      free(__s);
      uVar3 = 4;
      uVar5 = DAT_000471dc;
      uVar6 = DAT_000471e0;
    }
    else {
      register_sock(iVar2,1,__s,DAT_000471e4);
      iVar2 = create_datalist();
      __s[0x83] = iVar2;
      if (iVar2 != 0) {
        datalist_init();
        pcVar1 = (char *)get_syscfg(DAT_000471ec,param_2 + 1);
        if ((pcVar1 != (char *)0x0) && (sVar4 = strlen(pcVar1), sVar4 != 0)) {
          pcVar1 = strdup(pcVar1);
          __s[0x85] = (int)pcVar1;
        }
        iVar2 = partner_create(__s);
        __s[0x8c] = iVar2;
        uVar3 = 4;
        uVar5 = DAT_000471f0;
        uVar6 = DAT_000471f4;
        goto LAB_000471ac;
      }
      free(__s);
      uVar3 = 1;
      uVar5 = DAT_000471e8;
      uVar6 = DAT_000471d4;
    }
    __s = (int *)0x0;
    __debug_log(uVar3,DAT_000471c8,DAT_000471cc,uVar5,uVar6);
  }
  return __s;
}


/* 000471f8 svr_update */

void svr_update(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  int iVar5;
  
  pcVar1 = (char *)get_syscfg(DAT_000472bc,*(int *)(param_1 + 0x2ac) + 1);
  if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_000472c0), iVar2 == 0)) {
    iVar2 = *(int *)(param_1 + 0x5b0);
    if (iVar2 == 0) {
      uVar3 = svr_create(*(undefined4 *)(param_1 + 0x5ac),*(undefined4 *)(param_1 + 0x2ac));
      *(undefined4 *)(param_1 + 0x5b0) = uVar3;
      return;
    }
    if (*(void **)(iVar2 + 0x214) != (void *)0x0) {
      free(*(void **)(iVar2 + 0x214));
    }
    iVar5 = *(int *)(param_1 + 0x2ac);
    *(undefined4 *)(iVar2 + 0x214) = 0;
    pcVar1 = (char *)get_syscfg(DAT_000472c4,iVar5 + 1);
    if ((pcVar1 != (char *)0x0) && (sVar4 = strlen(pcVar1), sVar4 != 0)) {
      pcVar1 = strdup(pcVar1);
      *(char **)(iVar2 + 0x214) = pcVar1;
    }
    uVar3 = partner_update(iVar2);
    *(undefined4 *)(iVar2 + 0x230) = uVar3;
    return;
  }
  if (*(int *)(param_1 + 0x5b0) != 0) {
    svr_destroy();
  }
  *(undefined4 *)(param_1 + 0x5b0) = 0;
  return;
}


/* 000472c8 conn_readchar */

uint conn_readchar(int *param_1)

{
  byte bVar1;
  ssize_t sVar2;
  int *__s;
  
  __s = param_1 + 3;
  if (param_1[2] == 0) {
    memset(__s,0,0x200);
    sVar2 = recv(*param_1,__s,0x200,0x40);
    param_1[2] = sVar2;
    if (sVar2 < 1) {
      return 0xffffffff;
    }
    param_1[1] = (int)__s;
  }
  bVar1 = *(byte *)param_1[1];
  param_1[2] = param_1[2] + -1;
  param_1[1] = (int)((byte *)param_1[1] + 1);
  return (uint)bVar1;
}


/* 00047334 conn_readline */

undefined1 * conn_readline(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  if (param_3 < 2 || param_2 == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  iVar1 = conn_readchar(param_1);
  if (iVar1 == -1) {
    return (undefined1 *)0x0;
  }
  puVar3 = param_2;
  puVar2 = param_2;
  if (iVar1 != 10) {
    do {
      param_3 = param_3 + -1;
      puVar3 = puVar2 + 1;
      *puVar2 = (char)iVar1;
      if (param_3 < 2) break;
      iVar1 = conn_readchar(param_1);
      puVar2 = puVar3;
    } while (iVar1 != 10 && iVar1 != -1);
  }
  if ((param_2 < puVar3) && (puVar3[-1] == '\r')) {
    puVar3 = puVar3 + -1;
  }
  *puVar3 = 0;
  return param_2;
}


/* 000473d4 conn_read */

size_t conn_read(int *param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  size_t sVar2;
  
  sVar2 = param_1[2];
  if ((int)sVar2 < (int)param_3) {
    if ((int)sVar2 < 1) {
      sVar2 = recv(*param_1,param_2,param_3,0);
    }
    else {
      memcpy(param_2,(void *)param_1[1],sVar2);
      sVar2 = param_1[2];
      param_1[2] = 0;
      sVar1 = recv(*param_1,(void *)((int)param_2 + sVar2),param_3 - sVar2,0);
      if (0 < sVar1) {
        sVar2 = sVar2 + sVar1;
      }
    }
  }
  else {
    memcpy(param_2,(void *)param_1[1],param_3);
    param_1[1] = param_1[1] + param_3;
    param_1[2] = param_1[2] - param_3;
    sVar2 = param_3;
  }
  return sVar2;
}


/* 00047478 parse_attr */

undefined4 parse_attr(byte *param_1,undefined1 *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  *param_2 = 0;
  param_2[0x20] = 0;
  while( true ) {
    bVar1 = *param_1;
    uVar3 = (uint)bVar1;
    iVar2 = isalnum(uVar3);
    if ((((iVar2 == 0) && (uVar3 != 0x5f)) && (uVar3 != 0x2d)) && (uVar3 != 0x20)) break;
    if (0x1f < iVar4) goto LAB_000474e4;
    param_2[iVar4] = bVar1;
    param_1 = param_1 + 1;
    iVar4 = iVar4 + 1;
  }
  if (iVar4 < 0x20) {
    param_2[iVar4] = 0;
  }
LAB_000474e4:
  if ((*param_1 != 0x3a) && (param_1[1] != 0x20)) {
    return 0xffffffff;
  }
  strncpy(param_2 + 0x20,(char *)(param_1 + 2),0x80);
  return 0;
}


/* 0004751c receive_and_parse_uimsg */

/* WARNING: Type propagation algorithm not settling */

undefined4 receive_and_parse_uimsg(undefined4 param_1,void *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char *__nptr;
  void *pvVar4;
  uint uVar5;
  byte *pbVar6;
  byte local_220 [512];
  
  memset(param_2,0,DAT_000476ec);
  iVar2 = conn_readline(param_1,local_220,0x200);
  if (iVar2 != 0) {
    if (local_220[0] == 0) {
      return 0;
    }
    iVar2 = 0;
    __debug_log(4,DAT_000476f4,DAT_000476f8,0x71,DAT_000476f0,local_220);
    pbVar6 = local_220;
    while( true ) {
      bVar1 = *pbVar6;
      uVar5 = (uint)bVar1;
      iVar3 = isalnum(uVar5);
      pbVar6 = pbVar6 + 1;
      if (((iVar3 == 0) && (uVar5 != 0x5f)) && (uVar5 != 0x2d)) break;
      if (0x1f < iVar2) goto LAB_000475d8;
      *(byte *)(iVar2 + (int)param_2) = bVar1;
      iVar2 = iVar2 + 1;
    }
    if (iVar2 < 0x20) {
      *(undefined1 *)((int)param_2 + iVar2) = 0;
    }
LAB_000475d8:
    iVar2 = 0;
    pvVar4 = param_2;
    do {
      iVar3 = conn_readline(param_1,local_220,0x200);
      iVar2 = iVar2 + 1;
      if ((iVar3 == 0) || (local_220[0] == 0)) break;
      iVar3 = parse_attr(local_220,(char *)((int)pvVar4 + 0x20));
      if (iVar3 < 0) {
        __debug_log(4,DAT_000476f4,DAT_000476f8,0x7d,DAT_00047700,local_220);
        goto LAB_000476cc;
      }
      iVar3 = strcasecmp((char *)((int)pvVar4 + 0x20),DAT_000476fc);
      __nptr = (char *)((int)pvVar4 + 0x40);
      pvVar4 = (void *)((int)pvVar4 + 0xa0);
      if (iVar3 == 0) {
        iVar3 = atoi(__nptr);
        *(int *)((int)param_2 + 0xa20) = iVar3;
      }
    } while (iVar2 < 0x10);
    if (*(int *)((int)param_2 + 0xa20) < 1) {
      return 1;
    }
    pvVar4 = malloc(*(int *)((int)param_2 + 0xa20) + 2);
    *(void **)((int)param_2 + 0xa24) = pvVar4;
    if (pvVar4 != (void *)0x0) {
      memset(pvVar4,0,*(int *)((int)param_2 + 0xa20) + 2);
      iVar2 = conn_read(param_1,*(undefined4 *)((int)param_2 + 0xa24),
                        *(undefined4 *)((int)param_2 + 0xa20));
      if (-1 < iVar2) {
        return 1;
      }
    }
  }
LAB_000476cc:
  if (*(void **)((int)param_2 + 0xa24) != (void *)0x0) {
    free(*(void **)((int)param_2 + 0xa24));
  }
  *(undefined4 *)((int)param_2 + 0xa24) = 0;
  return 0xffffffff;
}


/* 00047704 add_type_line */

void add_type_line(char *param_1,undefined4 param_2,undefined4 param_3)

{
  snprintf(param_1,0x200,DAT_0004772c,param_2,param_3);
  return;
}


/* 00047730 add_content_len */

void add_content_len(char *param_1,undefined4 param_2)

{
  snprintf(param_1,0x200,DAT_00047740,param_2);
  return;
}


/* 00047744 add_endofmsg */

void add_endofmsg(char *param_1)

{
  sprintf(param_1,DAT_0004774c);
  return;
}


/* 00047750 pack_event */

int pack_event(char *param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  
  iVar2 = -1;
  if (param_1 != (char *)0x0) {
    iVar2 = add_type_line(param_1,param_2,param_2);
    strcpy(param_1 + iVar2,param_3);
    sVar1 = strlen(param_1);
    iVar2 = add_endofmsg(param_1 + sVar1);
    iVar2 = sVar1 + iVar2;
  }
  return iVar2;
}


/* 0004779c FUN_0004779c */

undefined4 FUN_0004779c(uint *param_1,uint *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((((*param_1 & 0xffff) == (*param_2 & 0xffff)) && (uVar1 = 0, (*param_1 & 0xffff) == 2)) &&
     ((param_1[1] == 0 || (param_1[1] == param_2[1])))) {
    uVar1 = 1;
  }
  return uVar1;
}


/* 000477ec get_ifi_infos */

undefined4 get_ifi_infos(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  char *__ptr;
  int *piVar3;
  char *pcVar4;
  void *__dest;
  void *pvVar5;
  size_t sVar6;
  size_t __size;
  char *__s;
  char *pcVar7;
  bool bVar8;
  undefined4 *local_f0;
  undefined4 local_e4;
  size_t local_e0;
  char *local_dc;
  socklen_t local_d8;
  sockaddr local_d4 [8];
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 local_34 [16];
  
  local_d8 = 0x80;
  iVar2 = getsockname(param_1,local_d4,&local_d8);
  if (iVar2 < 0) {
    return 0;
  }
  sVar6 = 0;
  __size = 0xc80;
  do {
    __ptr = (char *)malloc(__size);
    if (__ptr == (char *)0x0) {
      return 0;
    }
    local_e0 = __size;
    local_dc = __ptr;
    iVar2 = ioctl(param_1,DAT_00047b00,&local_e0);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      if ((*piVar3 != 0x16) || (sVar6 != 0)) {
        __debug_log(2,DAT_00047b08,DAT_00047b0c,0x41,DAT_00047b04);
        return 0;
      }
    }
    else {
      bVar8 = local_e0 == sVar6;
      sVar6 = local_e0;
      if (bVar8) {
        local_f0 = &local_e4;
        local_34[0] = 0;
        local_e4 = 0;
        __s = __ptr;
        if (__ptr < __ptr + local_e0) {
          do {
            pcVar7 = __s + 0x20;
            iVar2 = FUN_0004779c(local_d4,__s + 0x10);
            if ((iVar2 != 0) &&
               ((pcVar4 = strchr(__s,0x3a), pcVar4 == (char *)0x0 || ((param_2 & 1) != 0)))) {
              memcpy(local_34,__s,0x10);
              local_54 = *(undefined4 *)__s;
              uStack_50 = *(undefined4 *)(__s + 4);
              uStack_4c = *(undefined4 *)(__s + 8);
              uStack_48 = *(undefined4 *)(__s + 0xc);
              local_44 = *(uint *)(__s + 0x10);
              uStack_40 = *(undefined4 *)(__s + 0x14);
              uStack_3c = *(undefined4 *)(__s + 0x18);
              uStack_38 = *(undefined4 *)(__s + 0x1c);
              ioctl(param_1,DAT_00047b10,&local_54);
              uVar1 = local_44;
              if (((local_44 & 1) != 0) && (((local_44 & 8) == 0 || ((param_2 & 2) != 0)))) {
                __dest = calloc(1,0x30);
                if (__dest == (void *)0x0) {
                  return local_e4;
                }
                *local_f0 = __dest;
                *(char *)((int)__dest + 0x1b) = (char)(uVar1 >> 8);
                local_f0 = (undefined4 *)((int)__dest + 0x2c);
                *(char *)((int)__dest + 0x1a) = (char)uVar1;
                memcpy(__dest,__s,0x10);
                *(undefined1 *)((int)__dest + 0xf) = 0;
                if (((*(uint *)(__s + 0x10) & 0xffff) == 2) && (*(int *)((int)__dest + 0x1c) == 0))
                {
                  pvVar5 = calloc(1,0x10);
                  __s[0x13] = SUB41(local_d4[0]._0_4_,3);
                  __s[0x12] = SUB41(local_d4[0]._0_4_,2);
                  *(void **)((int)__dest + 0x1c) = pvVar5;
                  memcpy(pvVar5,__s + 0x10,0x10);
                  if (((uVar1 & 2) != 0) && ((param_2 & 4) != 0)) {
                    ioctl(param_1,DAT_00047b14,&local_54);
                    pvVar5 = calloc(1,0x10);
                    *(void **)((int)__dest + 0x24) = pvVar5;
                    memcpy(pvVar5,&local_44,0x10);
                  }
                  if (((uVar1 & 0x10) != 0) && ((param_2 & 8) != 0)) {
                    ioctl(param_1,DAT_00047b18,&local_54);
                    pvVar5 = calloc(1,0x10);
                    *(void **)((int)__dest + 0x28) = pvVar5;
                    memcpy(pvVar5,&local_44,0x10);
                  }
                  if ((param_2 & 0x10) != 0) {
                    ioctl(param_1,DAT_00047b1c,&local_54);
                    pvVar5 = calloc(1,0x10);
                    *(void **)((int)__dest + 0x20) = pvVar5;
                    memcpy(pvVar5,&local_44,0x10);
                  }
                }
              }
            }
            __s = pcVar7;
          } while (pcVar7 < __ptr + local_e0);
        }
        free(__ptr);
        return local_e4;
      }
    }
    free(__ptr);
    __size = __size + 0x140;
  } while( true );
}


/* 00047b20 free_ifi_infos */

void free_ifi_infos(void *param_1)

{
  void *pvVar1;
  
  if (param_1 != (void *)0x0) {
    do {
      if (*(void **)((int)param_1 + 0x1c) != (void *)0x0) {
        free(*(void **)((int)param_1 + 0x1c));
      }
      if (*(void **)((int)param_1 + 0x24) != (void *)0x0) {
        free(*(void **)((int)param_1 + 0x24));
      }
      if (*(void **)((int)param_1 + 0x28) != (void *)0x0) {
        free(*(void **)((int)param_1 + 0x28));
      }
      if (*(void **)((int)param_1 + 0x20) != (void *)0x0) {
        free(*(void **)((int)param_1 + 0x20));
      }
      pvVar1 = *(void **)((int)param_1 + 0x2c);
      free(param_1);
      param_1 = pvVar1;
    } while (pvVar1 != (void *)0x0);
    return;
  }
  return;
}


/* 00047b7c PartnerkeepAlive */

undefined4 PartnerkeepAlive(int *param_1,char *param_2)

{
  size_t __n;
  ssize_t sVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((param_1 != (int *)0x0) && (param_1[0x8b] != 0)) {
    __n = strlen(param_2);
    sVar1 = sendto(*param_1,param_2,__n,0,(sockaddr *)(param_1 + 0x85),param_1[0x89]);
    if (sVar1 < 0) {
      __debug_log(4,DAT_00047bfc,DAT_00047c00,0x22,DAT_00047c04);
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 00047c08 send_forward_msg */

void send_forward_msg(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  size_t __n;
  ssize_t sVar1;
  undefined4 uVar2;
  char acStack_118 [128];
  undefined1 auStack_98 [128];
  
  memset(auStack_98,0,0x80);
  uVar2 = DAT_00047cb8;
  if (param_3 == 3) {
    uVar2 = DAT_00047cb4;
  }
  sprintf(acStack_118,DAT_00047cbc,param_2,uVar2);
  __n = pack_event(auStack_98,param_4,acStack_118);
  sVar1 = sendto(*param_1,auStack_98,__n,0,(sockaddr *)(param_1 + 0x85),param_1[0x89]);
  if (sVar1 < 0) {
    __debug_log(4,DAT_00047cc0,DAT_00047cc4,0x33,DAT_00047cc8);
  }
  return;
}


/* 00047ccc FUN_00047ccc */

void FUN_00047ccc(undefined4 param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = strncasecmp(param_2,DAT_00047d5c,9);
  if (iVar1 == 0) {
    partner_handle_keep_alive(param_1,param_2);
    return;
  }
  iVar1 = strncasecmp(param_2,DAT_00047d60,0xe);
  if (iVar1 == 0) {
    handle_partner_forward(param_1,param_2);
    return;
  }
  iVar1 = strncasecmp(param_2,DAT_00047d64,0xc);
  if (iVar1 != 0) {
    return;
  }
  handle_owner_forward(param_1,param_2);
  return;
}


/* 00047e24 partner_handle_keep_alive */

void partner_handle_keep_alive(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar5;
  char *__nptr;
  int iVar6;
  undefined4 unaff_lr;
  
  iVar6 = 0;
  __nptr = (char *)0x0;
  iVar5 = 0xf;
  do {
    iVar2 = strncasecmp((char *)(param_2 + 0x20),DAT_00047fb0,3);
    if (iVar2 == 0) {
      iVar6 = param_2 + 0x40;
    }
    else {
      iVar2 = strncasecmp((char *)(param_2 + 0x20),DAT_00047fb4,5);
      if (iVar2 == 0) {
        __nptr = (char *)(param_2 + 0x40);
      }
    }
    iVar5 = iVar5 + -1;
    param_2 = param_2 + 0xa0;
  } while (-1 < iVar5);
  if (iVar6 == 0 || __nptr == (char *)0x0) {
    return;
  }
  iVar2 = atoi(__nptr);
  iVar5 = iVar6;
  __debug_log(4,DAT_00047fbc,DAT_00047fc0,100,DAT_00047fb8,iVar6,iVar2);
  iVar3 = search_exist_num(*(undefined4 *)(param_1 + 0x210),iVar6);
  if (iVar3 == 0) {
    iVar5 = atoi(__nptr);
    uVar4 = partner_client_create(param_1,iVar6,iVar5);
    datalist_append(*(undefined4 *)(param_1 + 0x210),uVar4);
  }
  else {
    iVar6 = atoi(__nptr);
    *(int *)(iVar3 + 0xc) = iVar6;
    start_timer(*(undefined4 *)(iVar3 + 4),0xffffffff);
    if ((0 < *(int *)(iVar3 + 0xc)) && (*(int *)(iVar3 + 0x10) != 0)) {
      __debug_log(3,DAT_00047fbc,DAT_00047fc0,0x71,DAT_00047fc4,iVar5,iVar2);
      uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x20c) + 0x210);
      *(undefined4 *)(iVar3 + 0x10) = 0;
      call_forward(uVar4,*(undefined4 *)(iVar3 + 8),4);
      send_forward_msg(param_1,*(undefined4 *)(iVar3 + 8),4,DAT_00047fc8);
    }
  }
  piVar1 = (int *)get_idle_cli(*(undefined4 *)(param_1 + 0x20c));
  if ((piVar1 != (int *)0x0) && (piVar1[4] == 0)) {
    __debug_log(3,DAT_00047e10,DAT_00047e14,0x4a,DAT_00047e18,unaff_r4,unaff_r5,unaff_lr);
    iVar6 = *(int *)(*(int *)(param_1 + 0x20c) + 0x210);
    if (0 < *(int *)(iVar6 + 0x18c)) {
      piVar1[4] = 1;
      call_forward(iVar6,piVar1[2],3);
      uVar4 = DAT_00047e20;
      if (*piVar1 == param_1) {
        uVar4 = DAT_00047e1c;
      }
      send_forward_msg(param_1,piVar1[2],3,uVar4);
      return;
    }
  }
  return;
}


/* 00047fcc handle_partner_forward */

void handle_partner_forward(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  int iVar5;
  char *__s1;
  int iVar6;
  undefined4 unaff_lr;
  
  iVar5 = 0;
  __s1 = (char *)0x0;
  iVar4 = 0xf;
  iVar6 = *(int *)(param_1 + 0x20c);
  do {
    iVar2 = strncasecmp((char *)(param_2 + 0x20),DAT_00048098,3);
    if (iVar2 == 0) {
      iVar5 = param_2 + 0x40;
    }
    else {
      iVar2 = strncasecmp((char *)(param_2 + 0x20),DAT_0004809c,5);
      if (iVar2 == 0) {
        __s1 = (char *)(param_2 + 0x40);
      }
    }
    iVar4 = iVar4 + -1;
    param_2 = param_2 + 0xa0;
  } while (-1 < iVar4);
  if (iVar5 != 0 && __s1 != (char *)0x0) {
    iVar5 = search_exist_num(*(undefined4 *)(iVar6 + 0x20c),iVar5);
    if (iVar5 != 0) {
      iVar4 = strncmp(__s1,DAT_000480a0,3);
      if (iVar4 == 0) {
        *(undefined4 *)(iVar5 + 0x14) = 1;
      }
      else {
        *(undefined4 *)(iVar5 + 0x14) = 0;
      }
    }
    piVar1 = (int *)get_idle_cli(*(undefined4 *)(param_1 + 0x20c));
    if ((piVar1 != (int *)0x0) && (piVar1[4] == 0)) {
      __debug_log(3,DAT_00047e10,DAT_00047e14,0x4a,DAT_00047e18,unaff_r4,unaff_r5,unaff_lr);
      iVar5 = *(int *)(*(int *)(param_1 + 0x20c) + 0x210);
      if (0 < *(int *)(iVar5 + 0x18c)) {
        piVar1[4] = 1;
        call_forward(iVar5,piVar1[2],3);
        uVar3 = DAT_00047e20;
        if (*piVar1 == param_1) {
          uVar3 = DAT_00047e1c;
        }
        send_forward_msg(param_1,piVar1[2],3,uVar3);
        return;
      }
    }
    return;
  }
  return;
}


/* 000480a4 handle_owner_forward */

void handle_owner_forward(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  int iVar5;
  char *__s1;
  undefined4 unaff_lr;
  
  iVar5 = 0;
  __s1 = (char *)0x0;
  iVar4 = 0xf;
  do {
    iVar2 = strncasecmp((char *)(param_2 + 0x20),DAT_0004816c,3);
    if (iVar2 == 0) {
      iVar5 = param_2 + 0x40;
    }
    else {
      iVar2 = strncasecmp((char *)(param_2 + 0x20),DAT_00048170,5);
      if (iVar2 == 0) {
        __s1 = (char *)(param_2 + 0x40);
      }
    }
    iVar4 = iVar4 + -1;
    param_2 = param_2 + 0xa0;
  } while (-1 < iVar4);
  if (iVar5 != 0 && __s1 != (char *)0x0) {
    iVar5 = search_exist_num(*(undefined4 *)(param_1 + 0x210),iVar5);
    if (iVar5 != 0) {
      iVar4 = strncmp(__s1,DAT_00048174,3);
      if (iVar4 == 0) {
        *(undefined4 *)(iVar5 + 0x18) = 1;
      }
      else {
        *(undefined4 *)(iVar5 + 0x18) = 0;
      }
    }
    piVar1 = (int *)get_idle_cli(*(undefined4 *)(param_1 + 0x20c));
    if ((piVar1 != (int *)0x0) && (piVar1[4] == 0)) {
      __debug_log(3,DAT_00047e10,DAT_00047e14,0x4a,DAT_00047e18,unaff_r4,unaff_r5,unaff_lr);
      iVar5 = *(int *)(*(int *)(param_1 + 0x20c) + 0x210);
      if (0 < *(int *)(iVar5 + 0x18c)) {
        piVar1[4] = 1;
        call_forward(iVar5,piVar1[2],3);
        uVar3 = DAT_00047e20;
        if (*piVar1 == param_1) {
          uVar3 = DAT_00047e1c;
        }
        send_forward_msg(param_1,piVar1[2],3,uVar3);
        return;
      }
    }
    return;
  }
  return;
}


/* 00048178 partner_cli_expiry */

void partner_cli_expiry(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  undefined4 unaff_lr;
  
  iVar4 = *param_1;
  if (param_1[4] != 0) {
    call_forward(*(undefined4 *)(*(int *)(iVar4 + 0x20c) + 0x210),param_1[2],4);
    send_forward_msg(iVar4,param_1[2],4,DAT_000481f0);
  }
  datalist_remove_data(*(undefined4 *)(iVar4 + 0x210),param_1);
  if (param_1[1] != 0) {
    destroy_timer();
  }
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
  }
  free(param_1);
  piVar1 = (int *)get_idle_cli(*(undefined4 *)(iVar4 + 0x20c));
  if (piVar1 != (int *)0x0) {
    if (piVar1[4] == 0) {
      __debug_log(3,DAT_00047e10,DAT_00047e14,0x4a,DAT_00047e18,unaff_r4,unaff_r5,unaff_lr);
      iVar2 = *(int *)(*(int *)(iVar4 + 0x20c) + 0x210);
      if (0 < *(int *)(iVar2 + 0x18c)) {
        piVar1[4] = 1;
        call_forward(iVar2,piVar1[2],3);
        uVar3 = DAT_00047e20;
        if (*piVar1 == iVar4) {
          uVar3 = DAT_00047e1c;
        }
        send_forward_msg(iVar4,piVar1[2],3,uVar3);
        return;
      }
    }
  }
  return;
}


/* 000481f4 partner_client_create */

undefined4 * partner_client_create(undefined4 param_1,char *param_2,undefined4 param_3)

{
  undefined4 *__s;
  char *pcVar1;
  undefined4 uVar2;
  
  __s = (undefined4 *)malloc(0x1c);
  if (__s == (undefined4 *)0x0) {
    __debug_log(1,DAT_00048284,DAT_00048288,0xd6,DAT_0004828c);
  }
  else {
    memset(__s,0,0x1c);
    *__s = param_1;
    pcVar1 = strdup(param_2);
    __s[2] = pcVar1;
    __s[3] = param_3;
    uVar2 = create_timer(DAT_00048294,__s,DAT_00048290);
    __s[1] = uVar2;
    start_timer(uVar2,0xffffffff);
  }
  return __s;
}


/* 00048298 FUN_00048298 */

void FUN_00048298(int *param_1,uint param_2,int param_3)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  int *__s;
  socklen_t local_a48;
  undefined1 auStack_a44 [2596];
  void *local_20;
  
  if ((param_2 & 1) != 0) {
    __s = param_1 + 3;
    memset(auStack_a44,0,DAT_000483a8);
    local_a48 = 0x80;
    memset(__s,0,0x200);
    iVar4 = 0;
    do {
      sVar2 = recvfrom(param_3,__s,0x200,0,(sockaddr *)(param_1 + 0x85),&local_a48);
      param_1[2] = sVar2;
      if (-1 < sVar2) {
        *param_1 = param_3;
        param_1[1] = (int)__s;
        param_1[0x89] = local_a48;
        if (sVar2 < 1) {
          return;
        }
        iVar4 = receive_and_parse_uimsg(param_1,auStack_a44);
        if (iVar4 < 1) {
          return;
        }
        FUN_00047ccc(param_1,auStack_a44);
        if (local_20 == (void *)0x0) {
          return;
        }
        free(local_20);
        return;
      }
      piVar3 = __errno_location();
    } while ((*piVar3 == 0xb) && (bVar1 = iVar4 < 5, iVar4 = iVar4 + 1, bVar1));
    __debug_log(1,DAT_000483b0,DAT_000483b4,0xf6,DAT_000483ac);
  }
  return;
}


/* 000483b8 partner_destroy */

void partner_destroy(int *param_1)

{
  int iVar1;
  void *__ptr;
  
  if (param_1 != (int *)0x0) {
    for (iVar1 = datalist_first(param_1[0x84]); iVar1 != 0; iVar1 = datalist_next(iVar1)) {
      __ptr = (void *)datalist_itdata(iVar1);
      if (__ptr != (void *)0x0) {
        datalist_remove_data(param_1[0x84]);
        if (*(int *)((int)__ptr + 4) != 0) {
          destroy_timer();
        }
        if (*(void **)((int)__ptr + 8) != (void *)0x0) {
          free(*(void **)((int)__ptr + 8));
        }
        free(__ptr);
      }
    }
    unregister_sock(*param_1,param_1,DAT_00048448);
    close(*param_1);
    return;
  }
  return;
}


/* 0004844c partner_create */

int * partner_create(int param_1)

{
  undefined4 uVar1;
  uint16_t uVar2;
  int *__s;
  int iVar3;
  char *__s_00;
  size_t sVar4;
  size_t local_94;
  undefined1 auStack_90 [128];
  
  local_94 = 0x80;
  __s = (int *)malloc(0x230);
  if (__s == (int *)0x0) {
    __debug_log(1,DAT_000485d8,DAT_000485dc,0x124,DAT_000485d4);
  }
  else {
    memset(__s,0,0x230);
    uVar1 = DAT_000485e0;
    __s[0x83] = param_1;
    iVar3 = socket_init(uVar1);
    *__s = iVar3;
    if (iVar3 < 0) {
      free(__s);
      __debug_log(4,DAT_000485d8,DAT_000485dc,300,DAT_000485e4);
      __s = (int *)0x0;
    }
    else {
      register_sock(iVar3,1,__s,DAT_000485e8);
      iVar3 = create_datalist();
      __s[0x84] = iVar3;
      if (iVar3 == 0) {
        free(__s);
        __debug_log(1,DAT_000485d8,DAT_000485dc,0x134,DAT_000485d4);
        __s = (int *)0x0;
      }
      else {
        datalist_init();
        __s_00 = (char *)get_syscfg(DAT_000485ec,
                                    *(int *)(*(int *)(*(int *)(param_1 + 0x210) + 0x10c) + 0x2ac) +
                                    1);
        if ((__s_00 != (char *)0x0) && (sVar4 = strlen(__s_00), sVar4 != 0)) {
          __s[0x8b] = 1;
          memset(auStack_90,0,local_94);
          iVar3 = sock_aton(__s_00,auStack_90,&local_94);
          if (iVar3 == 0) {
            memcpy(__s + 0x85,auStack_90,0x10);
            uVar1 = DAT_000485e0;
            __s[0x89] = local_94;
            uVar2 = htons((uint16_t)uVar1);
            *(char *)((int)__s + 0x217) = (char)(uVar2 >> 8);
            *(char *)((int)__s + 0x216) = (char)uVar2;
          }
        }
      }
    }
  }
  return __s;
}


/* 000485f0 partner_update */

int partner_update(int param_1)

{
  undefined4 uVar1;
  uint16_t uVar2;
  char *__s;
  size_t sVar3;
  int iVar4;
  void *__ptr;
  int iVar5;
  size_t local_98;
  undefined1 auStack_94 [128];
  
  iVar5 = *(int *)(param_1 + 0x230);
  if (iVar5 == 0) {
    iVar5 = partner_create();
  }
  else {
    local_98 = 0x80;
    memset((void *)(iVar5 + 0x214),0,0x10);
    __s = (char *)get_syscfg(DAT_00048738,
                             *(int *)(*(int *)(*(int *)(param_1 + 0x210) + 0x10c) + 0x2ac) + 1);
    if ((__s == (char *)0x0) || (sVar3 = strlen(__s), sVar3 == 0)) {
      for (iVar4 = datalist_first(*(undefined4 *)(iVar5 + 0x210)); iVar4 != 0;
          iVar4 = datalist_next(iVar4)) {
        __ptr = (void *)datalist_itdata(iVar4);
        if (__ptr != (void *)0x0) {
          datalist_remove_data(*(undefined4 *)(iVar5 + 0x210));
          if (*(int *)((int)__ptr + 4) != 0) {
            destroy_timer();
          }
          if (*(void **)((int)__ptr + 8) != (void *)0x0) {
            free(*(void **)((int)__ptr + 8));
          }
          free(__ptr);
        }
      }
      *(undefined4 *)(iVar5 + 0x22c) = 0;
    }
    else {
      *(undefined4 *)(iVar5 + 0x22c) = 1;
      memset(auStack_94,0,local_98);
      iVar4 = sock_aton(__s,auStack_94,&local_98);
      if (iVar4 == 0) {
        memcpy((void *)(iVar5 + 0x214),auStack_94,0x10);
        uVar1 = DAT_0004873c;
        *(size_t *)(iVar5 + 0x224) = local_98;
        uVar2 = htons((uint16_t)uVar1);
        *(char *)(iVar5 + 0x217) = (char)(uVar2 >> 8);
        *(char *)(iVar5 + 0x216) = (char)uVar2;
      }
    }
  }
  return iVar5;
}


/* 00048740 __mlibc_main */

void __mlibc_main(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int __status;
  
  __mlibc_init();
  __status = main(param_1,param_2,param_3);
                    /* WARNING: Subroutine does not return */
  exit(__status);
}


/* 00048768 _start */

void _start(void)

{
  int __status;
  int in_stack_00000000;
  
  __status = __mlibc_main(in_stack_00000000,&stack0x00000004,
                          &stack0x00000008 + in_stack_00000000 * 4);
                    /* WARNING: Subroutine does not return */
  _exit(__status);
}


/* 00048784 __udivsi3 */

uint __udivsi3(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  if (param_2 == 0) {
    __div0();
    return 0;
  }
  uVar2 = 1;
  uVar1 = 0;
  if (param_2 <= param_1) {
    for (; param_2 < 0x10000000 && param_2 < param_1; param_2 = param_2 << 4) {
      uVar2 = uVar2 << 4;
    }
    for (; param_2 < 0x80000000 && param_2 < param_1; param_2 = param_2 << 1) {
      uVar2 = uVar2 << 1;
    }
    while( true ) {
      if (param_2 <= param_1) {
        param_1 = param_1 - param_2;
        uVar1 = uVar1 | uVar2;
      }
      if (param_2 >> 1 <= param_1) {
        param_1 = param_1 - (param_2 >> 1);
        uVar1 = uVar1 | uVar2 >> 1;
      }
      if (param_2 >> 2 <= param_1) {
        param_1 = param_1 - (param_2 >> 2);
        uVar1 = uVar1 | uVar2 >> 2;
      }
      if (param_2 >> 3 <= param_1) {
        param_1 = param_1 - (param_2 >> 3);
        uVar1 = uVar1 | uVar2 >> 3;
      }
      bVar3 = param_1 == 0;
      if (!bVar3) {
        uVar2 = uVar2 >> 4;
        bVar3 = uVar2 == 0;
      }
      if (bVar3) break;
      param_2 = param_2 >> 4;
    }
  }
  return uVar1;
}


/* 0004881c __divsi3 */

uint __divsi3(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar3 = param_1 ^ param_2;
  uVar2 = 1;
  uVar1 = 0;
  bVar4 = param_2 == 0;
  if ((int)param_2 < 0) {
    param_2 = -param_2;
  }
  if (bVar4) {
    __div0();
    return 0;
  }
  if ((int)param_1 < 0) {
    param_1 = -param_1;
  }
  if (param_2 <= param_1) {
    for (; param_2 < 0x10000000 && param_2 < param_1; param_2 = param_2 << 4) {
      uVar2 = uVar2 << 4;
    }
    for (; param_2 < 0x80000000 && param_2 < param_1; param_2 = param_2 << 1) {
      uVar2 = uVar2 << 1;
    }
    while( true ) {
      if (param_2 <= param_1) {
        param_1 = param_1 - param_2;
        uVar1 = uVar1 | uVar2;
      }
      if (param_2 >> 1 <= param_1) {
        param_1 = param_1 - (param_2 >> 1);
        uVar1 = uVar1 | uVar2 >> 1;
      }
      if (param_2 >> 2 <= param_1) {
        param_1 = param_1 - (param_2 >> 2);
        uVar1 = uVar1 | uVar2 >> 2;
      }
      if (param_2 >> 3 <= param_1) {
        param_1 = param_1 - (param_2 >> 3);
        uVar1 = uVar1 | uVar2 >> 3;
      }
      bVar4 = param_1 == 0;
      if (!bVar4) {
        uVar2 = uVar2 >> 4;
        bVar4 = uVar2 == 0;
      }
      if (bVar4) break;
      param_2 = param_2 >> 4;
    }
  }
  if ((int)uVar3 < 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}


/* 000488cc __umodsi3 */

uint __umodsi3(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_2 == 0) {
    __div0();
    return 0;
  }
  bVar4 = param_2 != 0;
  if (param_2 != 1) {
    bVar4 = param_2 <= param_1;
  }
  if (param_2 == 1 || param_1 == param_2) {
    param_1 = 0;
  }
  if (bVar4) {
    uVar2 = 1;
    for (; param_2 < 0x10000000 && param_2 < param_1; param_2 = param_2 << 4) {
      uVar2 = uVar2 << 4;
    }
    for (; param_2 < 0x80000000 && param_2 < param_1; param_2 = param_2 << 1) {
      uVar2 = uVar2 << 1;
    }
    while( true ) {
      uVar1 = 0;
      if (param_2 <= param_1) {
        param_1 = param_1 - param_2;
      }
      if (param_2 >> 1 <= param_1) {
        param_1 = param_1 - (param_2 >> 1);
        uVar1 = uVar2 >> 1 | uVar2 << 0x1f;
      }
      if (param_2 >> 2 <= param_1) {
        param_1 = param_1 - (param_2 >> 2);
        uVar1 = uVar1 | uVar2 >> 2 | uVar2 << 0x1e;
      }
      if (param_2 >> 3 <= param_1) {
        param_1 = param_1 - (param_2 >> 3);
        uVar1 = uVar1 | uVar2 << 0x1d;
      }
      bVar4 = param_1 == 0;
      uVar3 = uVar2;
      if (!bVar4) {
        uVar3 = uVar2 >> 4;
        bVar4 = uVar3 == 0;
      }
      if (bVar4) break;
      param_2 = param_2 >> 4;
      uVar2 = uVar3;
    }
    uVar1 = uVar1 & 0xe0000000;
    if (uVar1 != 0 && (uVar2 & 7) != 0) {
      if ((uVar2 << 0x1d & uVar1) != 0) {
        param_1 = param_1 + (param_2 >> 3);
      }
      if ((uVar1 & (uVar2 >> 2 | uVar2 << 0x1e)) != 0) {
        param_1 = param_1 + (param_2 >> 2);
      }
      if ((uVar1 & (uVar2 >> 1 | uVar2 << 0x1f)) != 0) {
        param_1 = param_1 + (param_2 >> 1);
      }
    }
    return param_1;
  }
  return param_1;
}


/* 0004898c __modsi3 */

uint __modsi3(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  bVar5 = param_2 == 0;
  if ((int)param_2 < 0) {
    param_2 = -param_2;
  }
  if (bVar5) {
    __div0();
    return 0;
  }
  uVar1 = param_1;
  if ((int)param_1 < 0) {
    uVar1 = -param_1;
  }
  if (param_2 <= uVar1) {
    uVar3 = 1;
    for (; param_2 < 0x10000000 && param_2 < uVar1; param_2 = param_2 << 4) {
      uVar3 = uVar3 << 4;
    }
    for (; param_2 < 0x80000000 && param_2 < uVar1; param_2 = param_2 << 1) {
      uVar3 = uVar3 << 1;
    }
    while( true ) {
      uVar2 = 0;
      if (param_2 <= uVar1) {
        uVar1 = uVar1 - param_2;
      }
      if (param_2 >> 1 <= uVar1) {
        uVar1 = uVar1 - (param_2 >> 1);
        uVar2 = uVar3 >> 1 | uVar3 << 0x1f;
      }
      if (param_2 >> 2 <= uVar1) {
        uVar1 = uVar1 - (param_2 >> 2);
        uVar2 = uVar2 | uVar3 >> 2 | uVar3 << 0x1e;
      }
      if (param_2 >> 3 <= uVar1) {
        uVar1 = uVar1 - (param_2 >> 3);
        uVar2 = uVar2 | uVar3 << 0x1d;
      }
      bVar5 = uVar1 == 0;
      uVar4 = uVar3;
      if (!bVar5) {
        uVar4 = uVar3 >> 4;
        bVar5 = uVar4 == 0;
      }
      if (bVar5) break;
      param_2 = param_2 >> 4;
      uVar3 = uVar4;
    }
    uVar2 = uVar2 & 0xe0000000;
    if (uVar2 != 0 && (uVar3 & 7) != 0) {
      if ((uVar3 << 0x1d & uVar2) != 0) {
        uVar1 = uVar1 + (param_2 >> 3);
      }
      if ((uVar2 & (uVar3 >> 2 | uVar3 << 0x1e)) != 0) {
        uVar1 = uVar1 + (param_2 >> 2);
      }
      if ((uVar2 & (uVar3 >> 1 | uVar3 << 0x1f)) != 0) {
        uVar1 = uVar1 + (param_2 >> 1);
      }
    }
  }
  if ((int)param_1 < 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}


/* 00048a60 __div0 */

void __div0(uint param_1)

{
  software_interrupt(0x900014);
  if (0xfffffc17 < param_1) {
    return;
  }
  software_interrupt(0x900025);
  return;
}


