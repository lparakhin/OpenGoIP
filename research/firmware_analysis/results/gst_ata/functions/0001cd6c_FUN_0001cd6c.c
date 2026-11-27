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
    FUN_0003202c(param_1,DAT_0001d628,param_2);
    FUN_0001cb98(param_1,param_2);
    FUN_00016cfc(param_1,param_2,DAT_0001d58c);
    pcVar1 = strstr(param_2,DAT_0001d5ac);
    if (((((((pcVar1 == (char *)0x0) &&
            (pcVar1 = strstr(param_2,DAT_0001d580), pcVar1 == (char *)0x0)) &&
           (pcVar1 = strstr(param_2,DAT_0001d630), pcVar1 == (char *)0x0)) &&
          ((pcVar1 = strstr(param_2,DAT_0001d638), pcVar1 == (char *)0x0 &&
           (pcVar1 = strstr(param_2,DAT_0001d588), pcVar1 == (char *)0x0)))) &&
         (((pcVar1 = strstr(param_2,DAT_0001d594), pcVar1 == (char *)0x0 &&
           ((pcVar1 = strstr(param_2,DAT_0001d59c), pcVar1 == (char *)0x0 &&
            (pcVar1 = strstr(param_2,DAT_0001d5a4), pcVar1 == (char *)0x0)))) &&
          (pcVar1 = strstr(param_2,DAT_0001d5b4), pcVar1 == (char *)0x0)))) &&
        ((((pcVar1 = strstr(param_2,DAT_0001d5bc), pcVar1 == (char *)0x0 &&
           (pcVar1 = strstr(param_2,DAT_0001d5c4), pcVar1 == (char *)0x0)) &&
          (pcVar1 = strstr(param_2,DAT_0001d5cc), pcVar1 == (char *)0x0)) &&
         (((pcVar1 = strstr(param_2,DAT_0001d5d4), pcVar1 == (char *)0x0 &&
           (pcVar1 = strstr(param_2,DAT_0001d5dc), pcVar1 == (char *)0x0)) &&
          ((pcVar1 = strstr(param_2,DAT_0001d5e4), pcVar1 == (char *)0x0 &&
           ((pcVar1 = strstr(param_2,DAT_0001d5f4), pcVar1 == (char *)0x0 &&
            (pcVar1 = strstr(param_2,DAT_0001d5fc), pcVar1 == (char *)0x0)))))))))) &&
       ((pcVar1 = strstr(param_2,DAT_0001d604), pcVar1 == (char *)0x0 &&
        ((pcVar1 = strstr(param_2,DAT_0001d60c), pcVar1 == (char *)0x0 &&
         (pcVar1 = strstr(param_2,DAT_0001d614), pcVar1 == (char *)0x0)))))) {
      strstr(param_2,DAT_0001d61c);
    }
    FUN_0004de34(param_1);
    return;
  }
  memset(acStack_a0,0,0x80);
  sscanf(param_2,DAT_0001d578,local_1c,&local_20);
  if (local_1c[0] == 0) {
    pcVar1 = DAT_0001d580;
    if ((local_20 != 0) && (pcVar1 = param_2, local_20 == 0x10)) {
      FUN_0004de34(param_1,DAT_0001d57c);
      pcVar1 = DAT_0001d580;
    }
    strcpy(acStack_a0,pcVar1);
    goto LAB_0001d224;
  }
  if (local_20 == 0x1b) {
    strcpy(acStack_a0,DAT_0001d5d4);
    FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
    uVar2 = DAT_0001d5d8;
  }
  else if (local_20 < 0x1c) {
    if (local_20 == 0x10) {
      strcpy(acStack_a0,DAT_0001d580);
      FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
      uVar2 = DAT_0001d57c;
    }
    else if (local_20 < 0x11) {
      if (local_20 == 3) {
        strcpy(acStack_a0,DAT_0001d594);
        FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
        uVar2 = DAT_0001d598;
      }
      else if (local_20 < 4) {
        if (local_20 == 1) {
          strcpy(acStack_a0,DAT_0001d588);
          FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
          uVar2 = DAT_0001d590;
        }
        else {
LAB_0001d1f4:
          strcpy(acStack_a0,param_2);
          FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
          uVar2 = DAT_0001d624;
        }
      }
      else if (local_20 == 6) {
        strcpy(acStack_a0,DAT_0001d59c);
        FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
        uVar2 = DAT_0001d5a0;
      }
      else {
        if (local_20 != 8) goto LAB_0001d1f4;
        strcpy(acStack_a0,DAT_0001d5a4);
        FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
        uVar2 = DAT_0001d5a8;
      }
    }
    else if (local_20 == 0x13) {
      strcpy(acStack_a0,DAT_0001d5bc);
      FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
      uVar2 = DAT_0001d5c0;
    }
    else if (local_20 < 0x14) {
      if (local_20 == 0x11) {
        strcpy(acStack_a0,DAT_0001d5ac);
        FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
        uVar2 = DAT_0001d5b0;
      }
      else {
        if (local_20 != 0x12) goto LAB_0001d1f4;
        strcpy(acStack_a0,DAT_0001d5b4);
        FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
        uVar2 = DAT_0001d5b8;
      }
    }
    else if (local_20 == 0x15) {
      strcpy(acStack_a0,DAT_0001d5c4);
      FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
      uVar2 = DAT_0001d5c8;
    }
    else {
      if (local_20 != 0x16) goto LAB_0001d1f4;
      strcpy(acStack_a0,DAT_0001d5cc);
      FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
      uVar2 = DAT_0001d5d0;
    }
  }
  else if (local_20 == 0x26) {
    strcpy(acStack_a0,DAT_0001d5fc);
    FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
    uVar2 = DAT_0001d600;
  }
  else if (local_20 < 0x27) {
    if (local_20 == 0x1d) {
      strcpy(acStack_a0,DAT_0001d5e4);
      FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
      uVar2 = DAT_0001d5e8;
    }
    else if (local_20 < 0x1d) {
      strcpy(acStack_a0,DAT_0001d5dc);
      FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
      uVar2 = DAT_0001d5e0;
    }
    else if (local_20 == 0x1f) {
      strcpy(acStack_a0,DAT_0001d5ec);
      FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
      uVar2 = DAT_0001d5f0;
    }
    else {
      if (local_20 != 0x22) goto LAB_0001d1f4;
      strcpy(acStack_a0,DAT_0001d5f4);
      FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
      uVar2 = DAT_0001d5f8;
    }
  }
  else if (local_20 == 0x2b) {
    strcpy(acStack_a0,DAT_0001d614);
    FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
    uVar2 = DAT_0001d618;
  }
  else if (local_20 < 0x2c) {
    if (local_20 == 0x29) {
      strcpy(acStack_a0,DAT_0001d604);
      FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
      uVar2 = DAT_0001d608;
    }
    else {
      if (local_20 != 0x2a) goto LAB_0001d1f4;
      strcpy(acStack_a0,DAT_0001d60c);
      FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
      uVar2 = DAT_0001d610;
    }
  }
  else {
    if ((local_20 != 0x2c) && (local_20 != DAT_0001d584)) goto LAB_0001d1f4;
    strcpy(acStack_a0,DAT_0001d61c);
    FUN_00016cfc(param_1,acStack_a0,DAT_0001d58c);
    uVar2 = DAT_0001d620;
  }
  FUN_0004de34(param_1,uVar2,0);
LAB_0001d224:
  FUN_00044e58(param_1,param_1 + 0x2b4,acStack_a0);
  FUN_0003202c(param_1,DAT_0001d628,acStack_a0);
  FUN_0001cb98(param_1,acStack_a0);
  return;
}


