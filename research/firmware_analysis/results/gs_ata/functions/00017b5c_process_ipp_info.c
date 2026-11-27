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


