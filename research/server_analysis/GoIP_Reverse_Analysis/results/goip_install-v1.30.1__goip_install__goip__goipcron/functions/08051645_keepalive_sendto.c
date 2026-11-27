/* FUNCTION keepalive_sendto @ 08051645 */

void keepalive_sendto(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  uint16_t uVar1;
  int iVar2;
  char *pcVar3;
  ssize_t sVar4;
  int iVar5;
  uint uVar6;
  socklen_t sVar7;
  sockaddr *psVar8;
  undefined4 *puVar9;
  undefined *local_115c;
  char *local_1154;
  char acStack_1145 [3501];
  char local_398 [128];
  char local_318 [128];
  char local_298 [128];
  char local_218 [128];
  char local_198 [64];
  char local_158 [64];
  char local_118 [64];
  char local_d8 [32];
  char local_b8 [64];
  char local_78 [64];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  char *local_28;
  char *local_24;
  undefined4 *local_20;
  time_t local_1c;
  int *local_18;
  undefined4 local_14;
  
  local_30 = 0;
  local_34 = -2;
  local_38 = -1;
  pcVar3 = local_78;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  pcVar3 = local_b8;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  pcVar3 = local_d8;
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  pcVar3 = local_118;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  pcVar3 = local_158;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  pcVar3 = local_198;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar3 + 4;
  }
  memset(local_218,0,0x80);
  memset(local_298,0,0x80);
  memset(local_318,0,0x80);
  memset(local_398,0,0x80);
  local_28 = param_1;
  local_20 = kahead;
  local_1c = time((time_t *)0x0);
  local_24 = strchr(local_28,0x3b);
  if (local_24 != (char *)0x0) {
    sscanf(local_28,"req:%d;",&local_2c);
    local_28 = local_24 + 1;
    local_24 = local_28;
    local_24 = strchr(local_28,0x3b);
    if (local_24 != (char *)0x0) {
      sscanf(local_28,"id:%[^;];",local_78);
      local_28 = local_24 + 1;
      local_24 = local_28;
      local_24 = strchr(local_28,0x3b);
      if (local_24 != (char *)0x0) {
        sscanf(local_28,"pass:%[^;];",local_b8);
        local_28 = local_24 + 1;
        local_24 = local_28;
        local_24 = strchr(local_28,0x3b);
        if (local_24 != (char *)0x0) {
          sscanf(local_28,"num:%[^;];",local_d8);
          local_28 = local_24 + 1;
          local_24 = local_28;
          local_24 = strchr(local_28,0x3b);
          if (local_24 != (char *)0x0) {
            sscanf(local_28,"signal:%d;",&local_30);
            local_28 = local_24 + 1;
            local_24 = local_28;
            local_24 = strchr(local_28,0x3b);
            if (local_24 != (char *)0x0) {
              sscanf(local_28,"gsm_status:%[^;];",local_118);
              local_28 = local_24 + 1;
              local_24 = local_28;
              local_24 = strchr(local_28,0x3b);
              if (local_24 != (char *)0x0) {
                sscanf(local_28,"voip_status:%[^;];",local_158);
                local_28 = local_24 + 1;
                local_24 = local_28;
                local_24 = strchr(local_28,0x3b);
                if (local_24 != (char *)0x0) {
                  sscanf(local_28,"voip_state:%[^;];",local_198);
                  local_28 = local_24 + 1;
                  local_24 = local_28;
                  local_24 = strchr(local_28,0x3b);
                  if (local_24 != (char *)0x0) {
                    sscanf(local_28,"remain_time:%d;",&local_34);
                    local_28 = local_24 + 1;
                    local_24 = local_28;
                    local_24 = strchr(local_28,0x3b);
                    if (local_24 != (char *)0x0) {
                      sscanf(local_28,"imei:%[^;];",local_218);
                      local_28 = local_24 + 1;
                      local_24 = local_28;
                      local_24 = strchr(local_28,0x3b);
                      if (local_24 != (char *)0x0) {
                        sscanf(local_28,"imsi:%[^;];",local_298);
                        local_28 = local_24 + 1;
                        local_24 = local_28;
                        local_24 = strchr(local_28,0x3b);
                        if (local_24 != (char *)0x0) {
                          sscanf(local_28,"iccid:%[^;];",local_318);
                          local_28 = local_24 + 1;
                          local_24 = local_28;
                          local_24 = strchr(local_28,0x3b);
                          if (local_24 != (char *)0x0) {
                            sscanf(local_28,"pro:%[^;];",local_398);
                            local_28 = local_24 + 1;
                            local_24 = local_28;
                            local_24 = strchr(local_28,0x3b);
                            if (local_24 != (char *)0x0) {
                              local_28 = local_24 + 1;
                              local_24 = local_28;
                              local_24 = strchr(local_28,0x3b);
                              if (local_24 != (char *)0x0) {
                                sscanf(local_28,"disable_status:%d;",&local_38);
                                local_28 = local_24 + 1;
                                local_24 = local_28;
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
  printf("ka buf:%s\n id:%s pass:%s, signal:%d, gsm:%s, voip:%s, state:%s, remain_time:%d,imei:%s,imsi:%s,iccid:%s,pro:%s,disable_status:%d\n"
         ,param_1,local_78,local_b8,local_30,local_118,local_158,local_198,local_34,local_218,
         local_298,local_318,local_398,local_38);
  memset(acStack_1145 + 1,0,0xdac);
  for (; local_20 != (undefined4 *)0x0; local_20 = (undefined4 *)local_20[0x48]) {
    iVar5 = strcmp((char *)*local_20,local_78);
    if ((iVar5 == 0) && (iVar5 = strcmp((char *)local_20[4],local_b8), iVar5 == 0)) {
      if ((((disable_status != 0) && ((local_1c - local_20[5] < 0x78 && (local_20[0x4b] == 1)))) &&
          ((local_20[0x4c] != 0 || (iVar5 = strcmp(local_118,"LOGIN"), iVar5 != 0)))) &&
         ((local_20[0x4c] != 1 || (iVar5 = strcmp(local_118,"LOGIN"), iVar5 == 0)))) {
        memset(acStack_1145 + 1,0,0xdac);
        sprintf(acStack_1145 + 1,"reg:%d;status:%d;v:%d;",local_2c,200,sms_server_version);
        pcVar3 = acStack_1145;
        uVar6 = 0xffffffff;
        goto code_r0x08051dcb;
      }
      local_20[5] = local_1c;
      local_20[0x4b] = 1;
      iVar5 = strcmp(local_118,"LOGIN");
      if (iVar5 == 0) {
        if (local_20[0x4c] == 0) {
          local_20[0x4c] = 1;
          line_from_logout_to_login(local_20[1]);
        }
        else {
          local_20[0x4c] = 1;
        }
      }
      else {
        local_20[0x4c] = 0;
      }
      break;
    }
  }
  if (local_20 == (undefined4 *)0x0) {
    sprintf(acStack_1145 + 1,"reg:%d;status:%d;v:%d;",local_2c,0x194,sms_server_version);
    pcVar3 = acStack_1145;
    uVar6 = 0xffffffff;
    do {
      pcVar3 = pcVar3 + 1;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
    } while (*pcVar3 != '\0');
    sVar4 = sendto(phpsock,acStack_1145 + 1,~uVar6 - 1,0,param_2,param_3);
    if (sVar4 < 0) {
      WriteToLog("sendto err");
    }
  }
  else {
    local_14 = db_query_store_result
                         ("select imsi,goip.id,auto_num_ussd from goip left join prov on goip.provider=prov.id where name=\'%s\' limit 1"
                          ,local_78);
    local_18 = (int *)mysql_fetch_row(local_14);
    if (local_18 == (int *)0x0) {
      db_free_result(local_14);
      memset(acStack_1145 + 1,0,0xdac);
      sprintf(acStack_1145 + 1,"reg:%d;status:%d;v:%d;",local_2c,0x130,sms_server_version);
      pcVar3 = acStack_1145;
      uVar6 = 0xffffffff;
      do {
        pcVar3 = pcVar3 + 1;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
      } while (*pcVar3 != '\0');
      sVar4 = sendto(phpsock,acStack_1145 + 1,~uVar6 - 1,0,param_2,param_3);
      if (sVar4 < 0) {
        WriteToLog("sendto err");
      }
    }
    else {
      if ((*local_18 == 0) || (iVar5 = strcmp(local_298,(char *)*local_18), iVar5 != 0)) {
        puts("imsi different");
        db_query("update goip set auto_num_c=0 where name=\'%s\'",local_78);
      }
      db_free_result(local_14);
      if ((local_38 != -1) && (local_38 != disable_status)) {
        if (disable_status == 0) {
          local_115c = &DAT_0805c041;
        }
        else {
          local_115c = &DAT_0805b384;
        }
        background_cmd_calloc(local_20[1],"status_flag",local_115c,0);
      }
      strncpy((char *)(local_20 + 0x38),local_d8,0x3f);
      iVar5 = local_30;
      iVar2 = strcmp(local_118,"LOGOUT");
      if (iVar2 == 0) {
        local_1154 = "";
      }
      else {
        local_1154 = local_d8;
      }
      uVar1 = ntohs(*(uint16_t *)param_2->sa_data);
      pcVar3 = inet_ntoa((in_addr)*(in_addr_t *)(param_2->sa_data + 2));
      sprintf(acStack_1145 + 1,
              "update goip set host=\'%s\',port=%d,alive=1,num=\'%s\',`signal`=\'%d\',gsm_status=\'%s\',voip_status=\'%s\',voip_state=\'%s\',keepalive_time=now(),keepalive_time_t=\'%d\',imei=\'%s\',imsi=\'%s\',iccid=\'%s\',carrier=\'"
              ,pcVar3,(uint)uVar1,local_1154,iVar5,local_118,local_158,local_198,local_1c,local_218,
              local_298,local_318);
      db_escape_string(acStack_1145 + 1,local_398);
      pcVar3 = acStack_1145;
      uVar6 = 0xffffffff;
      do {
        pcVar3 = pcVar3 + 1;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
      } while (*pcVar3 != '\0');
      (acStack_1145 + ~uVar6)[0] = '\'';
      (acStack_1145 + ~uVar6)[1] = '\0';
      if (local_34 != -2) {
        pcVar3 = acStack_1145;
        uVar6 = 0xffffffff;
        do {
          pcVar3 = pcVar3 + 1;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
        } while (*pcVar3 != '\0');
        sprintf(acStack_1145 + ~uVar6,",remain_time=\'%d\'",local_34);
        local_20[0x11] = local_34;
        if ((0 < local_34) && (local_34 == -1)) {
          local_20[0x10] = 0;
        }
      }
      iVar5 = strcmp(local_118,"LOGIN");
      if (iVar5 == 0) {
        local_20[0xd] = local_1c;
        local_20[0xe] = 0;
        pcVar3 = acStack_1145;
        uVar6 = 0xffffffff;
        do {
          pcVar3 = pcVar3 + 1;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
        } while (*pcVar3 != '\0');
        sprintf(acStack_1145 + ~uVar6,",gsm_login_time=now(),gsm_login_time_t=\'%d\'",local_1c);
      }
      pcVar3 = acStack_1145;
      uVar6 = 0xffffffff;
      do {
        pcVar3 = pcVar3 + 1;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
      } while (*pcVar3 != '\0');
      sprintf(acStack_1145 + ~uVar6," where name=\'%s\'",local_78);
      local_20[0xf] = 0;
      db_query(acStack_1145 + 1);
      memset(acStack_1145 + 1,0,0xdac);
      sprintf(acStack_1145 + 1,"reg:%d;status:%d;v:%d;",local_2c,200,sms_server_version);
      pcVar3 = inet_ntoa((in_addr)*(in_addr_t *)(param_2->sa_data + 2));
      strncpy((char *)(local_20 + 0x17),pcVar3,0x3f);
      uVar1 = ntohs(*(uint16_t *)param_2->sa_data);
      local_20[0x27] = (uint)uVar1;
      psVar8 = param_2;
      puVar9 = local_20 + 0x12;
      for (sVar7 = param_3; sVar7 != 0; sVar7 = sVar7 - 1) {
        *(char *)puVar9 = (char)psVar8->sa_family;
        psVar8 = (sockaddr *)((int)&psVar8->sa_family + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      local_20[0x16] = param_3;
      pcVar3 = acStack_1145;
      uVar6 = 0xffffffff;
      do {
        pcVar3 = pcVar3 + 1;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
      } while (*pcVar3 != '\0');
      sVar4 = sendto(phpsock,acStack_1145 + 1,~uVar6 - 1,0,param_2,param_3);
      if (sVar4 < 0) {
        WriteToLog("sendto err");
      }
      if ((local_d8[0] == '\0') && (iVar5 = strcmp(local_118,"LOGIN"), iVar5 == 0)) {
        auto_get_num_start_check(local_78);
      }
    }
  }
  return;
  while (uVar6 = uVar6 - 1, *pcVar3 != '\0') {
code_r0x08051dcb:
    pcVar3 = pcVar3 + 1;
    if (uVar6 == 0) break;
  }
  sVar4 = sendto(phpsock,acStack_1145 + 1,~uVar6 - 1,0,param_2,param_3);
  if (sVar4 < 0) {
    WriteToLog("sendto err");
    return;
  }
  return;
}



