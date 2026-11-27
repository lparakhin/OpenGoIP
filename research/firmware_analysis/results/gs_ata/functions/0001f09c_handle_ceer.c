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


