/* 0001cd6c FUN_0001cd6c */

void FUN_0001cd6c(int param_1,char *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  char acStack_a0 [128];
  int local_20;
  int local_1c [2];
  
  if (*DAT_0001d574 == 0) {
    if ((*DAT_0001d62c != 0) && (pcVar1 = strchr(param_2,0x2c), pcVar1 != (char *)0x0)) {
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
    FUN_00044e58(param_1,param_1 + 0x2b4,param_2);
    FUN_0003202c(param_1,DAT_0001d628 /* "DISCNT CAUSE %s" */,param_2);
    FUN_0001cb98(param_1,param_2);
    FUN_00016cfc(param_1,param_2,DAT_0001d58c);
    pcVar1 = strstr(param_2,DAT_0001d5ac /* "User busy" */);
    if (((((((pcVar1 == (char *)0x0) &&
            (pcVar1 = strstr(param_2,DAT_0001d580 /* "Normal call clearing" */), pcVar1 == (char *)0x0)) &&
           (pcVar1 = strstr(param_2,DAT_0001d630 /* "Resources unavailable" */), pcVar1 == (char *)0x0)) &&
          ((pcVar1 = strstr(param_2,DAT_0001d638 /* "unspecified" */), pcVar1 == (char *)0x0 &&
           (pcVar1 = strstr(param_2,DAT_0001d588 /* "Unassigned" */), pcVar1 == (char *)0x0)))) &&
         (((pcVar1 = strstr(param_2,DAT_0001d594 /* "No route to destination" */), pcVar1 == (char *)0x0 &&
           ((pcVar1 = strstr(param_2,DAT_0001d59c /* "Channel unacceptable" */), pcVar1 == (char *)0x0 &&
            (pcVar1 = strstr(param_2,DAT_0001d5a4 /* "Operator determined barring" */), pcVar1 == (char *)0x0)))) &&
          (pcVar1 = strstr(param_2,DAT_0001d5b4 /* "No user responding" */), pcVar1 == (char *)0x0)))) &&
        ((((pcVar1 = strstr(param_2,DAT_0001d5bc /* "User alerting, no answer" */), pcVar1 == (char *)0x0 &&
           (pcVar1 = strstr(param_2,DAT_0001d5c4 /* "Call rejected" */), pcVar1 == (char *)0x0)) &&
          (pcVar1 = strstr(param_2,DAT_0001d5cc /* "Number changed" */), pcVar1 == (char *)0x0)) &&
         (((pcVar1 = strstr(param_2,DAT_0001d5d4 /* "Destination out of order" */), pcVar1 == (char *)0x0 &&
           (pcVar1 = strstr(param_2,DAT_0001d5dc /* "Invalid number" */), pcVar1 == (char *)0x0)) &&
          ((pcVar1 = strstr(param_2,DAT_0001d5e4 /* "Facility rejected" */), pcVar1 == (char *)0x0 &&
           ((pcVar1 = strstr(param_2,DAT_0001d5f4 /* "No circuit" */), pcVar1 == (char *)0x0 &&
            (pcVar1 = strstr(param_2,DAT_0001d5fc /* "Network out of order" */), pcVar1 == (char *)0x0)))))))))) &&
       ((pcVar1 = strstr(param_2,DAT_0001d604 /* "Temporary failure" */), pcVar1 == (char *)0x0 &&
        ((pcVar1 = strstr(param_2,DAT_0001d60c /* "Switching equipment congestion" */), pcVar1 == (char *)0x0 &&
         (pcVar1 = strstr(param_2,DAT_0001d614 /* "Access information discarded" */), pcVar1 == (char *)0x0)))))) {
      strstr(param_2,DAT_0001d61c /* "not available" */);
    }
    FUN_0004de34(param_1);
    return;
  }
  memset(acStack_a0,0,0x80);
  sscanf(param_2,DAT_0001d578 /* "%d,%d" */,local_1c,&local_20);
  if (local_1c[0] == 0) {
    pcVar1 = DAT_0001d580 /* "Normal call clearing" */;
    if ((local_20 != 0) && (pcVar1 = param_2, local_20 == 0x10)) {
      FUN_0004de34(param_1,DAT_0001d57c /* "ClearCall" */);
      pcVar1 = DAT_0001d580 /* "Normal call clearing" */;
    }
    strcpy(acStack_a0,pcVar1);
    goto LAB_0001d224;
  }
  if (local_20 == 0x1b) {
    strcpy(acStack_a0,DAT_0001d5d4 /* "Destination out of order" */);
    FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
    uVar2 = DAT_0001d5d8 /* "DSTOOrder" */;
  }
  else if (local_20 < 0x1c) {
    if (local_20 == 0x10) {
      strcpy(acStack_a0,DAT_0001d580 /* "Normal call clearing" */);
      FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
      uVar2 = DAT_0001d57c /* "ClearCall" */;
    }
    else if (local_20 < 0x11) {
      if (local_20 == 3) {
        strcpy(acStack_a0,DAT_0001d594 /* "No route to destination" */);
        FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
        uVar2 = DAT_0001d598 /* "NoRoute" */;
      }
      else if (local_20 < 4) {
        if (local_20 == 1) {
          strcpy(acStack_a0,DAT_0001d588 /* "Unassigned" */);
          FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
          uVar2 = DAT_0001d590 /* "UnasNUM" */;
        }
        else {
LAB_0001d1f4:
          strcpy(acStack_a0,param_2);
          FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
          uVar2 = DAT_0001d624 /* "DFRSP" */;
        }
      }
      else if (local_20 == 6) {
        strcpy(acStack_a0,DAT_0001d59c /* "Channel unacceptable" */);
        FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
        uVar2 = DAT_0001d5a0 /* "CHunacpt" */;
      }
      else {
        if (local_20 != 8) goto LAB_0001d1f4;
        strcpy(acStack_a0,DAT_0001d5a4 /* "Operator determined barring" */);
        FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
        uVar2 = DAT_0001d5a8 /* "OPDTbarring" */;
      }
    }
    else if (local_20 == 0x13) {
      strcpy(acStack_a0,DAT_0001d5bc /* "User alerting, no answer" */);
      FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
      uVar2 = DAT_0001d5c0 /* "NoAnswer" */;
    }
    else if (local_20 < 0x14) {
      if (local_20 == 0x11) {
        strcpy(acStack_a0,DAT_0001d5ac /* "User busy" */);
        FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
        uVar2 = DAT_0001d5b0 /* "Busy" */;
      }
      else {
        if (local_20 != 0x12) goto LAB_0001d1f4;
        strcpy(acStack_a0,DAT_0001d5b4 /* "No user responding" */);
        FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
        uVar2 = DAT_0001d5b8 /* "NoUserRsp" */;
      }
    }
    else if (local_20 == 0x15) {
      strcpy(acStack_a0,DAT_0001d5c4 /* "Call rejected" */);
      FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
      uVar2 = DAT_0001d5c8 /* "CallRJ" */;
    }
    else {
      if (local_20 != 0x16) goto LAB_0001d1f4;
      strcpy(acStack_a0,DAT_0001d5cc /* "Number changed" */);
      FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
      uVar2 = DAT_0001d5d0 /* "NUMChanged" */;
    }
  }
  else if (local_20 == 0x26) {
    strcpy(acStack_a0,DAT_0001d5fc /* "Network out of order" */);
    FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
    uVar2 = DAT_0001d600 /* "NETOOrder" */;
  }
  else if (local_20 < 0x27) {
    if (local_20 == 0x1d) {
      strcpy(acStack_a0,DAT_0001d5e4 /* "Facility rejected" */);
      FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
      uVar2 = DAT_0001d5e8 /* "FAReject" */;
    }
    else if (local_20 < 0x1d) {
      strcpy(acStack_a0,DAT_0001d5dc /* "Invalid number" */);
      FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
      uVar2 = DAT_0001d5e0 /* "INVNUM" */;
    }
    else if (local_20 == 0x1f) {
      strcpy(acStack_a0,DAT_0001d5ec /* "Normal, unspecified" */);
      FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
      uVar2 = DAT_0001d5f0 /* "OFFLine" */;
    }
    else {
      if (local_20 != 0x22) goto LAB_0001d1f4;
      strcpy(acStack_a0,DAT_0001d5f4 /* "No circuit" */);
      FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
      uVar2 = DAT_0001d5f8 /* "NoCC" */;
    }
  }
  else if (local_20 == 0x2b) {
    strcpy(acStack_a0,DAT_0001d614 /* "Access information discarded" */);
    FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
    uVar2 = DAT_0001d618 /* "ACSID" */;
  }
  else if (local_20 < 0x2c) {
    if (local_20 == 0x29) {
      strcpy(acStack_a0,DAT_0001d604 /* "Temporary failure" */);
      FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
      uVar2 = DAT_0001d608 /* "TMPF" */;
    }
    else {
      if (local_20 != 0x2a) goto LAB_0001d1f4;
      strcpy(acStack_a0,DAT_0001d60c /* "Switching equipment congestion" */);
      FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
      uVar2 = DAT_0001d610 /* "SWEC" */;
    }
  }
  else {
    if ((local_20 != 0x2c) && (local_20 != DAT_0001d584)) goto LAB_0001d1f4;
    strcpy(acStack_a0,DAT_0001d61c /* "not available" */);
    FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
    uVar2 = DAT_0001d620 /* "NOTAVB" */;
  }
  FUN_0004de34(param_1,uVar2,0);
LAB_0001d224:
  FUN_00044e58(param_1,param_1 + 0x2b4,acStack_a0);
  FUN_0003202c(param_1,DAT_0001d628 /* "DISCNT CAUSE %s" */,acStack_a0);
  FUN_0001cb98(param_1,acStack_a0);
  return;
}


