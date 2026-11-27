/* 00016c8c FUN_00016c8c */

void FUN_00016c8c(int param_1,char *param_2)

{
  char *pcVar1;
  int local_9c;
  int local_98;
  char acStack_94 [128];
  
  if (*DAT_00017374 == 0) {
    FUN_00032de4(param_1,param_1 + 0x2ac,param_2);
    FUN_00025d08(param_1,DAT_00017388,param_2);
    FUN_00016a9c(param_1,param_2);
    pcVar1 = strstr(param_2,DAT_000173b0);
    if (((((((pcVar1 == (char *)0x0) &&
            (pcVar1 = strstr(param_2,DAT_00017380), pcVar1 == (char *)0x0)) &&
           (pcVar1 = strstr(param_2,DAT_00017428), pcVar1 == (char *)0x0)) &&
          ((pcVar1 = strstr(param_2,DAT_00017430), pcVar1 == (char *)0x0 &&
           (pcVar1 = strstr(param_2,DAT_00017390), pcVar1 == (char *)0x0)))) &&
         (((pcVar1 = strstr(param_2,DAT_00017398), pcVar1 == (char *)0x0 &&
           ((pcVar1 = strstr(param_2,DAT_000173a0), pcVar1 == (char *)0x0 &&
            (pcVar1 = strstr(param_2,DAT_000173a8), pcVar1 == (char *)0x0)))) &&
          (pcVar1 = strstr(param_2,DAT_000173b8), pcVar1 == (char *)0x0)))) &&
        ((((pcVar1 = strstr(param_2,DAT_000173c0), pcVar1 == (char *)0x0 &&
           (pcVar1 = strstr(param_2,DAT_000173c8), pcVar1 == (char *)0x0)) &&
          (pcVar1 = strstr(param_2,DAT_000173d0), pcVar1 == (char *)0x0)) &&
         (((pcVar1 = strstr(param_2,DAT_000173d8), pcVar1 == (char *)0x0 &&
           (pcVar1 = strstr(param_2,DAT_000173e0), pcVar1 == (char *)0x0)) &&
          ((pcVar1 = strstr(param_2,DAT_000173e8), pcVar1 == (char *)0x0 &&
           ((pcVar1 = strstr(param_2,DAT_000173f8), pcVar1 == (char *)0x0 &&
            (pcVar1 = strstr(param_2,DAT_00017400), pcVar1 == (char *)0x0)))))))))) &&
       ((pcVar1 = strstr(param_2,DAT_00017408), pcVar1 == (char *)0x0 &&
        ((pcVar1 = strstr(param_2,DAT_00017410), pcVar1 == (char *)0x0 &&
         (pcVar1 = strstr(param_2,DAT_00017418), pcVar1 == (char *)0x0)))))) {
      strstr(param_2,DAT_00017420);
    }
    FUN_0003b0d4(param_1);
    return;
  }
  memset(acStack_94,0,0x80);
  sscanf(param_2,DAT_00017378,&local_98,&local_9c);
  if (local_98 == 0) {
    if (local_9c == 0) {
LAB_00016d00:
      sprintf(acStack_94,DAT_00017380);
    }
    else {
      if (local_9c == 0x10) {
        FUN_0003b0d4(param_1,DAT_0001737c);
        goto LAB_00016d00;
      }
      sprintf(acStack_94,DAT_00017384,param_2);
    }
    FUN_00032de4(param_1,param_1 + 0x2ac,acStack_94);
    FUN_00025d08(param_1,DAT_00017388,acStack_94);
    goto LAB_00017040;
  }
  switch(local_9c) {
  case 1:
    FUN_0003b0d4(param_1,DAT_0001738c,0);
    pcVar1 = DAT_00017390;
    break;
  default:
    FUN_0003b0d4(param_1,DAT_00017424,0);
    sprintf(acStack_94,DAT_00017384,param_2);
    goto LAB_00017014;
  case 3:
    FUN_0003b0d4(param_1,DAT_00017394,0);
    pcVar1 = DAT_00017398;
    break;
  case 6:
    FUN_0003b0d4(param_1,DAT_0001739c,0);
    pcVar1 = DAT_000173a0;
    break;
  case 8:
    FUN_0003b0d4(param_1,DAT_000173a4,0);
    pcVar1 = DAT_000173a8;
    break;
  case 0x10:
    FUN_0003b0d4(param_1,DAT_0001737c,0);
    pcVar1 = DAT_00017380;
    break;
  case 0x11:
    FUN_0003b0d4(param_1,DAT_000173ac,0);
    pcVar1 = DAT_000173b0;
    break;
  case 0x12:
    FUN_0003b0d4(param_1,DAT_000173b4,0);
    pcVar1 = DAT_000173b8;
    break;
  case 0x13:
    FUN_0003b0d4(param_1,DAT_000173bc,0);
    pcVar1 = DAT_000173c0;
    break;
  case 0x15:
    FUN_0003b0d4(param_1,DAT_000173c4,0);
    pcVar1 = DAT_000173c8;
    break;
  case 0x16:
    FUN_0003b0d4(param_1,DAT_000173cc,0);
    pcVar1 = DAT_000173d0;
    break;
  case 0x1b:
    FUN_0003b0d4(param_1,DAT_000173d4,0);
    pcVar1 = DAT_000173d8;
    break;
  case 0x1c:
    FUN_0003b0d4(param_1,DAT_000173dc,0);
    pcVar1 = DAT_000173e0;
    break;
  case 0x1d:
    FUN_0003b0d4(param_1,DAT_000173e4,0);
    pcVar1 = DAT_000173e8;
    break;
  case 0x1f:
    FUN_0003b0d4(param_1,DAT_000173ec,0);
    pcVar1 = DAT_000173f0;
    break;
  case 0x22:
    FUN_0003b0d4(param_1,DAT_000173f4,0);
    pcVar1 = DAT_000173f8;
    break;
  case 0x26:
    FUN_0003b0d4(param_1,DAT_000173fc,0);
    pcVar1 = DAT_00017400;
    break;
  case 0x29:
    FUN_0003b0d4(param_1,DAT_00017404,0);
    pcVar1 = DAT_00017408;
    break;
  case 0x2a:
    FUN_0003b0d4(param_1,DAT_0001740c,0);
    pcVar1 = DAT_00017410;
    break;
  case 0x2b:
    FUN_0003b0d4(param_1,DAT_00017414,0);
    pcVar1 = DAT_00017418;
    break;
  case 0x2c:
    FUN_0003b0d4(param_1,DAT_0001741c,0);
    pcVar1 = DAT_00017420;
  }
  sprintf(acStack_94,pcVar1);
LAB_00017014:
  FUN_00032de4(param_1,param_1 + 0x2ac,acStack_94);
  FUN_00025d08(param_1,DAT_00017388,acStack_94);
LAB_00017040:
  FUN_00016a9c(param_1,acStack_94);
  return;
}


