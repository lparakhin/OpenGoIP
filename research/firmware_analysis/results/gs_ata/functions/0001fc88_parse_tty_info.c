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


