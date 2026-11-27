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
  
  __debug_log(4,DAT_0001a844 /* process_ipin_info */,DAT_0001a848 /* callback.c */,DAT_0001a84c,DAT_0001a840,param_1);
  iVar3 = strncmp(param_1,DAT_0001a850 /* NETDOWN */,7);
  if ((iVar3 == 0) || (iVar3 = strncmp(param_1,DAT_0001a854 /* UNPLUG */,6), iVar3 == 0)) {
    piVar2 = DAT_0001a858;
    set_watchdog_state(DAT_0001a85c /* 100 */);
    iVar3 = 0;
    pcVar6 = extraout_r1;
    if (0 < *piVar2) {
      do {
        iVar4 = get_channel_by_id(iVar3,pcVar6);
        pcVar6 = DAT_0001a854 /* UNPLUG */;
        if (iVar4 != 0) {
          ata_emit_event();
          *(undefined4 *)(iVar4 + 0x2b0) = 0;
          snprintf(acStack_38,0x20,DAT_0001a860 /* STATUS_LINE%d */,iVar3);
          setsyscfg(acStack_38,DAT_0001a864 /* DOWN */);
          pcVar6 = extraout_r1_00;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *piVar2);
      return;
    }
    return;
  }
  iVar3 = strncmp(param_1,DAT_0001a868 /* PLUG */,4);
  piVar2 = DAT_0001a858;
  if (iVar3 == 0) {
    set_watchdog_state(DAT_0001a85c /* 100 */);
    iVar3 = 0;
    pcVar6 = extraout_r1_01;
    if (0 < *piVar2) {
      do {
        iVar4 = get_channel_by_id(iVar3,pcVar6);
        iVar3 = iVar3 + 1;
        pcVar6 = DAT_0001a868 /* PLUG */;
        if (iVar4 != 0) {
          ata_emit_event(iVar4,DAT_0001a868 /* PLUG */,0);
          pcVar6 = extraout_r1_02;
        }
      } while (iVar3 < *piVar2);
      return;
    }
    return;
  }
  iVar3 = strncmp(param_1,DAT_0001a86c /* LAN_UP */,4);
  piVar2 = DAT_0001a858;
  if (iVar3 == 0) {
    set_watchdog_state(DAT_0001a85c /* 100 */);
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
    __debug_log(4,DAT_0001a844 /* process_ipin_info */,DAT_0001a848 /* callback.c */,DAT_0001a878,DAT_0001a874 /* id=%d */,iVar3);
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
    iVar3 = strncmp(param_1,DAT_0001a87c /* +CMGS= */,6);
    if (iVar3 == 0) {
      pcVar6 = strchr(param_1,0x20);
      if (pcVar6 == (char *)0x0) {
        return;
      }
      *pcVar6 = '\0';
      sprintf(acStack_138,DAT_0001a880 /* AT%s */,param_1);
      gsm_push_command2(iVar4,acStack_138,500,0,0xd);
      *(undefined4 *)(iVar4 + 0x180) = 3;
    }
    else {
      iVar3 = strncmp(param_1,DAT_0001a888 /* +CNMA */,5);
      if (iVar3 != 0) {
        sprintf(acStack_138,DAT_0001a880 /* AT%s */,param_1);
        gsm_push_command(iVar4,acStack_138,0xffffffff);
        return;
      }
      sprintf(acStack_138,DAT_0001a880 /* AT%s */,param_1);
    }
  }
  else {
    iVar3 = strncasecmp(param_1,DAT_0001a890 /* ALL_SIM_EXP_RESET */,0x11);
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
    iVar3 = strncasecmp(param_1,DAT_0001a894 /* SIM_EXP_RESET */,0xd);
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
    iVar3 = strncasecmp(param_1,DAT_0001a898 /* SMS_RESET */,9);
    if (iVar3 == 0) {
      iVar3 = atoi(param_1 + 9);
      iVar3 = get_channel_by_id(iVar3 + -1);
      if (iVar3 != 0) {
        sms_limit_reset(*(undefined4 *)(iVar3 + 0x2a4));
        return;
      }
      return;
    }
    iVar3 = strncmp(param_1,DAT_0001a89c /* SMS_LIMIT_SET */,0xd);
    if (iVar3 == 0) {
      iVar3 = atoi(param_1 + 0xd);
      iVar3 = get_channel_by_id(iVar3 + -1);
      if (iVar3 != 0) {
        sms_limit_config(*(undefined4 *)(iVar3 + 0x2a4));
        return;
      }
      return;
    }
    iVar3 = strncasecmp(param_1,DAT_0001a8a0 /* GSM_BSTLST_GET */,0xe);
    if (iVar3 == 0) {
      iVar3 = atoi(param_1 + 0xe);
      iVar3 = get_channel_by_id(iVar3 + -1);
      if (iVar3 != 0) {
        basest_list_get2(*(undefined4 *)(iVar3 + 0x5ac));
        return;
      }
      return;
    }
    iVar3 = strncasecmp(param_1,DAT_0001a8a4 /* GSM_OPER_GET */,0xc);
    if (iVar3 != 0) {
      iVar3 = strncmp(param_1,DAT_0001a8b0 /* SMS_DEBUG */,9);
      if (iVar3 == 0) {
        iVar3 = atoi(param_1 + 10);
        *DAT_0001a8b4 = iVar3;
        __debug_log(4,DAT_0001a844 /* process_ipin_info */,DAT_0001a848 /* callback.c */,DAT_0001a8bc,DAT_0001a8b8 /* smslog=%d */,iVar3);
        return;
      }
      iVar3 = strncasecmp(param_1,DAT_0001a8c0 /* SMS */,3);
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
          snprintf(acStack_158,0x20,DAT_0001a8c4 /* LINE%d_SEND_SMS_STATUS */,*(int *)(iVar4 + 0x2ac) + 1);
          __debug_log(4,DAT_0001a844 /* process_ipin_info */,DAT_0001a848 /* callback.c */,DAT_0001a8cc,DAT_0001a8c8 /* telnum:%s, msg:%s, line:%s */,pcVar10,pcVar6 + 1,
                      acStack_158);
          setsyscfg(acStack_158,DAT_0001a8d0 /* STARTED */);
          iVar3 = *(int *)(iVar4 + 0x5ac);
          *(undefined4 *)(iVar3 + 0x1b0) = 1;
          start_timer(*(undefined4 *)(iVar3 + 0x15c),1);
          iVar3 = *(int *)(iVar4 + 0x5ac);
          smb_log(*(undefined4 *)(iVar3 + 0x10c),DAT_0001a8c0 /* SMS */);
          (**(code **)(iVar3 + 0x8f4))(iVar3,pcVar10,pcVar6 + 1,0,0);
          return;
        }
        setsyscfg(acStack_158,DAT_0001a8d4 /* DONE */);
        snprintf(acStack_158,0x20,DAT_0001a8d8 /* LINE%d_SEND_SMS_ERROR */,iVar3);
      }
      else {
        iVar3 = strncasecmp(param_1,DAT_0001a8dc /* USSD */,4);
        if ((iVar3 != 0) && (iVar3 = strncasecmp(param_1,DAT_0001a8e0 /* USET */,4), iVar3 != 0)) {
          iVar3 = strcmp(param_1,DAT_0001a900 /* IPPSTART */);
          uVar5 = DAT_0001a904 /* IPPStart */;
          if ((iVar3 == 0) ||
             (iVar3 = strcmp(param_1,DAT_0001a908 /* TRUNKSTART */), uVar5 = DAT_0001a90c /* TrunkStart */, iVar3 == 0)) {
            emit_event_to_all_channels(0xffffffff,uVar5,0);
            return;
          }
          iVar3 = strncmp(param_1,DAT_0001a910 /* MCTL */,4);
          if (iVar3 == 0) {
            handle_modules_ctl();
            return;
          }
          iVar3 = strncmp(param_1,DAT_0001a914 /* IMEISET */,7);
          if (iVar3 == 0) {
            handle_imei_setting();
            return;
          }
          iVar3 = strncmp(param_1,DAT_0001a918 /* MRB */,3);
          if (iVar3 == 0) {
            iVar3 = atoi(param_1 + 3);
            iVar3 = get_channel_by_id(iVar3 + -1);
            if (iVar3 == 0) {
              return;
            }
            iVar3 = *(int *)(iVar3 + 0x5ac);
          }
          else {
            iVar3 = strncmp(param_1,DAT_0001a91c /* GSM_BST_SAVE */,0xc);
            if (iVar3 == 0) {
              handle_basest_save();
              return;
            }
            iVar3 = strncmp(param_1,DAT_0001a920 /* DSPSTART */,8);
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
            iVar3 = strncmp(param_1,DAT_0001a944 /* M_LIMIT */,7);
            if (iVar3 == 0) {
              lVar8 = strtol(param_1 + 7,(char **)0x0,0);
              __debug_log(4,DAT_0001a844 /* process_ipin_info */,DAT_0001a848 /* callback.c */,DAT_0001a94c,DAT_0001a948 /* limit=%d */,lVar8);
              machine_limit_reset(lVar8);
                    /* WARNING: Subroutine does not return */
              exit(0);
            }
            iVar3 = strncmp(param_1,DAT_0001a950 /* DIAL */,4);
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
            iVar3 = strncmp(param_1,DAT_0001a954 /* URL */,3);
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
            iVar3 = strncmp(param_1,DAT_0001a95c /* GSM_DEBUG */,9);
            if (iVar3 == 0) {
              gsm_debug_parser(param_1 + 10);
              return;
            }
            iVar3 = strncmp(param_1,DAT_0001a960 /* CHANNEL_DEBUG */,0xd);
            if (iVar3 == 0) {
              iVar3 = atoi(param_1 + 0xe);
              *DAT_0001a964 = iVar3;
              return;
            }
            iVar3 = strncmp(param_1,DAT_0001a968 /* SIP_DEBUG */,9);
            if (iVar3 == 0) {
              iVar3 = get_channel_by_id();
              if (iVar3 != 0) {
                sVar7 = strlen(param_1);
                unix_write(iVar3,param_1,sVar7);
                return;
              }
              return;
            }
            iVar3 = strncmp(param_1,DAT_0001a96c /* SMB_DEBUG */,9);
            if (iVar3 == 0) {
              iVar3 = get_channel_by_id();
              if (iVar3 != 0) {
                sVar7 = strlen(param_1);
                smb_write(iVar3,param_1 + 4,sVar7 - 4);
                return;
              }
              return;
            }
            iVar3 = strncasecmp(param_1,DAT_0001a970 /* SIM_ACD_RESET */,0xd);
            if (iVar3 == 0) {
              atoi(param_1 + 0xd);
              handle_asr_acd_reset();
              return;
            }
            iVar3 = strncasecmp(param_1,DAT_0001a974 /* NTP_SYNC */,8);
            if (iVar3 == 0) {
              all_lines_set_rct();
              return;
            }
            iVar3 = strncasecmp(param_1,DAT_0001a978 /* SIMNUM */,6);
            if (iVar3 == 0) {
              sim_num_query();
              return;
            }
            iVar3 = strncasecmp(param_1,DAT_0001a97c /* CFG */,3);
            if (iVar3 == 0) {
              syscfg_handler(param_1 + 3);
              return;
            }
            iVar3 = strncasecmp(param_1,DAT_0001a980 /* L_LIMIT_RST */,0xb);
            if (iVar3 == 0) {
              handle_line_limit_reset(param_1 + 0xb);
              return;
            }
            iVar3 = strncmp(param_1,DAT_0001a984 /* MHRB */,4);
            if (iVar3 != 0) {
              iVar3 = strncmp(param_1,DAT_0001a98c /* DISMS */,5);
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
                iVar3 = strncmp(param_1,DAT_0001a990 /* DOSMS */,5);
                if (iVar3 != 0) {
                  iVar3 = strncmp(param_1,DAT_0001a994 /* PDU */,3);
                  if (iVar3 == 0) {
                    iVar3 = get_channel_by_id();
                    iVar4 = *(int *)(iVar3 + 0x5bc);
                    memset((void *)(iVar4 + 0x8ac),0,DAT_0001a998);
                    pdu_decode_to_utf8(param_1 + 3,(void *)(iVar4 + 0x8ac));
                    save_sms(iVar3,iVar4 + 0x8bc,iVar4 + 0x91a,0);
                    return;
                  }
                  iVar3 = strncmp(param_1,DAT_0001a99c /* FLCT */,4);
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
          ata_emit_event(iVar3,DAT_0001a988 /* GSMDiscnt */,0);
          return;
        }
        iVar3 = atoi(param_1 + 4);
        iVar4 = get_channel_by_id(iVar3 + -1);
        if (iVar4 != 0) {
          snprintf(acStack_158,0x20,DAT_0001a8c4 /* LINE%d_SEND_SMS_STATUS */,*(int *)(iVar4 + 0x2ac) + 1);
          sVar7 = strlen(param_1);
          uVar5 = DAT_0001a8e4 /* ussdcmd:%s line:%s */;
          if (param_1[sVar7 - 1] == ' ') {
            param_1[sVar7 - 1] = '\0';
          }
          __debug_log(4,DAT_0001a844 /* process_ipin_info */,DAT_0001a848 /* callback.c */,DAT_0001a8e8,uVar5,param_1 + 7,acStack_158);
          setsyscfg(acStack_158,DAT_0001a8d0 /* STARTED */);
          iVar3 = *(int *)(iVar4 + 0x5ac);
          *(undefined4 *)(iVar3 + 0x1b4) = 1;
          start_timer(*(undefined4 *)(iVar3 + 0x15c));
          if (*(int *)(iVar4 + 0x2ac) < 0x10) {
            iVar3 = strncasecmp(param_1,DAT_0001a8dc /* USSD */,4);
          }
          else {
            gsm_push_command(*(undefined4 *)(iVar4 + 0x5ac),DAT_0001a8ec /* AT+CSQ */,DAT_0001a8f0);
            iVar3 = strncasecmp(param_1,DAT_0001a8dc /* USSD */,4);
          }
          iVar4 = *(int *)(iVar4 + 0x5ac);
          if (iVar3 == 0) {
            do_ussd_atcmd(iVar4,param_1 + 7,0xffffffff);
            return;
          }
          goto LAB_0001a208;
        }
        setsyscfg(acStack_158,DAT_0001a8d4 /* DONE */);
        snprintf(acStack_158,0x20,DAT_0001a8d8 /* LINE%d_SEND_SMS_ERROR */,iVar3);
      }
      setsyscfg(acStack_158,DAT_0001a8fc /* LINE_ERROR */);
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


