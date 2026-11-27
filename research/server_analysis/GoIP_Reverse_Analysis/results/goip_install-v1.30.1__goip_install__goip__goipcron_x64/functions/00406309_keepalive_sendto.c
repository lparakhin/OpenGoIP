/* FUNCTION keepalive_sendto @ 00406309 */

void keepalive_sendto(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  time_t tVar1;
  uint16_t uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  char *param2;
  size_t sVar6;
  char *pcVar7;
  ssize_t sVar8;
  long lVar9;
  undefined8 *puVar10;
  byte bVar11;
  char local_1178 [3504];
  char local_3c8 [128];
  char local_348 [128];
  char local_2c8 [128];
  char local_248 [128];
  char local_1c8 [64];
  char local_188 [64];
  char local_148 [64];
  char local_108 [32];
  undefined8 local_e8 [8];
  char local_a8 [64];
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  long *local_58;
  undefined8 local_50;
  char *local_48;
  time_t local_40;
  char *local_38;
  undefined8 *local_30;
  
  bVar11 = 0;
  local_60 = 0;
  local_64 = -2;
  local_68 = -1;
  pcVar7 = local_a8;
  for (lVar9 = 8; lVar9 != 0; lVar9 = lVar9 + -1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7[4] = '\0';
    pcVar7[5] = '\0';
    pcVar7[6] = '\0';
    pcVar7[7] = '\0';
    pcVar7 = pcVar7 + 8;
  }
  puVar10 = local_e8;
  for (lVar9 = 8; lVar9 != 0; lVar9 = lVar9 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  local_108[0] = '\0';
  local_108[1] = '\0';
  local_108[2] = '\0';
  local_108[3] = '\0';
  local_108[4] = '\0';
  local_108[5] = '\0';
  local_108[6] = '\0';
  local_108[7] = '\0';
  local_108[8] = '\0';
  local_108[9] = '\0';
  local_108[10] = '\0';
  local_108[0xb] = '\0';
  local_108[0xc] = '\0';
  local_108[0xd] = '\0';
  local_108[0xe] = '\0';
  local_108[0xf] = '\0';
  local_108[0x10] = '\0';
  local_108[0x11] = '\0';
  local_108[0x12] = '\0';
  local_108[0x13] = '\0';
  local_108[0x14] = '\0';
  local_108[0x15] = '\0';
  local_108[0x16] = '\0';
  local_108[0x17] = '\0';
  local_108[0x18] = '\0';
  local_108[0x19] = '\0';
  local_108[0x1a] = '\0';
  local_108[0x1b] = '\0';
  local_108[0x1c] = '\0';
  local_108[0x1d] = '\0';
  local_108[0x1e] = '\0';
  local_108[0x1f] = '\0';
  pcVar7 = local_148;
  for (lVar9 = 8; lVar9 != 0; lVar9 = lVar9 + -1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7[4] = '\0';
    pcVar7[5] = '\0';
    pcVar7[6] = '\0';
    pcVar7[7] = '\0';
    pcVar7 = pcVar7 + 8;
  }
  pcVar7 = local_188;
  for (lVar9 = 8; lVar9 != 0; lVar9 = lVar9 + -1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7[4] = '\0';
    pcVar7[5] = '\0';
    pcVar7[6] = '\0';
    pcVar7[7] = '\0';
    pcVar7 = pcVar7 + 8;
  }
  pcVar7 = local_1c8;
  for (lVar9 = 8; lVar9 != 0; lVar9 = lVar9 + -1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7[4] = '\0';
    pcVar7[5] = '\0';
    pcVar7[6] = '\0';
    pcVar7[7] = '\0';
    pcVar7 = pcVar7 + 8;
  }
  pcVar7 = local_248;
  for (lVar9 = 0x10; lVar9 != 0; lVar9 = lVar9 + -1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7[4] = '\0';
    pcVar7[5] = '\0';
    pcVar7[6] = '\0';
    pcVar7[7] = '\0';
    pcVar7 = pcVar7 + 8;
  }
  pcVar7 = local_2c8;
  for (lVar9 = 0x10; lVar9 != 0; lVar9 = lVar9 + -1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7[4] = '\0';
    pcVar7[5] = '\0';
    pcVar7[6] = '\0';
    pcVar7[7] = '\0';
    pcVar7 = pcVar7 + 8;
  }
  pcVar7 = local_348;
  for (lVar9 = 0x10; lVar9 != 0; lVar9 = lVar9 + -1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7[4] = '\0';
    pcVar7[5] = '\0';
    pcVar7[6] = '\0';
    pcVar7[7] = '\0';
    pcVar7 = pcVar7 + 8;
  }
  pcVar7 = local_3c8;
  for (lVar9 = 0x10; lVar9 != 0; lVar9 = lVar9 + -1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7[4] = '\0';
    pcVar7[5] = '\0';
    pcVar7[6] = '\0';
    pcVar7[7] = '\0';
    pcVar7 = pcVar7 + 8;
  }
  local_30 = kahead;
  local_38 = param_1;
  local_40 = time((time_t *)0x0);
  local_48 = strchr(local_38,0x3b);
  if (local_48 == (char *)0x0) {
    local_48 = (char *)0x0;
  }
  else {
    __isoc99_sscanf(local_38,"req:%d;",&local_5c);
    local_48 = local_48 + 1;
    local_38 = local_48;
    local_48 = strchr(local_48,0x3b);
    if (local_48 == (char *)0x0) {
      local_48 = (char *)0x0;
    }
    else {
      __isoc99_sscanf(local_38,"id:%[^;];",local_a8);
      local_48 = local_48 + 1;
      local_38 = local_48;
      local_48 = strchr(local_48,0x3b);
      if (local_48 == (char *)0x0) {
        local_48 = (char *)0x0;
      }
      else {
        __isoc99_sscanf(local_38,"pass:%[^;];",local_e8);
        local_48 = local_48 + 1;
        local_38 = local_48;
        local_48 = strchr(local_48,0x3b);
        if (local_48 == (char *)0x0) {
          local_48 = (char *)0x0;
        }
        else {
          __isoc99_sscanf(local_38,"num:%[^;];",local_108);
          local_48 = local_48 + 1;
          local_38 = local_48;
          local_48 = strchr(local_48,0x3b);
          if (local_48 == (char *)0x0) {
            local_48 = (char *)0x0;
          }
          else {
            __isoc99_sscanf(local_38,"signal:%d;",&local_60);
            local_48 = local_48 + 1;
            local_38 = local_48;
            local_48 = strchr(local_48,0x3b);
            if (local_48 == (char *)0x0) {
              local_48 = (char *)0x0;
            }
            else {
              __isoc99_sscanf(local_38,"gsm_status:%[^;];",local_148);
              local_48 = local_48 + 1;
              local_38 = local_48;
              local_48 = strchr(local_48,0x3b);
              if (local_48 == (char *)0x0) {
                local_48 = (char *)0x0;
              }
              else {
                __isoc99_sscanf(local_38,"voip_status:%[^;];",local_188);
                local_48 = local_48 + 1;
                local_38 = local_48;
                local_48 = strchr(local_48,0x3b);
                if (local_48 == (char *)0x0) {
                  local_48 = (char *)0x0;
                }
                else {
                  __isoc99_sscanf(local_38,"voip_state:%[^;];",local_1c8);
                  local_48 = local_48 + 1;
                  local_38 = local_48;
                  local_48 = strchr(local_48,0x3b);
                  if (local_48 == (char *)0x0) {
                    local_48 = (char *)0x0;
                  }
                  else {
                    __isoc99_sscanf(local_38,"remain_time:%d;",&local_64);
                    local_48 = local_48 + 1;
                    local_38 = local_48;
                    local_48 = strchr(local_48,0x3b);
                    if (local_48 == (char *)0x0) {
                      local_48 = (char *)0x0;
                    }
                    else {
                      __isoc99_sscanf(local_38,"imei:%[^;];",local_248);
                      local_48 = local_48 + 1;
                      local_38 = local_48;
                      local_48 = strchr(local_48,0x3b);
                      if (local_48 == (char *)0x0) {
                        local_48 = (char *)0x0;
                      }
                      else {
                        __isoc99_sscanf(local_38,"imsi:%[^;];",local_2c8);
                        local_48 = local_48 + 1;
                        local_38 = local_48;
                        local_48 = strchr(local_48,0x3b);
                        if (local_48 == (char *)0x0) {
                          local_48 = (char *)0x0;
                        }
                        else {
                          __isoc99_sscanf(local_38,"iccid:%[^;];",local_348);
                          local_48 = local_48 + 1;
                          local_38 = local_48;
                          local_48 = strchr(local_48,0x3b);
                          if (local_48 == (char *)0x0) {
                            local_48 = (char *)0x0;
                          }
                          else {
                            __isoc99_sscanf(local_38,"pro:%[^;];",local_3c8);
                            local_48 = local_48 + 1;
                            local_38 = local_48;
                            local_48 = strchr(local_48,0x3b);
                            if (local_48 == (char *)0x0) {
                              local_48 = (char *)0x0;
                            }
                            else {
                              local_48 = local_48 + 1;
                              local_38 = local_48;
                              local_48 = strchr(local_48,0x3b);
                              if (local_48 == (char *)0x0) {
                                local_48 = (char *)0x0;
                              }
                              else {
                                __isoc99_sscanf(local_38,"disable_status:%d;",&local_68);
                                local_48 = local_48 + 1;
                                local_38 = local_48;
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
         ,param_1,local_a8,(char *)local_e8,local_60,local_148,local_188,local_1c8,local_64,
         local_248,local_2c8,local_348,local_3c8,local_68);
  pcVar7 = local_1178;
  for (lVar9 = 0x1b5; lVar9 != 0; lVar9 = lVar9 + -1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7[4] = '\0';
    pcVar7[5] = '\0';
    pcVar7[6] = '\0';
    pcVar7[7] = '\0';
    pcVar7 = pcVar7 + ((ulong)bVar11 * -2 + 1) * 8;
  }
  pcVar7[0] = '\0';
  pcVar7[1] = '\0';
  pcVar7[2] = '\0';
  pcVar7[3] = '\0';
  do {
    if (local_30 == (undefined8 *)0x0) {
LAB_00406b65:
      if (local_30 == (undefined8 *)0x0) {
        sprintf(local_1178,"reg:%d;status:%d;v:%d;",local_5c,0x194,sms_server_version);
        sVar6 = strlen(local_1178);
        sVar8 = sendto(phpsock,local_1178,sVar6,0,param_2,param_3);
        if (sVar8 < 0) {
          WriteToLog("sendto err");
        }
      }
      else {
        local_50 = db_query_store_result
                             ("select imsi,goip.id,auto_num_ussd from goip left join prov on goip.provider=prov.id where name=\'%s\' limit 1"
                              ,local_a8);
        local_58 = (long *)mysql_fetch_row(local_50);
        if (local_58 == (long *)0x0) {
          memset(local_1178,0,0xdac);
          sprintf(local_1178,"reg:%d;status:%d;v:%d;",local_5c,0x130,sms_server_version);
          sVar6 = strlen(local_1178);
          sVar8 = sendto(phpsock,local_1178,sVar6,0,param_2,param_3);
          if (sVar8 < 0) {
            WriteToLog("sendto err");
          }
        }
        else {
          if ((*local_58 == 0) || (iVar3 = strcmp(local_2c8,(char *)*local_58), iVar3 != 0)) {
            puts("imsi different");
            db_query("update goip set auto_num_c=0 where name=\'%s\'",local_a8);
          }
          db_free_result(local_50);
          if ((local_68 != -1) && (local_68 != disable_status)) {
            if (disable_status == 0) {
              puVar5 = &DAT_00413fad;
            }
            else {
              puVar5 = &DAT_004132c3;
            }
            background_cmd_calloc(*(undefined4 *)(local_30 + 1),"status_flag",puVar5,0);
          }
          strncpy((char *)(local_30 + 0x1f),local_108,0x3f);
          tVar1 = local_40;
          iVar3 = local_60;
          iVar4 = strcmp(local_148,"LOGOUT");
          if (iVar4 == 0) {
            pcVar7 = "";
          }
          else {
            pcVar7 = local_108;
          }
          uVar2 = ntohs(*(uint16_t *)param_2->sa_data);
          param2 = inet_ntoa((in_addr)*(in_addr_t *)(param_2->sa_data + 2));
          sprintf(local_1178,
                  "update goip set host=\'%s\',port=%d,alive=1,num=\'%s\',`signal`=\'%d\',gsm_status=\'%s\',voip_status=\'%s\',voip_state=\'%s\',keepalive_time=now(),keepalive_time_t=\'%d\',imei=\'%s\',imsi=\'%s\',iccid=\'%s\',carrier=\'"
                  ,param2,(uint)uVar2,pcVar7,iVar3,local_148,local_188,local_1c8,(int)tVar1,
                  local_248,local_2c8,local_348);
          db_escape_string(local_1178,local_3c8);
          sVar6 = strlen(local_1178);
          iVar3 = local_64;
          (local_1178 + sVar6)[0] = '\'';
          (local_1178 + sVar6)[1] = '\0';
          if (local_64 != -2) {
            sVar6 = strlen(local_1178);
            sprintf(local_1178 + sVar6,",remain_time=\'%d\'",iVar3);
            *(int *)((long)local_30 + 0x5c) = local_64;
            if ((0 < local_64) && (local_64 == -1)) {
              *(undefined4 *)(local_30 + 0xb) = 0;
            }
          }
          iVar3 = strcmp(local_148,"LOGIN");
          tVar1 = local_40;
          if (iVar3 == 0) {
            local_30[9] = local_40;
            *(undefined4 *)(local_30 + 10) = 0;
            sVar6 = strlen(local_1178);
            sprintf(local_1178 + sVar6,",gsm_login_time=now(),gsm_login_time_t=\'%d\'",(int)tVar1);
          }
          sVar6 = strlen(local_1178);
          sprintf(local_1178 + sVar6," where name=\'%s\'",local_a8);
          *(undefined4 *)((long)local_30 + 0x54) = 0;
          db_query(local_1178);
          memset(local_1178,0,0xdac);
          sprintf(local_1178,"reg:%d;status:%d;v:%d;",local_5c,200,sms_server_version);
          pcVar7 = inet_ntoa((in_addr)*(in_addr_t *)(param_2->sa_data + 2));
          strncpy((char *)((long)local_30 + 0x74),pcVar7,0x3f);
          uVar2 = ntohs(*(uint16_t *)param_2->sa_data);
          *(uint *)((long)local_30 + 0xb4) = (uint)uVar2;
          memcpy(local_30 + 0xc,param_2,(long)(int)param_3);
          *(socklen_t *)(local_30 + 0xe) = param_3;
          sVar6 = strlen(local_1178);
          sVar8 = sendto(phpsock,local_1178,sVar6,0,param_2,param_3);
          if (sVar8 < 0) {
            WriteToLog("sendto err");
          }
          if ((local_108[0] == '\0') && (iVar3 = strcmp(local_148,"LOGIN"), iVar3 == 0)) {
            auto_get_num_start_check(local_a8);
          }
        }
      }
      return;
    }
    iVar3 = strcmp((char *)*local_30,local_a8);
    if ((iVar3 == 0) && (iVar3 = strcmp((char *)local_30[3],(char *)local_e8), iVar3 == 0)) {
      if ((((disable_status != 0) &&
           ((local_40 - local_30[4] < 0x78 && (*(int *)(local_30 + 0x29) == 1)))) &&
          ((*(int *)((long)local_30 + 0x14c) != 0 || (iVar3 = strcmp(local_148,"LOGIN"), iVar3 != 0)
           ))) && ((*(int *)((long)local_30 + 0x14c) != 1 ||
                   (iVar3 = strcmp(local_148,"LOGIN"), iVar3 == 0)))) {
        memset(local_1178,0,0xdac);
        sprintf(local_1178,"reg:%d;status:%d;v:%d;",local_5c,200,sms_server_version);
        sVar6 = strlen(local_1178);
        sVar8 = sendto(phpsock,local_1178,sVar6,0,param_2,param_3);
        if (sVar8 < 0) {
          WriteToLog("sendto err");
          return;
        }
        return;
      }
      local_30[4] = local_40;
      *(undefined4 *)(local_30 + 0x29) = 1;
      iVar3 = strcmp(local_148,"LOGIN");
      if (iVar3 == 0) {
        if (*(int *)((long)local_30 + 0x14c) == 0) {
          *(undefined4 *)((long)local_30 + 0x14c) = 1;
          line_from_logout_to_login(*(undefined4 *)(local_30 + 1));
        }
        else {
          *(undefined4 *)((long)local_30 + 0x14c) = 1;
        }
      }
      else {
        *(undefined4 *)((long)local_30 + 0x14c) = 0;
      }
      goto LAB_00406b65;
    }
    local_30 = (undefined8 *)local_30[0x27];
  } while( true );
}



