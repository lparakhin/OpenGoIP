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
    smb_log(param_1,DAT_0001f87c /* DISCNT CAUSE %s */,param_2);
    pcVar1 = strstr(param_2,DAT_0001f804 /* User busy */);
    if (((((((pcVar1 == (char *)0x0) &&
            (pcVar1 = strstr(param_2,DAT_0001f7d8 /* Normal call clearing */), pcVar1 == (char *)0x0)) &&
           (pcVar1 = strstr(param_2,DAT_0001f884 /* Resources unavailable */), pcVar1 == (char *)0x0)) &&
          ((pcVar1 = strstr(param_2,DAT_0001f88c /* unspecified */), pcVar1 == (char *)0x0 &&
           (pcVar1 = strstr(param_2,DAT_0001f7e4 /* Unassigned */), pcVar1 == (char *)0x0)))) &&
         (((pcVar1 = strstr(param_2,DAT_0001f7ec /* No route to destination */), pcVar1 == (char *)0x0 &&
           ((pcVar1 = strstr(param_2,DAT_0001f7f4 /* Channel unacceptable */), pcVar1 == (char *)0x0 &&
            (pcVar1 = strstr(param_2,DAT_0001f7fc /* Operator determined barring */), pcVar1 == (char *)0x0)))) &&
          (pcVar1 = strstr(param_2,DAT_0001f80c /* No user responding */), pcVar1 == (char *)0x0)))) &&
        ((((pcVar1 = strstr(param_2,DAT_0001f814 /* User alerting, no answer */), pcVar1 == (char *)0x0 &&
           (pcVar1 = strstr(param_2,DAT_0001f81c /* Call rejected */), pcVar1 == (char *)0x0)) &&
          (pcVar1 = strstr(param_2,DAT_0001f824 /* Number changed */), pcVar1 == (char *)0x0)) &&
         (((pcVar1 = strstr(param_2,DAT_0001f82c /* Destination out of order */), pcVar1 == (char *)0x0 &&
           (pcVar1 = strstr(param_2,DAT_0001f834 /* Invalid number */), pcVar1 == (char *)0x0)) &&
          ((pcVar1 = strstr(param_2,DAT_0001f83c /* Facility rejected */), pcVar1 == (char *)0x0 &&
           ((pcVar1 = strstr(param_2,DAT_0001f84c /* No circuit */), pcVar1 == (char *)0x0 &&
            (pcVar1 = strstr(param_2,DAT_0001f854 /* Network out of order */), pcVar1 == (char *)0x0)))))))))) &&
       ((pcVar1 = strstr(param_2,DAT_0001f85c /* Temporary failure */), pcVar1 == (char *)0x0 &&
        ((pcVar1 = strstr(param_2,DAT_0001f864 /* Switching equipment congestion */), pcVar1 == (char *)0x0 &&
         (pcVar1 = strstr(param_2,DAT_0001f86c /* Access information discarded */), pcVar1 == (char *)0x0)))))) {
      strstr(param_2,DAT_0001f874 /* not available */);
    }
    ata_emit_event(param_1);
    return;
  }
  memset(acStack_98,0,0x80);
  sscanf(param_2,DAT_0001f7d0 /* %d,%d */,&local_9c,&local_a0);
  if (local_9c == 0) {
    if (local_a0 == 0) {
LAB_0001f110:
      sprintf(acStack_98,DAT_0001f7d8 /* Normal call clearing */);
    }
    else {
      if (local_a0 == 0x10) {
        ata_emit_event(param_1,DAT_0001f7d4 /* ClearCall */);
        goto LAB_0001f110;
      }
      sprintf(acStack_98,DAT_0001f7dc,param_2);
    }
    emit_hangup_cause(param_1,param_1 + 0x2b4,acStack_98);
    goto LAB_0001f430;
  }
  switch(local_a0) {
  case 1:
    ata_emit_event(param_1,DAT_0001f7e0 /* UnasNUM */,0);
    pcVar1 = DAT_0001f7e4 /* Unassigned */;
    break;
  default:
    ata_emit_event(param_1,DAT_0001f878 /* DFRSP */,0);
    sprintf(acStack_98,DAT_0001f7dc,param_2);
    goto LAB_0001f414;
  case 3:
    ata_emit_event(param_1,DAT_0001f7e8 /* NoRoute */,0);
    pcVar1 = DAT_0001f7ec /* No route to destination */;
    break;
  case 6:
    ata_emit_event(param_1,DAT_0001f7f0 /* CHunacpt */,0);
    pcVar1 = DAT_0001f7f4 /* Channel unacceptable */;
    break;
  case 8:
    ata_emit_event(param_1,DAT_0001f7f8 /* OPDTbarring */,0);
    pcVar1 = DAT_0001f7fc /* Operator determined barring */;
    break;
  case 0x10:
    ata_emit_event(param_1,DAT_0001f7d4 /* ClearCall */,0);
    pcVar1 = DAT_0001f7d8 /* Normal call clearing */;
    break;
  case 0x11:
    ata_emit_event(param_1,DAT_0001f800 /* Busy */,0);
    pcVar1 = DAT_0001f804 /* User busy */;
    break;
  case 0x12:
    ata_emit_event(param_1,DAT_0001f808 /* NoUserRsp */,0);
    pcVar1 = DAT_0001f80c /* No user responding */;
    break;
  case 0x13:
    ata_emit_event(param_1,DAT_0001f810 /* NoAnswer */,0);
    pcVar1 = DAT_0001f814 /* User alerting, no answer */;
    break;
  case 0x15:
    ata_emit_event(param_1,DAT_0001f818 /* CallRJ */,0);
    pcVar1 = DAT_0001f81c /* Call rejected */;
    break;
  case 0x16:
    ata_emit_event(param_1,DAT_0001f820 /* NUMChanged */,0);
    pcVar1 = DAT_0001f824 /* Number changed */;
    break;
  case 0x1b:
    ata_emit_event(param_1,DAT_0001f828 /* DSTOOrder */,0);
    pcVar1 = DAT_0001f82c /* Destination out of order */;
    break;
  case 0x1c:
    ata_emit_event(param_1,DAT_0001f830 /* INVNUM */,0);
    pcVar1 = DAT_0001f834 /* Invalid number */;
    break;
  case 0x1d:
    ata_emit_event(param_1,DAT_0001f838 /* FAReject */,0);
    pcVar1 = DAT_0001f83c /* Facility rejected */;
    break;
  case 0x1f:
    ata_emit_event(param_1,DAT_0001f840 /* OFFLine */,0);
    pcVar1 = DAT_0001f844 /* Normal, unspecified */;
    break;
  case 0x22:
    ata_emit_event(param_1,DAT_0001f848 /* NoCC */,0);
    pcVar1 = DAT_0001f84c /* No circuit */;
    break;
  case 0x26:
    ata_emit_event(param_1,DAT_0001f850 /* NETOOrder */,0);
    pcVar1 = DAT_0001f854 /* Network out of order */;
    break;
  case 0x29:
    ata_emit_event(param_1,DAT_0001f858 /* TMPF */,0);
    pcVar1 = DAT_0001f85c /* Temporary failure */;
    break;
  case 0x2a:
    ata_emit_event(param_1,DAT_0001f860 /* SWEC */,0);
    pcVar1 = DAT_0001f864 /* Switching equipment congestion */;
    break;
  case 0x2b:
    ata_emit_event(param_1,DAT_0001f868 /* ACSID */,0);
    pcVar1 = DAT_0001f86c /* Access information discarded */;
    break;
  case 0x2c:
    ata_emit_event(param_1,DAT_0001f870 /* NOTAVB */,0);
    pcVar1 = DAT_0001f874 /* not available */;
  }
  sprintf(acStack_98,pcVar1);
LAB_0001f414:
  emit_hangup_cause(param_1,param_1 + 0x2b4,acStack_98);
LAB_0001f430:
  smb_log(param_1,DAT_0001f87c /* DISCNT CAUSE %s */,acStack_98);
  return;
}


