/* 00036978 FUN_00036978 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00036978(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  ssize_t sVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  size_t sVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  void *__ptr;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  char *pcVar16;
  char *__s2;
  int local_3240;
  undefined1 auStack_3238 [4];
  int local_3234;
  int local_3230;
  undefined4 local_322c;
  undefined1 local_3228 [4];
  undefined4 local_3224;
  undefined1 local_3220 [4];
  int local_321c;
  int local_3218;
  undefined4 local_3214;
  int local_3210;
  undefined4 local_320c;
  undefined4 local_3208;
  undefined4 local_3204;
  undefined1 local_3200 [4];
  undefined1 local_31fc [4];
  undefined4 local_31f8;
  undefined1 local_31f4 [4];
  undefined4 local_31f0;
  undefined4 local_31ec;
  undefined4 local_31e8;
  undefined4 local_31e4;
  undefined4 local_31e0;
  undefined4 local_31dc;
  undefined1 local_31d8 [4];
  undefined4 local_31d4;
  undefined1 local_31d0 [4];
  undefined1 local_31cc [4];
  undefined4 local_31c8;
  undefined1 local_31c4 [4];
  undefined1 local_31c0 [4];
  undefined1 local_31bc [4];
  undefined4 local_31b8;
  undefined4 local_31b4;
  undefined1 local_31b0 [4];
  undefined1 local_31ac [4];
  undefined4 local_31a8;
  undefined1 local_31a4 [4];
  undefined4 local_31a0;
  undefined4 local_319c;
  undefined4 local_3198;
  undefined4 local_3194;
  undefined4 local_3190;
  undefined1 auStack_318c [4];
  undefined4 local_3188;
  undefined4 local_3184;
  undefined4 local_3180;
  undefined4 local_317c;
  socklen_t local_3178;
  undefined1 auStack_3174 [3500];
  char acStack_23c8 [68];
  undefined1 auStack_2384 [68];
  undefined1 auStack_2340 [68];
  char acStack_22fc [68];
  char acStack_22b8 [64];
  undefined1 auStack_2278 [68];
  char acStack_2234 [68];
  char acStack_21f0 [68];
  char acStack_21ac [68];
  undefined1 auStack_2168 [64];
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
  undefined1 local_34 [4];
  in_addr local_30;
  char acStack_2c [4];
  char acStack_28 [4];
  
  local_3178 = 0x10;
  local_3240 = 0;
  if ((param_1[0x19] & 1U) == 0) {
    return;
  }
  if ((param_2 & 8) != 0) {
    FUN_0003e674(param_3);
    FUN_0003e2f0(0,DAT_00037970 /* "sms_udps_callback" */,DAT_00037974 /* "smsudps.c" */,DAT_00037978);
    return;
  }
  iVar13 = *(int *)(*param_1 + 0x5c4);
  memset(acStack_de0,0,DAT_0003797c);
  sVar4 = recvfrom(param_3,acStack_de0,DAT_0003797c,0,(sockaddr *)local_34,&local_3178);
  if (sVar4 < 0) {
    if (*DAT_00037980 == 0) {
      return;
    }
    piVar5 = __errno_location();
    pcVar6 = strerror(*piVar5);
    FUN_0003e1e4(0,DAT_00037970 /* "sms_udps_callback" */,DAT_00037974 /* "smsudps.c" */,0x1c0,DAT_00037984 /* "recvfrom:%s" */,pcVar6);
    return;
  }
  iVar7 = memcmp(param_1 + 9,&local_30,4);
  if (iVar7 != 0) {
    if (*DAT_00037980 == 0) {
      return;
    }
    pcVar6 = inet_ntoa(local_30);
    pcVar8 = inet_ntoa((in_addr)param_1[9]);
    FUN_0003e1e4(0,DAT_00037970 /* "sms_udps_callback" */,DAT_00037974 /* "smsudps.c" */,0x1c4,DAT_00037988 /* "receive from error IP:%s, src:%s" */,pcVar6,pcVar8);
    return;
  }
  if (*DAT_00037980 != 0) {
    pcVar6 = inet_ntoa(local_30);
    uVar1 = (uint)local_34 & 0xffff0000;
    uVar2 = (uint)local_34 >> 0x18;
    sVar9 = strlen(acStack_de0);
    FUN_0003e1e4(0,DAT_00037970 /* "sms_udps_callback" */,DAT_00037974 /* "smsudps.c" */,0x1c8,DAT_0003798c /* "line%d, sock:%d ip:%s port:%d received:%s len:%d" */,*(int *)(*param_1 + 0x2a4) + 1,
                 param_3,pcVar6,uVar1 >> 8 & 0xff00 | uVar2,acStack_de0,sVar9);
  }
  pcVar6 = acStack_13bc;
  sVar9 = strlen(pcVar6);
  memset(pcVar6,0,sVar9);
  iVar7 = strncmp(acStack_de0,DAT_00037990 /* "reg" */,3);
  if (iVar7 == 0) {
    pcVar6 = strchr(acStack_de0,0x3a);
    if (pcVar6 == (char *)0x0) {
      return;
    }
    pcVar6 = strchr(pcVar6 + 1,0x3a);
    if (pcVar6 == (char *)0x0) {
      return;
    }
    iVar7 = atoi(pcVar6 + 1);
    if (iVar7 == 200) {
      if (param_1[2] == 1) {
        thunk_FUN_0004137c(param_1[0x10]);
        iVar7 = param_1[0x10];
      }
      else {
        param_1[2] = 1;
        sprintf(acStack_13dc,DAT_00037994 /* "LINE%d_%s" */,*(int *)(*param_1 + 0x2a4) + 1,DAT_00037998 /* "SMS_LOGIN" */);
        FUN_00040f18(acStack_13dc,DAT_0003799c);
        iVar7 = param_1[0x10];
      }
      FUN_00041600(iVar7,1);
    }
    else if (param_1[2] == 1) {
      param_1[2] = 0;
      sprintf(acStack_13fc,DAT_00037994 /* "LINE%d_%s" */,*(int *)(*param_1 + 0x2a4) + 1,DAT_00037998 /* "SMS_LOGIN" */);
      FUN_00040f18(acStack_13fc,DAT_000379a0);
      thunk_FUN_0004137c(param_1[0x10]);
    }
    goto LAB_000395e4;
  }
  iVar7 = strncmp(acStack_de0,DAT_000379a4 /* "USSDEXIT" */,8);
  if (iVar7 == 0) {
    memset(acStack_1440,0,0x41);
    sscanf(acStack_de0,DAT_00037b40 /* "%*s %d %64s" */,&local_317c,acStack_1440);
    pcVar8 = (char *)param_1[3];
    sVar9 = strlen(pcVar8);
    iVar7 = strncmp(pcVar8,acStack_1440,sVar9);
    pcVar8 = DAT_000379bc /* "USSDERROR %d PasswordError" */;
    if (iVar7 == 0) {
      if (*(int *)(param_1[0x14] + 8) == 1) {
        return;
      }
      thunk_FUN_0004137c(*(undefined4 *)(param_1[0x14] + 0xc));
      iVar7 = param_1[0x14];
      *(undefined4 *)(iVar7 + 4) = local_317c;
      *(undefined1 (*) [4])(iVar7 + 0x5f8) = local_34;
      *(in_addr_t *)(iVar7 + 0x5fc) = local_30.s_addr;
      *(char (*) [4])(iVar7 + 0x600) = acStack_2c;
      *(char (*) [4])(iVar7 + 0x604) = acStack_28;
      FUN_0002d95c(param_1);
      goto LAB_000395e4;
    }
  }
  else {
    iVar7 = strncmp(acStack_de0,DAT_000379a8 /* "USSD" */,4);
    if (iVar7 == 0) {
      memset(acStack_1484,0,0x41);
      memset(auStack_1870,0,DAT_000379ac);
      sscanf(acStack_de0,DAT_000379b0 /* "%*s %d %64s %1000c" */,&local_3180,acStack_1484,auStack_1870);
      if (*DAT_00037980 != 0) {
        FUN_0003e1e4(0,DAT_00037970 /* "sms_udps_callback" */,DAT_00037974 /* "smsudps.c" */,DAT_000379b8,DAT_000379b4 /* "ussdcmd :%s" */,auStack_1870);
      }
      pcVar8 = (char *)param_1[3];
      sVar9 = strlen(pcVar8);
      iVar7 = strncmp(pcVar8,acStack_1484,sVar9);
      pcVar8 = DAT_000379bc /* "USSDERROR %d PasswordError" */;
      if (iVar7 == 0) {
        if (*(int *)(iVar13 + 0x250) != 0) {
          return;
        }
        thunk_FUN_0004137c(*(undefined4 *)(param_1[0x14] + 0xc));
        FUN_00041600(*(undefined4 *)(param_1[0x14] + 0xc),1);
        iVar7 = param_1[0x14];
        *(undefined4 *)(iVar7 + 4) = local_3180;
        *(undefined1 (*) [4])(iVar7 + 0x5f8) = local_34;
        *(in_addr_t *)(iVar7 + 0x5fc) = local_30.s_addr;
        *(char (*) [4])(iVar7 + 0x600) = acStack_2c;
        *(char (*) [4])(iVar7 + 0x604) = acStack_28;
        FUN_0002d998(param_1,param_1[0x14],auStack_1870);
        goto LAB_000395e4;
      }
    }
    else {
      iVar7 = strncmp(acStack_de0,DAT_000379c0,2);
      if (iVar7 == 0) {
        memset(acStack_18b4,0,0x41);
        sscanf(acStack_de0,DAT_000379c4 /* "%*s %d %64s %d %d" */,&local_3184,acStack_18b4,&local_3188,auStack_318c);
        pcVar8 = (char *)param_1[3];
        sVar9 = strlen(pcVar8);
        iVar7 = strncmp(pcVar8,acStack_18b4,sVar9);
        pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
        if (iVar7 == 0) {
          iVar7 = param_1[0x14];
          if (*(int *)(iVar7 + 8) == 1) {
            return;
          }
          *(undefined4 *)(iVar7 + 4) = local_3184;
          *(undefined4 *)(iVar7 + 0x5f4) = 1;
          *(undefined1 (*) [4])(iVar7 + 0x5f8) = local_34;
          *(in_addr_t *)(iVar7 + 0x5fc) = local_30.s_addr;
          *(char (*) [4])(iVar7 + 0x600) = acStack_2c;
          *(char (*) [4])(iVar7 + 0x604) = acStack_28;
          FUN_0002e4c0(*(undefined4 *)(*param_1 + 0x5c4),local_3188);
          goto LAB_000395e4;
        }
      }
      else {
        iVar7 = strncmp(acStack_de0,DAT_000379c8,2);
        if (iVar7 == 0) {
          memset(acStack_18f8,0,0x41);
          memset(auStack_193c,0,0x41);
          sscanf(acStack_de0,DAT_000379cc /* "%*s %d %64s %d %d %64s %d" */,&local_3190,acStack_18f8,&local_3194,&local_3198,
                 auStack_193c,&local_319c);
          pcVar8 = (char *)param_1[3];
          sVar9 = strlen(pcVar8);
          iVar7 = strncmp(pcVar8,acStack_18f8,sVar9);
          pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
          if (iVar7 == 0) {
            iVar7 = param_1[0x14];
            if (*(int *)(iVar7 + 8) == 1) {
              return;
            }
            *(undefined4 *)(iVar7 + 4) = local_3190;
            *(undefined4 *)(iVar7 + 0x5f4) = 1;
            *(undefined1 (*) [4])(iVar7 + 0x5f8) = local_34;
            *(in_addr_t *)(iVar7 + 0x5fc) = local_30.s_addr;
            *(char (*) [4])(iVar7 + 0x600) = acStack_2c;
            *(char (*) [4])(iVar7 + 0x604) = acStack_28;
            FUN_0002e53c(*(undefined4 *)(*param_1 + 0x5c4),local_3194,local_3198,auStack_193c,
                         local_319c);
            goto LAB_000395e4;
          }
        }
        else {
          iVar7 = strncmp(acStack_de0,DAT_000379d0 /* "GSM" */,3);
          if (iVar7 == 0) {
            memset(acStack_1980,0,0x41);
            iVar15 = *param_1;
            sscanf(acStack_de0,DAT_00037b40 /* "%*s %d %64s" */,&local_31a0,acStack_1980);
            pcVar8 = (char *)param_1[3];
            sVar9 = strlen(pcVar8);
            iVar7 = strncmp(pcVar8,acStack_1980,sVar9);
            pcVar8 = DAT_000379d4 /* "GSMERROR %d PasswordError" */;
            if (iVar7 == 0) {
              uVar10 = FUN_000326f0(iVar15);
              sprintf(pcVar6,DAT_000379d8 /* "GSM:%d;get_gsm_num:%s" */,local_31a0,uVar10);
              sVar9 = strlen(pcVar6);
              uVar10 = FUN_000327c0(iVar15);
              uVar11 = FUN_000327fc(iVar15);
              sprintf(pcVar6 + sVar9,DAT_000379dc /* ";get_exp_time:%d;get_remain_time:%d" */,uVar10,uVar11);
              sVar9 = strlen(pcVar6);
              uVar10 = FUN_000329e4(iVar15);
              sprintf(pcVar6 + sVar9,DAT_000379e0 /* ";get_gsm_state:%s" */,uVar10);
              sVar9 = strlen(pcVar6);
              uVar10 = FUN_00032f7c(iVar15);
              sprintf(pcVar6 + sVar9,DAT_000379e4 /* ";imei:%s" */,uVar10);
              sVar9 = strlen(pcVar6);
              uVar10 = FUN_0003283c(iVar15);
              sprintf(pcVar6 + sVar9,DAT_000379e8 /* ";out_call_interval:%d" */,uVar10);
              sVar9 = strlen(pcVar6);
              pcVar6 = pcVar6 + sVar9;
              FUN_00033040(iVar15);
              pcVar8 = DAT_000379ec /* ";module_down:%d" */;
            }
          }
          else {
            iVar7 = strncmp(acStack_de0,DAT_000379f0 /* "get_gsm_num" */,0xb);
            if (iVar7 == 0) {
              memset(acStack_19c4,0,0x41);
              sscanf(acStack_de0,DAT_00037b40 /* "%*s %d %64s" */,local_31a4,acStack_19c4);
              pcVar8 = (char *)param_1[3];
              sVar9 = strlen(pcVar8);
              iVar7 = strncmp(pcVar8,acStack_19c4,sVar9);
              pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
              if (iVar7 == 0) {
                FUN_000326f0(*param_1);
                pcVar16 = DAT_000379f4 /* "get_gsm_num %d %s" */;
                goto LAB_000395d0;
              }
            }
            else {
              iVar7 = strncmp(acStack_de0,DAT_000379f8 /* "set_gsm_num" */,0xb);
              if (iVar7 == 0) {
                memset(acStack_1a08,0,0x41);
                memset(auStack_1a4c,0,0x41);
                sscanf(acStack_de0,DAT_00037b30 /* "%*s %d %64s %64s" */,&local_31a8,auStack_1a4c,acStack_1a08);
                pcVar8 = (char *)param_1[3];
                sVar9 = strlen(pcVar8);
                iVar7 = strncmp(pcVar8,acStack_1a08,sVar9);
                pcVar16 = DAT_000379fc /* "ERROR %d %s PasswordError" */;
                if (iVar7 == 0) {
                  sprintf(pcVar6,DAT_00037a00 /* "set_gsm_num %d %s ok" */,local_31a8,auStack_1a4c);
                  sVar9 = strlen(pcVar6);
                  sendto(param_3,pcVar6,sVar9,0x40,(sockaddr *)local_34,local_3178);
                  FUN_0003275c(*param_1,auStack_1a4c);
                  return;
                }
LAB_000395d0:
                sprintf(acStack_13bc,pcVar16);
                goto LAB_000395e4;
              }
              iVar7 = strncmp(acStack_de0,DAT_00037a04 /* "get_exp_time" */,0xc);
              if (iVar7 == 0) {
                memset(acStack_1a90,0,0x41);
                sscanf(acStack_de0,DAT_00037b40 /* "%*s %d %64s" */,local_31ac,acStack_1a90);
                pcVar8 = (char *)param_1[3];
                sVar9 = strlen(pcVar8);
                iVar7 = strncmp(pcVar8,acStack_1a90,sVar9);
                pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
                if (iVar7 == 0) {
                  FUN_000327c0(*param_1);
                  pcVar16 = DAT_00037a08 /* "get_exp_time %d %d" */;
                  goto LAB_000395d0;
                }
              }
              else {
                iVar7 = strncmp(acStack_de0,DAT_00037a0c /* "get_remain_time" */,0xf);
                if (iVar7 == 0) {
                  memset(acStack_1ad4,0,0x41);
                  sscanf(acStack_de0,DAT_00037b40 /* "%*s %d %64s" */,local_31b0,acStack_1ad4);
                  pcVar8 = (char *)param_1[3];
                  sVar9 = strlen(pcVar8);
                  iVar7 = strncmp(pcVar8,acStack_1ad4,sVar9);
                  pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
                  if (iVar7 == 0) {
                    FUN_000327fc(*param_1);
                    pcVar16 = DAT_00037a10 /* "get_remain_time %d %d" */;
                    goto LAB_000395d0;
                  }
                }
                else {
                  iVar7 = strncmp(acStack_de0,DAT_00037a14 /* "set_exp_time" */,0xc);
                  if (iVar7 == 0) {
                    memset(acStack_1b18,0,0x41);
                    sscanf(acStack_de0,DAT_00037b08 /* "%*s %d %d %64s" */,&local_31b4,&local_31b8,acStack_1b18);
                    pcVar8 = (char *)param_1[3];
                    sVar9 = strlen(pcVar8);
                    iVar7 = strncmp(pcVar8,acStack_1b18,sVar9);
                    pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
                    if (iVar7 == 0) {
                      sprintf(pcVar6,DAT_00037a18 /* "set_exp_time %d %d ok" */,local_31b4,local_31b8);
                      sVar9 = strlen(pcVar6);
                      sendto(param_3,pcVar6,sVar9,0x40,(sockaddr *)local_34,local_3178);
                      FUN_00032970(*param_1,local_31b8);
                      return;
                    }
                  }
                  else {
                    iVar7 = strncmp(acStack_de0,DAT_00037a1c /* "reset_remain_time" */,0x11);
                    if (iVar7 == 0) {
                      memset(acStack_1b5c,0,0x41);
                      sscanf(acStack_de0,DAT_00037b40 /* "%*s %d %64s" */,local_31bc,acStack_1b5c);
                      pcVar8 = (char *)param_1[3];
                      sVar9 = strlen(pcVar8);
                      iVar7 = strncmp(pcVar8,acStack_1b5c,sVar9);
                      pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
                      if (iVar7 == 0) {
                        FUN_000329d8(*param_1);
                        pcVar8 = DAT_00037a20 /* "reset_remain_time %d ok" */;
                      }
                    }
                    else {
                      iVar7 = strncmp(acStack_de0,DAT_00037a24 /* "get_gsm_state" */,0xd);
                      if (iVar7 == 0) {
                        memset(acStack_1ba0,0,0x41);
                        sscanf(acStack_de0,DAT_00037b40 /* "%*s %d %64s" */,local_31c0,acStack_1ba0);
                        pcVar8 = (char *)param_1[3];
                        sVar9 = strlen(pcVar8);
                        iVar7 = strncmp(pcVar8,acStack_1ba0,sVar9);
                        pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
                        if (iVar7 == 0) {
                          FUN_000329e4(*param_1);
                          pcVar16 = DAT_00037a28 /* "get_gsm_state %d %s" */;
                          goto LAB_000395d0;
                        }
                      }
                      else {
                        iVar7 = strncmp(acStack_de0,DAT_00037a2c /* "get_imei" */,8);
                        if (iVar7 == 0) {
                          memset(acStack_1be4,0,0x41);
                          sscanf(acStack_de0,DAT_00037b40 /* "%*s %d %64s" */,local_31c4,acStack_1be4);
                          pcVar8 = (char *)param_1[3];
                          sVar9 = strlen(pcVar8);
                          iVar7 = strncmp(pcVar8,acStack_1be4,sVar9);
                          pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
                          if (iVar7 == 0) {
                            FUN_00032f7c(*param_1);
                            pcVar16 = DAT_00037a30 /* "get_imei %d %s" */;
                            goto LAB_000395d0;
                          }
                        }
                        else {
                          iVar7 = strncmp(acStack_de0,DAT_00037a34 /* "set_imei" */,8);
                          if (iVar7 == 0) {
                            memset(auStack_1bf4,0,0x10);
                            memset(acStack_1c38,0,0x41);
                            sscanf(acStack_de0,DAT_00037a38 /* "%*s %d %15s %64s" */,&local_31c8,auStack_1bf4,acStack_1c38);
                            pcVar8 = (char *)param_1[3];
                            sVar9 = strlen(pcVar8);
                            iVar7 = strncmp(pcVar8,acStack_1c38,sVar9);
                            pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
                            if ((iVar7 == 0) && (pcVar8 = DAT_00037a40 /* "ERROR %d PermissionDenied" */, *DAT_00037a3c != 1)) {
                              sprintf(pcVar6,DAT_00037a44 /* "set_imei %d %s ok" */,local_31c8,auStack_1bf4);
                              FUN_00032ea0(*param_1,auStack_1bf4);
                              goto LAB_000395e4;
                            }
                          }
                          else {
                            iVar7 = strncmp(acStack_de0,DAT_00037a48 /* "get_out_call_interval" */,0x15);
                            if (iVar7 == 0) {
                              memset(acStack_1c7c,0,0x41);
                              sscanf(acStack_de0,DAT_00037b40 /* "%*s %d %64s" */,local_31cc,acStack_1c7c);
                              if (*DAT_00037980 != 0) {
                                FUN_0003e1e4(0,DAT_00037970 /* "sms_udps_callback" */,DAT_00037974 /* "smsudps.c" */,DAT_00037a50,DAT_00037a4c /* "get_out_call_interval!" */);
                              }
                              pcVar8 = (char *)param_1[3];
                              sVar9 = strlen(pcVar8);
                              iVar7 = strncmp(pcVar8,acStack_1c7c,sVar9);
                              pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
                              if (iVar7 == 0) {
                                FUN_0003283c(*param_1);
                                pcVar16 = DAT_00037a54 /* "get_out_call_interval %d %d" */;
                                goto LAB_000395d0;
                              }
                            }
                            else {
                              iVar7 = strncmp(acStack_de0,DAT_00037a58 /* "set_out_call_interval" */,0x15);
                              if (iVar7 == 0) {
                                memset(acStack_1cc0,0,0x41);
                                sscanf(acStack_de0,DAT_00037b08 /* "%*s %d %d %64s" */,local_31d0,&local_31d4,acStack_1cc0)
                                ;
                                if (*DAT_00037980 != 0) {
                                  FUN_0003e1e4(0,DAT_00037970 /* "sms_udps_callback" */,DAT_00037974 /* "smsudps.c" */,DAT_00037a60,DAT_00037a5c /* "set_out_call_interval!" */
                                              );
                                }
                                pcVar8 = (char *)param_1[3];
                                sVar9 = strlen(pcVar8);
                                iVar7 = strncmp(pcVar8,acStack_1cc0,sVar9);
                                pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
                                if (iVar7 == 0) {
                                  FUN_00032878(*param_1,local_31d4);
                                  pcVar16 = DAT_00037a68 /* "set_out_call_interval %d %d ok" */;
                                  goto LAB_000395d0;
                                }
                              }
                              else {
                                iVar7 = strncmp(acStack_de0,DAT_00037a6c /* "svr_drop_call" */,0xd);
                                if (iVar7 == 0) {
                                  memset(acStack_1d04,0,0x41);
                                  sscanf(acStack_de0,DAT_00037b40 /* "%*s %d %64s" */,local_31d8,acStack_1d04);
                                  pcVar8 = (char *)param_1[3];
                                  sVar9 = strlen(pcVar8);
                                  iVar7 = strncmp(pcVar8,acStack_1d04,sVar9);
                                  pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
                                  if (iVar7 == 0) {
                                    FUN_0003e40c(0,DAT_00037ac4 /* "sms_udps_callback" */,DAT_00037ac8 /* "smsudps.c" */,DAT_00037a70);
                                    FUN_00032f90(*param_1);
                                    pcVar8 = DAT_00037a74 /* "scr_drop_call %d ok" */;
                                  }
                                }
                                else {
                                  iVar7 = strncmp(acStack_de0,DAT_00037a78 /* "svr_reboot_module" */,0x11);
                                  if (iVar7 == 0) {
                                    memset(acStack_1d48,0,0x41);
                                    sscanf(acStack_de0,DAT_00037b40 /* "%*s %d %64s" */,&local_31dc,acStack_1d48);
                                    pcVar8 = (char *)param_1[3];
                                    sVar9 = strlen(pcVar8);
                                    iVar7 = strncmp(pcVar8,acStack_1d48,sVar9);
                                    pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
                                    if (iVar7 == 0) {
                                      sprintf(pcVar6,DAT_00037a7c /* "svr_reboot_module %d ok" */,local_31dc);
                                      sVar9 = strlen(pcVar6);
                                      sendto(param_3,pcVar6,sVar9,0x40,(sockaddr *)local_34,
                                             local_3178);
                                      FUN_00032fa0(*param_1);
                                      return;
                                    }
                                  }
                                  else {
                                    iVar7 = strncmp(acStack_de0,DAT_00037a80 /* "svr_reboot_dev" */,0xe);
                                    if (iVar7 == 0) {
                                      memset(acStack_1d8c,0,0x41);
                                      sscanf(acStack_de0,DAT_00037b40 /* "%*s %d %64s" */,&local_31e0,acStack_1d8c);
                                      pcVar8 = (char *)param_1[3];
                                      sVar9 = strlen(pcVar8);
                                      iVar7 = strncmp(pcVar8,acStack_1d8c,sVar9);
                                      pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
                                      if (iVar7 == 0) {
                                        sprintf(pcVar6,DAT_00037a84 /* "svr_reboot_dev %d ok" */,local_31e0);
                                        sVar9 = strlen(pcVar6);
                                        sendto(param_3,pcVar6,sVar9,0x40,(sockaddr *)local_34,
                                               local_3178);
                                        thunk_FUN_000255a4();
                                        return;
                                      }
                                    }
                                    else {
                                      iVar7 = strncmp(acStack_de0,DAT_00037a88 /* "disable_sim" */,0xb);
                                      if (iVar7 == 0) {
                                        memset(acStack_1dd0,0,0x41);
                                        sscanf(acStack_de0,DAT_00037b40 /* "%*s %d %64s" */,&local_31e4,acStack_1dd0);
                                        pcVar8 = (char *)param_1[3];
                                        sVar9 = strlen(pcVar8);
                                        iVar7 = strncmp(pcVar8,acStack_1dd0,sVar9);
                                        pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
                                        if (iVar7 == 0) {
                                          iVar7 = *param_1;
                                          sprintf(pcVar6,DAT_00037a8c /* "disable_sim %d ok" */,local_31e4);
                                          sVar9 = strlen(pcVar6);
                                          sendto(param_3,pcVar6,sVar9,0x40,(sockaddr *)local_34,
                                                 local_3178);
                                          if (*(int *)(iVar13 + 600) != 0) {
                                            FUN_00025d08(*(undefined4 *)(iVar13 + 0x10c),
                                                         DAT_00037a90 /* "GoIP Disable SIM" */);
                                            return;
                                          }
                                          FUN_00032fac(*(int *)(iVar7 + 0x2a4) + 1);
                                          goto LAB_00038088;
                                        }
                                      }
                                      else {
                                        iVar7 = strncmp(acStack_de0,DAT_00037a94 /* "module_ctl_i" */,0xc);
                                        if (iVar7 == 0) {
                                          memset(acStack_1e14,0,0x41);
                                          memset(auStack_1e38,0,0x21);
                                          sscanf(acStack_de0,DAT_00037ab0 /* "%*s %d %32s %64s" */,&local_31e8,auStack_1e38,
                                                 acStack_1e14);
                                          pcVar8 = (char *)param_1[3];
                                          sVar9 = strlen(pcVar8);
                                          iVar7 = strncmp(pcVar8,acStack_1e14,sVar9);
                                          pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
                                          if (iVar7 == 0) {
                                            FUN_00032fac(*(int *)(*param_1 + 0x2a4) + 1,
                                                         (byte)(&stack0xffffffdc)[DAT_00037a98] -
                                                         0x30);
                                            sprintf(pcVar6,DAT_00037a9c /* "module_ctl_i %d ok" */,local_31e8);
                                            sVar9 = strlen(pcVar6);
LAB_0003806c:
                                            sendto(param_3,pcVar6,sVar9,0x40,(sockaddr *)local_34,
                                                   local_3178);
LAB_00038088:
                                            FUN_00012e9c();
                                            return;
                                          }
                                        }
                                        else {
                                          iVar7 = strncmp(acStack_de0,DAT_00037aa0 /* "module_ctl" */,10);
                                          if (iVar7 == 0) {
                                            memset(acStack_1e7c,0,0x41);
                                            memset(auStack_1ea0,0,0x21);
                                            sscanf(acStack_de0,DAT_00037ab0 /* "%*s %d %32s %64s" */,&local_31ec,auStack_1ea0
                                                   ,acStack_1e7c);
                                            pcVar8 = (char *)param_1[3];
                                            sVar9 = strlen(pcVar8);
                                            iVar7 = strncmp(pcVar8,acStack_1e7c,sVar9);
                                            pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
                                            if (iVar7 == 0) {
                                              cVar3 = (&stack0xffffffdc)[DAT_00037aa4];
                                              iVar13 = 0;
                                              iVar7 = DAT_00037aa4;
                                              while (DAT_00037aa4 = iVar7, cVar3 != '\0') {
                                                FUN_00032fac(iVar13 + 1,
                                                             (byte)(&stack0xffffffdc)
                                                                   [iVar7 + iVar13] - 0x30);
                                                cVar3 = (&stack0xffffffdd)[iVar7 + iVar13];
                                                iVar13 = iVar13 + 1;
                                                iVar7 = DAT_00037aa4;
                                              }
                                              sprintf(pcVar6,DAT_00037aa8 /* "module_ctl %d ok" */,local_31ec);
                                              sVar9 = strlen(pcVar6);
                                              goto LAB_0003806c;
                                            }
                                          }
                                          else {
                                            iVar7 = strncmp(acStack_de0,DAT_00037aac /* "callout_ctl" */,0xb);
                                            if (iVar7 == 0) {
                                              memset(acStack_1ee4,0,0x41);
                                              memset(auStack_1f08,0,0x21);
                                              sscanf(acStack_de0,DAT_00037ab0 /* "%*s %d %32s %64s" */,&local_31f0,
                                                     auStack_1f08,acStack_1ee4);
                                              pcVar8 = (char *)param_1[3];
                                              sVar9 = strlen(pcVar8);
                                              iVar7 = strncmp(pcVar8,acStack_1ee4,sVar9);
                                              pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
                                              if (iVar7 == 0) {
                                                cVar3 = (&stack0xffffffdc)[DAT_00037ab4];
                                                iVar13 = *param_1;
                                                sprintf(pcVar6,DAT_00037ab8 /* "callout_ctl %d ok" */,local_31f0);
                                                sVar9 = strlen(pcVar6);
                                                sendto(param_3,pcVar6,sVar9,0x40,
                                                       (sockaddr *)local_34,local_3178);
                                                if (cVar3 == '0') {
                                                  uVar10 = 0xb;
                                                  uVar11 = DAT_00037abc /* "HWINDISABLE" */;
                                                }
                                                else {
                                                  uVar10 = 3;
                                                  uVar11 = DAT_00037ac0 /* "HWS" */;
                                                }
                                                FUN_0002512c(iVar13,uVar11,uVar10);
                                                FUN_0003e40c(0,DAT_00037ac4 /* "sms_udps_callback" */,DAT_00037ac8 /* "smsudps.c" */,
                                                             DAT_00037acc);
                                                return;
                                              }
                                            }
                                            else {
                                              iVar7 = strncmp(acStack_de0,DAT_00037ad0 /* "set_base_cell" */,0xd);
                                              if (iVar7 == 0) {
                                                memset(acStack_1f4c,0,0x41);
                                                sscanf(acStack_de0,DAT_00037b08 /* "%*s %d %d %64s" */,local_31f4,
                                                       &local_31f8,acStack_1f4c);
                                                pcVar8 = (char *)param_1[3];
                                                sVar9 = strlen(pcVar8);
                                                iVar7 = strncmp(pcVar8,acStack_1f4c,sVar9);
                                                pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
                                                if (iVar7 == 0) {
                                                  FUN_0003307c(*param_1,local_31f8);
                                                  pcVar16 = DAT_00037ad4 /* "set_base_cell %d %d ok" */;
                                                  goto LAB_000395d0;
                                                }
                                              }
                                              else {
                                                iVar7 = strncmp(acStack_de0,DAT_00037ad8 /* "get_cells_list" */,0xe);
                                                if (iVar7 == 0) {
                                                  memset(acStack_1f90,0,0x41);
                                                  sscanf(acStack_de0,DAT_00037b40 /* "%*s %d %64s" */,local_31fc,
                                                         acStack_1f90);
                                                  pcVar8 = (char *)param_1[3];
                                                  sVar9 = strlen(pcVar8);
                                                  iVar7 = strncmp(pcVar8,acStack_1f90,sVar9);
                                                  pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
                                                  if (iVar7 == 0) {
                                                    FUN_00033260(*param_1);
                                                    pcVar8 = DAT_00037adc /* "get_cells_list %d ok" */;
                                                  }
                                                }
                                                else {
                                                  iVar7 = strncmp(acStack_de0,DAT_00037ae0 /* "CURCELL" */,7);
                                                  if (iVar7 == 0) {
                                                    memset(acStack_1fd4,0,0x41);
                                                    sscanf(acStack_de0,DAT_00037b40 /* "%*s %d %64s" */,local_3200,
                                                           acStack_1fd4);
                                                    pcVar8 = (char *)param_1[3];
                                                    sVar9 = strlen(pcVar8);
                                                    iVar7 = strncmp(pcVar8,acStack_1fd4,sVar9);
                                                    pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
                                                    if (iVar7 == 0) {
                                                      FUN_00033268(*param_1);
                                                      pcVar16 = DAT_00037ae4 /* "CURCELL %d %d" */;
                                                      goto LAB_000395d0;
                                                    }
                                                  }
                                                  else {
                                                    iVar7 = strncmp(acStack_de0,DAT_00037ae8 /* "set_num" */,7);
                                                    if (iVar7 == 0) {
                                                      memset(acStack_2018,0,0x41);
                                                      memset(acStack_205c,0,0x41);
                                                      sscanf(acStack_de0,DAT_00037b30 /* "%*s %d %64s %64s" */,&local_3204,
                                                             acStack_205c,acStack_2018);
                                                      pcVar8 = (char *)param_1[3];
                                                      sVar9 = strlen(pcVar8);
                                                      iVar7 = strncmp(pcVar8,acStack_2018,sVar9);
                                                      pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
                                                      if (iVar7 == 0) {
                                                        sprintf(pcVar6,DAT_00037aec /* "set_num %d ok" */,local_3204);
                                                        memset((char *)(iVar13 + 0x270),0,0x20);
                                                        strncpy((char *)(iVar13 + 0x270),
                                                                acStack_205c,0x13);
                                                        sprintf(acStack_13fc,DAT_00037af8 /* "L%d_%s" */,
                                                                *(int *)(*param_1 + 0x2a4) + 1,
                                                                DAT_00037afc /* "GSM_NUMBER" */);
                                                        pcVar6 = acStack_205c;
LAB_00038530:
                                                        FUN_00040f18(acStack_13fc,pcVar6);
                                                        FUN_00039e7c(param_1);
                                                        goto LAB_000395e4;
                                                      }
                                                    }
                                                    else {
                                                      iVar7 = strncmp(acStack_de0,DAT_00037af0 /* "reset_num" */,9);
                                                      if (iVar7 == 0) {
                                                        memset(acStack_20a0,0,0x41);
                                                        sscanf(acStack_de0,DAT_00037b40 /* "%*s %d %64s" */,&local_3208,
                                                               acStack_20a0);
                                                        pcVar8 = (char *)param_1[3];
                                                        sVar9 = strlen(pcVar8);
                                                        iVar7 = strncmp(pcVar8,acStack_20a0,sVar9);
                                                        pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
                                                        if (iVar7 == 0) {
                                                          sprintf(pcVar6,DAT_00037af4 /* "reset_num %d ok" */,local_3208);
                                                          memset((void *)(iVar13 + 0x270),0,0x20);
                                                          sprintf(acStack_13fc,DAT_00037af8 /* "L%d_%s" */,
                                                                  *(int *)(*param_1 + 0x2a4) + 1,
                                                                  DAT_00037afc /* "GSM_NUMBER" */);
                                                          pcVar6 = DAT_00037b00;
                                                          goto LAB_00038530;
                                                        }
                                                      }
                                                      else {
                                                        iVar7 = strncmp(acStack_de0,DAT_00037b04 /* "status_flag" */,0xb
                                                                       );
                                                        if (iVar7 == 0) {
                                                          memset(acStack_20e4,0,0x41);
                                                          sscanf(acStack_de0,DAT_00037b08 /* "%*s %d %d %64s" */,
                                                                 &local_320c,&local_3210,
                                                                 acStack_20e4);
                                                          pcVar8 = (char *)param_1[3];
                                                          sVar9 = strlen(pcVar8);
                                                          iVar7 = strncmp(pcVar8,acStack_20e4,sVar9)
                                                          ;
                                                          pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
                                                          if (iVar7 == 0) {
                                                            sprintf(pcVar6,DAT_00037b0c /* "status_flag %d ok" */,local_320c);
                                                            if (local_3210 == 0) {
                                                              param_1[0x119] = 1;
                                                            }
                                                            else {
                                                              param_1[0x119] = 0;
                                                            }
                                                            goto LAB_000395e4;
                                                          }
                                                        }
                                                        else {
                                                          iVar7 = strncmp(acStack_de0,DAT_00037b10 /* "DIAL" */,4
                                                                         );
                                                          if (iVar7 == 0) {
                                                            memset(acStack_2128,0,0x41);
                                                            memset(auStack_2168,0,0x40);
                                                            sscanf(acStack_de0,DAT_00037b14 /* "%*s %d %64s %s %d" */,
                                                                   &local_3214,acStack_2128,
                                                                   auStack_2168,&local_3218);
                                                            pcVar8 = (char *)param_1[3];
                                                            sVar9 = strlen(pcVar8);
                                                            iVar7 = strncmp(pcVar8,acStack_2128,
                                                                            sVar9);
                                                            pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
                                                            if (iVar7 == 0) {
                                                              sprintf(pcVar6,DAT_00037b18 /* "DIAL %d ok" */,local_3214
                                                                     );
                                                              if (local_3218 < 1) {
                                                                local_3218 = 5;
                                                              }
                                                              else if (0xe10 < local_3218) {
                                                                local_3218 = 0xe10;
                                                              }
                                                              FUN_0000ffbc(*param_1,auStack_2168,
                                                                           local_3218,1,0,1,0x14,0);
                                                              *(undefined4 *)(*param_1 + 0x540) = 1;
                                                              goto LAB_000395e4;
                                                            }
                                                          }
                                                          else {
                                                            iVar7 = strncmp(acStack_de0,DAT_00037b1c /* "ATSTART" */
                                                                            ,7);
                                                            if (iVar7 == 0) {
                                                              memset(acStack_21ac,0,0x41);
                                                              sscanf(acStack_de0,DAT_00037b40 /* "%*s %d %64s" */,
                                                                     &local_321c,acStack_21ac);
                                                              pcVar8 = (char *)param_1[3];
                                                              sVar9 = strlen(pcVar8);
                                                              iVar7 = strncmp(pcVar8,acStack_21ac,
                                                                              sVar9);
                                                              pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
                                                              if (iVar7 == 0) {
                                                                param_1[0x117] = local_321c;
                                                                param_1[0x118] = 1;
                                                                thunk_FUN_0004137c(param_1[0x11a]);
                                                                FUN_00041600(param_1[0x11a],1);
                                                                pcVar8 = DAT_00037b20 /* "ATSTART %d OK" */;
                                                              }
                                                            }
                                                            else {
                                                              iVar7 = strncmp(acStack_de0,
                                                                              DAT_00037b24 /* "ATSTOP" */,6);
                                                              if (iVar7 == 0) {
                                                                memset(acStack_21f0,0,0x41);
                                                                sscanf(acStack_de0,DAT_00037b40 /* "%*s %d %64s" */,
                                                                       local_3220,acStack_21f0);
                                                                pcVar8 = (char *)param_1[3];
                                                                sVar9 = strlen(pcVar8);
                                                                iVar7 = strncmp(pcVar8,acStack_21f0,
                                                                                sVar9);
                                                                pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
                                                                if (iVar7 == 0) {
                                                                  param_1[0x118] = 0;
                                                                  param_1[0x117] = 0;
                                                                  thunk_FUN_0004137c(param_1[0x11a])
                                                                  ;
                                                                  pcVar8 = DAT_00037b28 /* "STOP %d OK" */;
                                                                }
                                                              }
                                                              else {
                                                                iVar7 = strncmp(acStack_de0,
                                                                                DAT_00037b2c /* "ATCMD" */,5);
                                                                if (iVar7 == 0) {
                                                                  memset(acStack_2234,0,0x41);
                                                                  memset(auStack_2278,0,0x41);
                                                                  memset(acStack_22b8,0,0x40);
                                                                  sscanf(acStack_de0,DAT_00037b30 /* "%*s %d %64s %64s" */,
                                                                         &local_3224,auStack_2278,
                                                                         acStack_2234);
                                                                  pcVar8 = (char *)param_1[3];
                                                                  sVar9 = strlen(pcVar8);
                                                                  iVar7 = strncmp(pcVar8,
                                                  acStack_2234,sVar9);
                                                  pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
                                                  if (iVar7 == 0) {
                                                    thunk_FUN_0004137c(param_1[0x11a]);
                                                    FUN_00041600(param_1[0x11a],1);
                                                    FUN_00009d30(*(undefined4 *)(*param_1 + 0x5c4),
                                                                 auStack_2278,0xffffffff);
                                                    sprintf(pcVar6,DAT_00037b34 /* "ATCMD %d OK" */,local_3224);
                                                    sprintf(acStack_22b8,DAT_00037b38 /* "GETCMD:%s" */,auStack_2278);
                                                    FUN_00033280(*param_1,acStack_22b8);
                                                    goto LAB_000395e4;
                                                  }
                                                  }
                                                  else {
                                                    iVar7 = strncmp(acStack_de0,DAT_00037b3c /* "ATALIVE" */,7);
                                                    if (iVar7 == 0) {
                                                      memset(acStack_22fc,0,0x41);
                                                      sscanf(acStack_de0,DAT_00037b40 /* "%*s %d %64s" */,local_3228,
                                                             acStack_22fc);
                                                      pcVar8 = (char *)param_1[3];
                                                      sVar9 = strlen(pcVar8);
                                                      iVar7 = strncmp(pcVar8,acStack_22fc,sVar9);
                                                      pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
                                                      if ((iVar7 == 0) &&
                                                         (pcVar8 = DAT_00037b44 /* "ATALIVE %d Not_Start" */, param_1[0x117] != 0
                                                         )) {
                                                        thunk_FUN_0004137c(param_1[0x11a]);
                                                        FUN_00041600(param_1[0x11a],1);
                                                        pcVar8 = DAT_00037b48 /* "ATALIVE %d OK" */;
                                                      }
                                                    }
                                                    else {
                                                      iVar7 = strncmp(acStack_de0,DAT_00037b4c /* "RECEIVE" */,7);
                                                      if ((((((iVar7 == 0) ||
                                                             (iVar7 = strncmp(acStack_de0,
                                                                              DAT_00037b50 /* "REMAIN" */,6),
                                                             iVar7 == 0)) ||
                                                            (iVar7 = strncmp(acStack_de0,
                                                                             DAT_00037b54 /* "STATE" */,5),
                                                            iVar7 == 0)) ||
                                                           ((iVar7 = strncmp(acStack_de0,
                                                                             DAT_00037b58 /* "RECORD" */,6),
                                                            iVar7 == 0 ||
                                                            (iVar7 = strncmp(acStack_de0,
                                                                             DAT_00037b5c /* "EXPIRY" */,6),
                                                            iVar7 == 0)))) ||
                                                          (iVar7 = strncmp(acStack_de0,DAT_00037b60 /* "CELLS" */,
                                                                           6), iVar7 == 0)) ||
                                                         (((iVar7 = strncmp(acStack_de0,DAT_00037b64 /* "CELLINFO" */
                                                                            ,8), iVar7 == 0 ||
                                                           (iVar7 = strncmp(acStack_de0,DAT_00037b68 /* "CGATT" */
                                                                            ,5), iVar7 == 0)) ||
                                                          ((iVar7 = strncmp(acStack_de0,DAT_00037b6c /* "BCCH" */
                                                                            ,4), iVar7 == 0 ||
                                                           (((iVar7 = strncmp(acStack_de0,
                                                                              DAT_00037b70 /* "HANGUP" */,5),
                                                             iVar7 == 0 ||
                                                             (iVar7 = strncmp(acStack_de0,
                                                                              DAT_00037b74 /* "USSN" */,4),
                                                             iVar7 == 0)) ||
                                                            (iVar7 = strncmp(acStack_de0,
                                                                             DAT_00037b78 /* "DELIVER" */,7),
                                                            iVar7 == 0)))))))) {
                                                        memset(auStack_2340,0,0x41);
                                                        memset(auStack_2384,0,0x41);
                                                        sscanf(acStack_de0,DAT_00037b7c /* "%64s %d %64s" */,auStack_2340
                                                               ,&local_322c,auStack_2384);
                                                        strncmp(acStack_de0,DAT_000396f0 /* "RECEIVE" */,7);
                                                        FUN_00039764(param_1,local_322c,0);
                                                        goto LAB_000395e4;
                                                      }
                                                      iVar7 = strncmp(acStack_de0,DAT_000396f4 /* "DONE" */,4);
                                                      pcVar8 = acStack_de0;
                                                      if (iVar7 == 0) {
                                                        do {
                                                          pcVar16 = pcVar8 + 1;
                                                          cVar3 = *pcVar8;
                                                          pcVar8 = pcVar16;
                                                        } while (cVar3 != ' ');
                                                        local_3230 = atoi(pcVar16);
                                                        for (iVar7 = param_1[0x15]; iVar7 != 0;
                                                            iVar7 = *(int *)(iVar7 + 100)) {
                                                          if (local_3230 == *(int *)(iVar7 + 8)) {
                                                            if (iVar7 != 0) {
                                                              FUN_00035db8(param_1,iVar7);
                                                              pcVar8 = DAT_000396f8 /* "DONE %d\n" */;
                                                              goto LAB_000395e0;
                                                            }
                                                            break;
                                                          }
                                                        }
                                                        goto LAB_000395e4;
                                                      }
                                                      iVar7 = strncmp(acStack_de0,DAT_000396fc /* "SEND" */,4);
                                                      if (iVar7 == 0) {
                                                        do {
                                                          pcVar16 = pcVar8 + 1;
                                                          cVar3 = *pcVar8;
                                                          pcVar8 = pcVar16;
                                                        } while (cVar3 != ' ');
                                                        local_3230 = atoi(pcVar16);
                                                        iVar7 = FUN_000363c8(param_1,pcVar6,
                                                                             local_3230,param_3,
                                                                             local_34,local_30.
                                                  s_addr,acStack_2c,acStack_28,local_3178);
                                                  if (iVar7 == 0) {
                                                    return;
                                                  }
                                                  for (puVar14 = (undefined4 *)param_1[0x15];
                                                      (puVar14 != (undefined4 *)0x0 &&
                                                      ((local_3230 != puVar14[2] ||
                                                       ((int)puVar14[0xc] < 1))));
                                                      puVar14 = (undefined4 *)puVar14[0x19]) {
                                                  }
                                                  do {
                                                    pcVar8 = pcVar16 + 1;
                                                    cVar3 = *pcVar16;
                                                    pcVar16 = pcVar8;
                                                  } while (cVar3 != ' ');
                                                  iVar7 = atoi(pcVar8);
                                                  pcVar16 = DAT_00039710 /* "ERROR %d %d SENDID\n" */;
                                                  if (puVar14 != (undefined4 *)0x0) {
                                                    thunk_FUN_0004137c(puVar14[1]);
                                                    FUN_00041600(puVar14[1],1);
                                                    if (puVar14[puVar14[0x18] + 0xe] == iVar7) {
                                                      iVar15 = puVar14[0xc];
                                                      pcVar16 = DAT_00039700 /* "WAIT %d %d \n" */;
                                                      if (((iVar15 - 2U < 2) ||
                                                          (pcVar16 = DAT_00039704 /* "OK %d %d \n" */, iVar15 == 4)) ||
                                                         (pcVar16 = DAT_00039708 /* "ERROR %d %d \n" */, iVar15 == 5)) {
LAB_00038d90:
                                                        sprintf(pcVar6,pcVar16,local_3230,iVar7);
                                                      }
                                                    }
                                                    else {
                                                      local_3240 = 0;
                                                      puVar12 = puVar14;
                                                      do {
                                                        piVar5 = puVar12 + 0xe;
                                                        puVar12 = puVar12 + 1;
                                                        pcVar16 = DAT_0003970c /* "OK %d %d\n" */;
                                                        if (*piVar5 == iVar7) goto LAB_00038d90;
                                                        local_3240 = local_3240 + 1;
                                                      } while (local_3240 < 10);
                                                    }
                                                    if (((param_1[0xe] != 0) ||
                                                        (puVar14[puVar14[0x18] + 0xe] != iVar7)) &&
                                                       ((local_3240 != 10 ||
                                                        ((iVar15 = puVar14[0xc],
                                                         iVar15 != 4 && iVar15 != 1 && (iVar15 != 5)
                                                         ))))) goto LAB_000395e4;
                                                    iVar15 = puVar14[0x18];
                                                    if (puVar14[0xc] != 5) {
                                                      if (iVar15 == local_3240 + -1) {
                                                        iVar15 = 0;
                                                      }
                                                      else {
                                                        iVar15 = iVar15 + 1;
                                                      }
                                                      puVar14[0x18] = iVar15;
                                                      iVar15 = puVar14[0x18];
                                                    }
                                                    puVar14[iVar15 + 0xe] = iVar7;
                                                    do {
                                                      pcVar6 = pcVar8 + 1;
                                                      cVar3 = *pcVar8;
                                                      pcVar8 = pcVar6;
                                                    } while (cVar3 != ' ');
                                                    if (*pcVar6 != '\n' && *pcVar6 != '\0') {
                                                      do {
                                                        pcVar8 = pcVar8 + 1;
                                                      } while (*pcVar8 != '\n' && *pcVar8 != '\0');
                                                    }
                                                    puVar14[0xc] = 3;
                                                    *pcVar8 = '\0';
                                                    memcpy(puVar14 + 8,local_34,local_3178);
                                                    __ptr = (void *)puVar14[0xd];
                                                    if (param_1[0xe] == 0) {
                                                      puVar14[0xc] = 3;
                                                      param_1[0xe] = 1;
                                                      if (__ptr != (void *)0x0) {
                                                        free(__ptr);
                                                      }
                                                      pcVar8 = strdup(pcVar6);
                                                      puVar14[0xd] = pcVar8;
                                                      if (puVar14[6] == 0) {
                                                        FUN_000324c8(puVar14[3],puVar14[4],pcVar6,
                                                                     puVar14[5],*puVar14,iVar13);
                                                      }
                                                      else {
                                                        iVar15 = puVar14[7];
                                                        puVar14[7] = iVar15 + 1;
                                                        FUN_0003259c(puVar14[3],puVar14[4],pcVar6,
                                                                     puVar14[5],puVar14[6],
                                                                     iVar15 + 1,*puVar14,iVar13);
                                                      }
                                                      FUN_0003a534(param_1,local_3230,iVar7);
                                                      pcVar16 = DAT_00039700 /* "WAIT %d %d \n" */;
                                                    }
                                                    else {
                                                      puVar14[0xc] = 2;
                                                      if (__ptr != (void *)0x0) {
                                                        free(__ptr);
                                                      }
                                                      pcVar6 = strdup(pcVar6);
                                                      puVar14[0xd] = pcVar6;
                                                      pcVar16 = DAT_00039700 /* "WAIT %d %d \n" */;
                                                    }
                                                  }
                                                  goto LAB_000395d0;
                                                  }
                                                  iVar7 = strncmp(acStack_de0,DAT_00039714 /* "PASSWORD" */,8);
                                                  if (iVar7 == 0) {
                                                    do {
                                                      pcVar16 = pcVar8 + 1;
                                                      cVar3 = *pcVar8;
                                                      pcVar8 = pcVar16;
                                                    } while (cVar3 != ' ');
                                                    local_3230 = atoi(pcVar16);
                                                    do {
                                                      __s2 = pcVar16 + 1;
                                                      cVar3 = *pcVar16;
                                                      pcVar16 = __s2;
                                                    } while (cVar3 != ' ');
                                                    iVar7 = FUN_000363c8(param_1,pcVar6,local_3230,
                                                                         param_3,local_34,
                                                                         local_30.s_addr,acStack_2c,
                                                                         acStack_28,local_3178);
                                                    if (iVar7 == 0) {
                                                      return;
                                                    }
                                                    for (iVar7 = param_1[0x15]; iVar7 != 0;
                                                        iVar7 = *(int *)(iVar7 + 100)) {
                                                      thunk_FUN_0004137c(*(undefined4 *)(iVar7 + 4))
                                                      ;
                                                      FUN_00041600(*(undefined4 *)(iVar7 + 4),1);
                                                      if (local_3230 == *(int *)(iVar7 + 8)) {
                                                        pcVar8 = DAT_00039750 /* "SEND %d\n" */;
                                                        if ((*(int *)(iVar7 + 0x30) != 1) &&
                                                           (pcVar8 = DAT_00039718 /* "ERROR %d PASSWORD\n" */,
                                                           *(int *)(iVar7 + 0x30) == 0)) {
                                                          pcVar8 = (char *)param_1[3];
                                                          sVar9 = strlen(pcVar8);
                                                          iVar15 = strncmp(pcVar8,__s2,sVar9);
                                                          pcVar8 = DAT_00039718 /* "ERROR %d PASSWORD\n" */;
                                                          if (iVar15 == 0) {
                                                            *(undefined4 *)(iVar7 + 0x30) = 1;
                                                            pcVar8 = DAT_00039750 /* "SEND %d\n" */;
                                                          }
                                                        }
                                                        goto LAB_000395e0;
                                                      }
                                                    }
                                                    goto LAB_000395e4;
                                                  }
                                                  iVar7 = strncmp(acStack_de0,DAT_0003971c /* "SMS" */,3);
                                                  if (iVar7 == 0) {
                                                    memset(acStack_23c8,0,0x41);
                                                    memset(acStack_22b8,0,0x40);
                                                    memset(auStack_3174,0,DAT_00039720);
                                                    sscanf(acStack_de0,DAT_00039724 /* "%*s %d %d %64s %64s %3500c" */,&local_3230,
                                                           &local_3234,acStack_23c8,acStack_22b8,
                                                           auStack_3174);
                                                    if (*DAT_00039728 != 0) {
                                                      FUN_0003e1e4(0,DAT_00039730 /* "sms_udps_callback" */,DAT_00039734 /* "smsudps.c" */,
                                                                   DAT_00039738,DAT_0003972c /* "sendid:%d, telid:%d, pass:%s, telnum:%s, buf:%s" */,
                                                                   local_3230,local_3234,
                                                                   acStack_23c8,acStack_22b8,
                                                                   auStack_3174);
                                                    }
                                                    pcVar8 = (char *)param_1[3];
                                                    sVar9 = strlen(pcVar8);
                                                    iVar7 = strncmp(pcVar8,acStack_23c8,sVar9);
                                                    pcVar8 = DAT_00037a64 /* "ERROR %d PasswordError" */;
                                                    if (iVar7 == 0) {
                                                      iVar7 = FUN_000363c8(param_1,pcVar6,local_3230
                                                                           ,param_3,local_34,
                                                                           local_30.s_addr,
                                                                           acStack_2c,acStack_28,
                                                                           local_3178);
                                                      if (iVar7 == 0) {
                                                        return;
                                                      }
                                                      for (iVar7 = param_1[0x15]; iVar7 != 0;
                                                          iVar7 = *(int *)(iVar7 + 100)) {
                                                        if (local_3230 == *(int *)(iVar7 + 8)) {
                                                          if (iVar7 != 0) {
                                                            thunk_FUN_0004137c(*(undefined4 *)
                                                                                (iVar7 + 4));
                                                            FUN_00041600(*(undefined4 *)(iVar7 + 4),
                                                                         1);
                                                            if (*(int *)(iVar7 + *(int *)(iVar7 + 
                                                  0x60) * 4 + 0x38) != local_3234) {
                                                    local_3240 = 0;
                                                    iVar15 = iVar7;
                                                    goto LAB_00039300;
                                                  }
                                                  iVar7 = *(int *)(iVar7 + 0x30);
                                                  pcVar16 = DAT_00039700 /* "WAIT %d %d \n" */;
                                                  if (((iVar7 - 2U < 2) ||
                                                      (pcVar16 = DAT_00039704 /* "OK %d %d \n" */, iVar7 == 4)) ||
                                                     (pcVar16 = DAT_00039708 /* "ERROR %d %d \n" */, iVar7 == 5))
                                                  goto LAB_000395d0;
                                                  goto LAB_000395e4;
                                                  }
                                                  break;
                                                  }
                                                  }
                                                  pcVar8 = DAT_00039748 /* "ERROR %d too_many_sends_in_server\n" */;
                                                  if (param_1[0xd] != param_1[0xc]) {
                                                    iVar7 = FUN_000366f4(param_1,acStack_de0,
                                                                         local_3230,auStack_3174);
                                                    if (iVar7 == 0) {
                                                      return;
                                                    }
                                                    *(undefined4 *)(iVar7 + 0x30) = 1;
                                                    memcpy((void *)(iVar7 + 0x20),local_34,
                                                           local_3178);
                                                    goto LAB_0003941c;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    iVar7 = strncmp(acStack_de0,DAT_0003973c /* "MSG" */,3);
                                                    if ((iVar7 != 0) &&
                                                       (iVar7 = strncmp(acStack_de0,DAT_00039740 /* "FMSG" */,4),
                                                       iVar7 != 0)) goto LAB_000395e4;
                                                    sscanf(acStack_de0,DAT_00039744 /* "%*s %d %d " */,&local_3230,
                                                           auStack_3238);
                                                    iVar7 = FUN_000363c8(param_1,pcVar6,local_3230,
                                                                         param_3,local_34,
                                                                         local_30.s_addr,acStack_2c,
                                                                         acStack_28,local_3178);
                                                    if (iVar7 == 0) {
                                                      return;
                                                    }
                                                    for (iVar7 = param_1[0x15]; iVar7 != 0;
                                                        iVar7 = *(int *)(iVar7 + 100)) {
                                                      if (local_3230 == *(int *)(iVar7 + 8)) {
                                                        if (iVar7 != 0) {
                                                          iVar7 = *(int *)(iVar7 + 0x30);
                                                          pcVar8 = DAT_00039750 /* "SEND %d\n" */;
                                                          if (((iVar7 == 1) ||
                                                              (pcVar8 = DAT_0003974c /* "PASSWORD %d\n" */, iVar7 == 0))
                                                             || (pcVar8 = DAT_00039750 /* "SEND %d\n" */,
                                                                pcVar16 = DAT_00039700 /* "WAIT %d %d \n" */,
                                                                1 < iVar7 - 2U)) goto LAB_000395e0;
                                                          goto LAB_000395d0;
                                                        }
                                                        break;
                                                      }
                                                    }
                                                    pcVar8 = DAT_00039748 /* "ERROR %d too_many_sends_in_server\n" */;
                                                    pcVar16 = acStack_de0;
                                                    if (param_1[0xd] != param_1[0xc]) {
                                                      do {
                                                        cVar3 = *pcVar16;
                                                        pcVar8 = pcVar16 + 1;
                                                        pcVar16 = pcVar16 + 1;
                                                      } while (cVar3 != ' ');
                                                      do {
                                                        cVar3 = *pcVar8;
                                                        pcVar16 = pcVar8 + 1;
                                                        pcVar8 = pcVar8 + 1;
                                                      } while (cVar3 != ' ');
                                                      do {
                                                        pcVar8 = pcVar16 + 1;
                                                        cVar3 = *pcVar16;
                                                        pcVar16 = pcVar8;
                                                      } while (cVar3 != ' ');
                                                      sVar9 = strlen(pcVar8);
                                                      if (pcVar8[sVar9 - 1] == '\n') {
                                                        pcVar8[sVar9 - 1] = '\0';
                                                      }
                                                      FUN_000366f4(param_1,acStack_de0,local_3230,
                                                                   pcVar8);
                                                      pcVar8 = DAT_0003974c /* "PASSWORD %d\n" */;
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
  }
LAB_000395e0:
  sprintf(pcVar6,pcVar8);
LAB_000395e4:
  piVar5 = DAT_00039728;
  if ((&stack0xffffffdc)[DAT_00039754] != '\0') {
    if (*DAT_00039728 != 0) {
      FUN_0003e1e4(0,DAT_00039730 /* "sms_udps_callback" */,DAT_00039734 /* "smsudps.c" */,DAT_0003975c,DAT_00039758 /* "line%d, sendto:%s" */,
                   *(int *)(*param_1 + 0x2a4) + 1,acStack_13bc);
    }
    sVar9 = strlen(acStack_13bc);
    sVar4 = sendto(param_3,acStack_13bc,sVar9,0x40,(sockaddr *)local_34,local_3178);
    if ((sVar4 < 0) && (*piVar5 != 0)) {
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      FUN_0003e1e4(0,DAT_00039730 /* "sms_udps_callback" */,DAT_00039734 /* "smsudps.c" */,0x4e0,DAT_00039760 /* "sendto:%s" */,pcVar6);
    }
  }
  if ((param_1[0x116] != 1) && (-1 < param_1[0x115])) {
    FUN_00035c84(iVar13,param_1);
  }
  return;
  while (local_3240 = local_3240 + 1, local_3240 < 10) {
LAB_00039300:
    piVar5 = (int *)(iVar15 + 0x38);
    iVar15 = iVar15 + 4;
    if (*piVar5 == local_3234) {
      sprintf(pcVar6,DAT_0003970c /* "OK %d %d\n" */,local_3230,*piVar5);
      break;
    }
  }
  if ((local_3240 != 10) ||
     ((iVar15 = *(int *)(iVar7 + 0x30), iVar15 != 4 && iVar15 != 1 && (iVar15 != 5))))
  goto LAB_000395e4;
  FUN_00036558(param_1,iVar7,auStack_3174);
  memcpy((void *)(iVar7 + 0x20),local_34,local_3178);
LAB_0003941c:
  FUN_00036844(param_1,iVar7,local_3230,local_3234,acStack_22b8);
  goto LAB_000395e4;
}


