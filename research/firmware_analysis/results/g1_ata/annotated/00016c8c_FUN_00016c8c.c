/* 00016c8c FUN_00016c8c */

void FUN_00016c8c(int param_1,char *param_2)

{
  char *pcVar1;
  int local_9c;
  int local_98;
  char acStack_94 [128];
  
  if (*DAT_00017374 == 0) {
    FUN_00032de4(param_1,param_1 + 0x2ac,param_2);
    FUN_00025d08(param_1,DAT_00017388 /* "DISCNT CAUSE %s" */,param_2);
    FUN_00016a9c(param_1,param_2);
    pcVar1 = strstr(param_2,DAT_000173b0 /* "User busy" */);
    if (((((((pcVar1 == (char *)0x0) &&
            (pcVar1 = strstr(param_2,DAT_00017380 /* "Normal call clearing" */), pcVar1 == (char *)0x0)) &&
           (pcVar1 = strstr(param_2,DAT_00017428 /* "Resources unavailable" */), pcVar1 == (char *)0x0)) &&
          ((pcVar1 = strstr(param_2,DAT_00017430 /* "unspecified" */), pcVar1 == (char *)0x0 &&
           (pcVar1 = strstr(param_2,DAT_00017390 /* "Unassigned" */), pcVar1 == (char *)0x0)))) &&
         (((pcVar1 = strstr(param_2,DAT_00017398 /* "No route to destination" */), pcVar1 == (char *)0x0 &&
           ((pcVar1 = strstr(param_2,DAT_000173a0 /* "Channel unacceptable" */), pcVar1 == (char *)0x0 &&
            (pcVar1 = strstr(param_2,DAT_000173a8 /* "Operator determined barring" */), pcVar1 == (char *)0x0)))) &&
          (pcVar1 = strstr(param_2,DAT_000173b8 /* "No user responding" */), pcVar1 == (char *)0x0)))) &&
        ((((pcVar1 = strstr(param_2,DAT_000173c0 /* "User alerting, no answer" */), pcVar1 == (char *)0x0 &&
           (pcVar1 = strstr(param_2,DAT_000173c8 /* "Call rejected" */), pcVar1 == (char *)0x0)) &&
          (pcVar1 = strstr(param_2,DAT_000173d0 /* "Number changed" */), pcVar1 == (char *)0x0)) &&
         (((pcVar1 = strstr(param_2,DAT_000173d8 /* "Destination out of order" */), pcVar1 == (char *)0x0 &&
           (pcVar1 = strstr(param_2,DAT_000173e0 /* "Invalid number" */), pcVar1 == (char *)0x0)) &&
          ((pcVar1 = strstr(param_2,DAT_000173e8 /* "Facility rejected" */), pcVar1 == (char *)0x0 &&
           ((pcVar1 = strstr(param_2,DAT_000173f8 /* "No circuit" */), pcVar1 == (char *)0x0 &&
            (pcVar1 = strstr(param_2,DAT_00017400 /* "Network out of order" */), pcVar1 == (char *)0x0)))))))))) &&
       ((pcVar1 = strstr(param_2,DAT_00017408 /* "Temporary failure" */), pcVar1 == (char *)0x0 &&
        ((pcVar1 = strstr(param_2,DAT_00017410 /* "Switching equipment congestion" */), pcVar1 == (char *)0x0 &&
         (pcVar1 = strstr(param_2,DAT_00017418 /* "Access information discarded" */), pcVar1 == (char *)0x0)))))) {
      strstr(param_2,DAT_00017420 /* "not available" */);
    }
    FUN_0003b0d4(param_1);
    return;
  }
  memset(acStack_94,0,0x80);
  sscanf(param_2,DAT_00017378 /* "%d,%d" */,&local_98,&local_9c);
  if (local_98 == 0) {
    if (local_9c == 0) {
LAB_00016d00:
      sprintf(acStack_94,DAT_00017380 /* "Normal call clearing" */);
    }
    else {
      if (local_9c == 0x10) {
        FUN_0003b0d4(param_1,DAT_0001737c /* "ClearCall" */);
        goto LAB_00016d00;
      }
      sprintf(acStack_94,DAT_00017384,param_2);
    }
    FUN_00032de4(param_1,param_1 + 0x2ac,acStack_94);
    FUN_00025d08(param_1,DAT_00017388 /* "DISCNT CAUSE %s" */,acStack_94);
    goto LAB_00017040;
  }
  switch(local_9c) {
  case 1:
    FUN_0003b0d4(param_1,DAT_0001738c /* "UnasNUM" */,0);
    pcVar1 = DAT_00017390 /* "Unassigned" */;
    break;
  default:
    FUN_0003b0d4(param_1,DAT_00017424 /* "DFRSP" */,0);
    sprintf(acStack_94,DAT_00017384,param_2);
    goto LAB_00017014;
  case 3:
    FUN_0003b0d4(param_1,DAT_00017394 /* "NoRoute" */,0);
    pcVar1 = DAT_00017398 /* "No route to destination" */;
    break;
  case 6:
    FUN_0003b0d4(param_1,DAT_0001739c /* "CHunacpt" */,0);
    pcVar1 = DAT_000173a0 /* "Channel unacceptable" */;
    break;
  case 8:
    FUN_0003b0d4(param_1,DAT_000173a4 /* "OPDTbarring" */,0);
    pcVar1 = DAT_000173a8 /* "Operator determined barring" */;
    break;
  case 0x10:
    FUN_0003b0d4(param_1,DAT_0001737c /* "ClearCall" */,0);
    pcVar1 = DAT_00017380 /* "Normal call clearing" */;
    break;
  case 0x11:
    FUN_0003b0d4(param_1,DAT_000173ac /* "Busy" */,0);
    pcVar1 = DAT_000173b0 /* "User busy" */;
    break;
  case 0x12:
    FUN_0003b0d4(param_1,DAT_000173b4 /* "NoUserRsp" */,0);
    pcVar1 = DAT_000173b8 /* "No user responding" */;
    break;
  case 0x13:
    FUN_0003b0d4(param_1,DAT_000173bc /* "NoAnswer" */,0);
    pcVar1 = DAT_000173c0 /* "User alerting, no answer" */;
    break;
  case 0x15:
    FUN_0003b0d4(param_1,DAT_000173c4 /* "CallRJ" */,0);
    pcVar1 = DAT_000173c8 /* "Call rejected" */;
    break;
  case 0x16:
    FUN_0003b0d4(param_1,DAT_000173cc /* "NUMChanged" */,0);
    pcVar1 = DAT_000173d0 /* "Number changed" */;
    break;
  case 0x1b:
    FUN_0003b0d4(param_1,DAT_000173d4 /* "DSTOOrder" */,0);
    pcVar1 = DAT_000173d8 /* "Destination out of order" */;
    break;
  case 0x1c:
    FUN_0003b0d4(param_1,DAT_000173dc /* "INVNUM" */,0);
    pcVar1 = DAT_000173e0 /* "Invalid number" */;
    break;
  case 0x1d:
    FUN_0003b0d4(param_1,DAT_000173e4 /* "FAReject" */,0);
    pcVar1 = DAT_000173e8 /* "Facility rejected" */;
    break;
  case 0x1f:
    FUN_0003b0d4(param_1,DAT_000173ec /* "OFFLine" */,0);
    pcVar1 = DAT_000173f0 /* "Normal, unspecified" */;
    break;
  case 0x22:
    FUN_0003b0d4(param_1,DAT_000173f4 /* "NoCC" */,0);
    pcVar1 = DAT_000173f8 /* "No circuit" */;
    break;
  case 0x26:
    FUN_0003b0d4(param_1,DAT_000173fc /* "NETOOrder" */,0);
    pcVar1 = DAT_00017400 /* "Network out of order" */;
    break;
  case 0x29:
    FUN_0003b0d4(param_1,DAT_00017404 /* "TMPF" */,0);
    pcVar1 = DAT_00017408 /* "Temporary failure" */;
    break;
  case 0x2a:
    FUN_0003b0d4(param_1,DAT_0001740c /* "SWEC" */,0);
    pcVar1 = DAT_00017410 /* "Switching equipment congestion" */;
    break;
  case 0x2b:
    FUN_0003b0d4(param_1,DAT_00017414 /* "ACSID" */,0);
    pcVar1 = DAT_00017418 /* "Access information discarded" */;
    break;
  case 0x2c:
    FUN_0003b0d4(param_1,DAT_0001741c /* "NOTAVB" */,0);
    pcVar1 = DAT_00017420 /* "not available" */;
  }
  sprintf(acStack_94,pcVar1);
LAB_00017014:
  FUN_00032de4(param_1,param_1 + 0x2ac,acStack_94);
  FUN_00025d08(param_1,DAT_00017388 /* "DISCNT CAUSE %s" */,acStack_94);
LAB_00017040:
  FUN_00016a9c(param_1,acStack_94);
  return;
}


