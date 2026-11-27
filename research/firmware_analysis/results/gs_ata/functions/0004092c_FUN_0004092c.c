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


