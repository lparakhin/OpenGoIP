/* FUNCTION report_check @ 00403bf8 */

undefined8 report_check(int param_1)

{
  char *pcVar1;
  undefined8 uVar2;
  size_t sVar3;
  char local_1078 [4032];
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  uint local_98;
  undefined2 local_94;
  long local_30;
  int local_24;
  undefined8 *local_20;
  
  local_20 = kahead;
  local_24 = 0;
  local_30 = time((time_t *)0x0);
  puts("check1");
  if ((param_1 == 0) && (local_30 < report + 0x1e)) {
    uVar2 = 0xffffffff;
  }
  else {
    printf("check2 :%d %d %d\n",param_1,(int)report,(int)local_30);
    report = local_30;
    if (DAT_006184b0 != 0) {
      local_b8 = 0x7265747369676552;
      local_b0 = 0x50496f4720666f20;
      local_a8 = 0x2054554f474f4c20;
      local_a0 = 0x5320534d53206e69;
      local_98 = 0x65767265;
      local_94 = 0x72;
      sprintf(local_1078,"Register of GoIP LOGOUT in SMS Server longer than %d minutes.GoIP ID:",
              DAT_006184b4 / 0x3c);
      for (; local_20 != (undefined8 *)0x0; local_20 = (undefined8 *)local_20[0x27]) {
        if (((*(int *)((long)local_20 + 0x54) == 0) && (local_20[4] != 0)) &&
           ((long)DAT_006184b4 + local_20[4] < local_30)) {
          if (0 < local_24) {
            sVar3 = strlen(local_1078);
            (local_1078 + sVar3)[0] = ',';
            (local_1078 + sVar3)[1] = '\0';
          }
          pcVar1 = (char *)*local_20;
          sVar3 = strlen(local_1078);
          strcpy(local_1078 + sVar3,pcVar1);
          *(undefined4 *)((long)local_20 + 0x54) = 1;
          local_24 = local_24 + 1;
          if (99 < local_24) {
            local_24 = 0;
            sVar3 = strlen(local_1078);
            (local_1078 + sVar3)[0] = '.';
            (local_1078 + sVar3)[1] = '\0';
            send_mail(&DAT_006184c0,&local_b8,local_1078);
            sprintf(local_1078,
                    "Register of GoIP LOGOUT in SMS Server longer than %d minutes.GoIP ID:",
                    DAT_006184b4 / 0x3c);
          }
        }
      }
    }
    puts("check3");
    if (local_24 != 0) {
      sVar3 = strlen(local_1078);
      (local_1078 + sVar3)[0] = '.';
      (local_1078 + sVar3)[1] = '\0';
      send_mail(&DAT_006184c0,&local_b8,local_1078);
    }
    local_24 = 0;
    local_20 = kahead;
    if (DAT_006184a8 != 0) {
      local_b8 = 0x4720666f204d5347;
      local_b0 = 0x4f474f4c2050496f;
      local_a8 = 0x4d53206e69205455;
      local_a0 = 0x7265767265532053;
      local_98 = local_98 & 0xffffff00;
      sprintf(local_1078,"GSM of GoIP LOGOUT in SMS Server longer than %d minutes.GoIP ID:",
              DAT_006184ac / 0x3c);
      for (; local_20 != (undefined8 *)0x0; local_20 = (undefined8 *)local_20[0x27]) {
        if (((*(int *)(local_20 + 10) == 0) && (*(int *)(local_20 + 10) == 0)) &&
           ((local_20[9] != 0 && ((long)DAT_006184ac + local_20[9] < local_30)))) {
          if (0 < local_24) {
            sVar3 = strlen(local_1078);
            (local_1078 + sVar3)[0] = ',';
            (local_1078 + sVar3)[1] = '\0';
          }
          pcVar1 = (char *)*local_20;
          sVar3 = strlen(local_1078);
          strcpy(local_1078 + sVar3,pcVar1);
          *(undefined4 *)(local_20 + 10) = 1;
          local_24 = local_24 + 1;
          if (99 < local_24) {
            local_24 = 0;
            sVar3 = strlen(local_1078);
            (local_1078 + sVar3)[0] = '.';
            (local_1078 + sVar3)[1] = '\0';
            send_mail(&DAT_006184c0,&local_b8,local_1078);
            sprintf(local_1078,"GSM of GoIP LOGOUT in SMS Server longer than %d minutes.GoIP ID:",
                    DAT_006184ac / 0x3c);
          }
        }
      }
    }
    if (local_24 != 0) {
      sVar3 = strlen(local_1078);
      (local_1078 + sVar3)[0] = '.';
      (local_1078 + sVar3)[1] = '\0';
      send_mail(&DAT_006184c0,&local_b8,local_1078);
    }
    local_24 = 0;
    local_20 = kahead;
    if (DAT_006184b8 != 0) {
      local_b8 = 0x54206e69616d6552;
      local_b0 = 0x2074754f20656d69;
      local_a8 = 0x534d53206d6f7246;
      local_a0 = 0x72657672655320;
      builtin_strncpy(local_1078,"Remain Time Out From SMS Server.GoIP ID:",0x29);
      for (; local_20 != (undefined8 *)0x0; local_20 = (undefined8 *)local_20[0x27]) {
        if ((*(int *)(local_20 + 0xb) == 0) && (*(int *)((long)local_20 + 0x5c) == 0)) {
          if (0 < local_24) {
            sVar3 = strlen(local_1078);
            (local_1078 + sVar3)[0] = ',';
            (local_1078 + sVar3)[1] = '\0';
          }
          pcVar1 = (char *)*local_20;
          sVar3 = strlen(local_1078);
          strcpy(local_1078 + sVar3,pcVar1);
          *(undefined4 *)(local_20 + 0xb) = 1;
          local_24 = local_24 + 1;
          if (99 < local_24) {
            local_24 = 0;
            sVar3 = strlen(local_1078);
            (local_1078 + sVar3)[0] = '.';
            (local_1078 + sVar3)[1] = '\0';
            send_mail(&DAT_006184c0,&local_b8,local_1078);
            builtin_strncpy(local_1078,"Remain Time Out From SMS Server.GoIP ID:",0x29);
          }
        }
      }
    }
    if (local_24 != 0) {
      sVar3 = strlen(local_1078);
      (local_1078 + sVar3)[0] = '.';
      (local_1078 + sVar3)[1] = '\0';
      send_mail(&DAT_006184c0,&local_b8,local_1078);
    }
    uVar2 = 0;
  }
  return uVar2;
}



