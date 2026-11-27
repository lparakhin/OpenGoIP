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
          emit_event_to_gsm(param_1,DAT_0001dff8 /* GSMInUsed */,0);
          uVar4 = DAT_0001dff8 /* GSMInUsed */;
          goto LAB_0001dfe8;
        }
        *(undefined1 *)(param_2 + 0x229) = 0;
        if ((*DAT_0001e000 != 0) && (*(int *)(param_1 + 0x65c) != 0)) {
          return;
        }
        iVar2 = disable_in(param_1);
        if (iVar2 != 0) {
          pcVar1 = (char *)getsyscfg(DAT_0001e004 /* GSM_DISIN_HDL_IGN */);
          if (pcVar1 != (char *)0x0) {
            iVar2 = strcmp(pcVar1,DAT_0001e008);
LAB_0001df8c:
            if (iVar2 == 0) {
              return;
            }
          }
LAB_0001df94:
          ata_emit_event(param_1,DAT_0001e00c /* GSMDropCall */,0);
LAB_0001dfac:
          gsm_push_command3(param_2,1,0xffffffff);
          return;
        }
LAB_0001dcf8:
        emit_event_to_gsm(param_1,DAT_0001e014 /* GSMIncoming */,0);
LAB_0001dfd0:
        iVar2 = 0;
        uVar4 = DAT_0001e014 /* GSMIncoming */;
        goto LAB_0001dfe8;
      }
LAB_0001dc84:
      *(undefined1 *)(param_2 + 0x229) = 0;
      emit_event_to_gsm(param_1,DAT_0001e010 /* GSMInCall */,0);
    }
    else {
      if (param_4 != 3) {
        return;
      }
      sscanf(param_3 + 6,DAT_0001e018 /* %d,%d,%d */,auStack_1c,&local_20,&local_24);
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
          pcVar1 = (char *)getsyscfg(DAT_0001e004 /* GSM_DISIN_HDL_IGN */);
          if (pcVar1 != (char *)0x0) {
            iVar2 = strcmp(pcVar1,DAT_0001e008);
            goto LAB_0001df8c;
          }
          goto LAB_0001df94;
        }
        emit_event_to_gsm(param_1,DAT_0001e014 /* GSMIncoming */,0);
        goto LAB_0001dfd0;
      }
      *(undefined1 *)(param_2 + 0x229) = 0;
      emit_event_to_gsm(param_1,DAT_0001e010 /* GSMInCall */,0);
    }
    iVar2 = 0;
    uVar4 = DAT_0001e04c /* GSMInCalling */;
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
              pcVar1 = (char *)getsyscfg(DAT_0001e004 /* GSM_DISIN_HDL_IGN */);
              if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_0001e008), iVar2 == 0)) {
                return;
              }
              ata_emit_event(param_1,DAT_0001e00c /* GSMDropCall */,0);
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
        iVar2 = strncmp((char *)(param_2 + 0x1d8),DAT_0001dffc /* G610 */,4);
        if ((iVar2 == 0) || (*DAT_0001e020 != 0)) {
          if (*(int *)(param_2 + 0x220) != 0) {
            gsm_push_command(param_2,DAT_0001e024 /* AT+GTSET="SMSNUM",2 */,1000);
            uVar4 = DAT_0001e028 /* AT+QCFG="SIM/Type",1 */;
            if ((*DAT_0001e000 == 0) &&
               (uVar4 = DAT_0001e030 /* AT+GTSET="SIMPIPE",2 */, DAT_0001e02c != (*(uint *)(param_2 + 0x17c) & 0xffff))) {
              uVar4 = DAT_0001e034 /* AT+GTSET="SIMPIPE",1 */;
            }
            gsm_push_command(param_2,uVar4,2000);
          }
          if (*DAT_0001e020 == 0) {
            uVar5 = DAT_0001e040;
            uVar4 = DAT_0001e03c /* AT+CFUN=1,1 */;
            if (*DAT_0001e000 == 0) {
              uVar5 = 0xffffffff;
              uVar4 = DAT_0001e044 /* AT+CFUN=15 */;
            }
            gsm_push_command(param_2,uVar4,uVar5);
          }
          else {
            ata_emit_event(param_2,DAT_0001e038 /* GSMDLReboot */,0);
          }
          if (*(char *)(param_2 + 0x22a) != '\0') {
            start_timer(*(undefined4 *)(param_2 + 0x164),0xffffffff);
          }
          gsm_logout(param_2);
        }
        else {
          ata_emit_event(param_2,DAT_0001e048 /* GSMDiscnt */);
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
    uVar4 = DAT_0001dff8 /* GSMInUsed */;
    goto LAB_0001dfe8;
  }
LAB_0001dda0:
  uVar4 = DAT_0001e01c /* GSMIdle */;
  *(char *)(param_2 + 0x229) = (char)iVar2;
  emit_event_to_gsm(param_1,uVar4,iVar2);
  uVar4 = DAT_0001e01c /* GSMIdle */;
LAB_0001dfe8:
  ata_emit_event(param_1,uVar4,iVar2);
  return;
}


