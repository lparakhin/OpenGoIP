/* FUNCTION report_check @ 080565e1 */

undefined4 report_check(int param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 local_1060;
  char cStack_1055;
  undefined4 local_1054;
  undefined4 local_1050;
  undefined4 local_104c;
  undefined4 local_1048;
  undefined4 local_1044;
  undefined4 local_1040;
  undefined4 local_103c;
  undefined4 local_1038;
  undefined4 local_1034;
  undefined4 local_1030;
  undefined1 local_102c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  uint local_78;
  undefined2 local_74;
  undefined4 *local_18;
  int local_14;
  int local_10;
  
  local_18 = kahead;
  local_14 = 0;
  local_10 = time((time_t *)0x0);
  puts("check1");
  if ((param_1 == 0) && (local_10 < report + 0x1e)) {
    local_1060 = 0xffffffff;
  }
  else {
    printf("check2 :%d %d %d\n",param_1,report,local_10);
    report = local_10;
    if (DAT_0805c8ec != 0) {
      local_98 = 0x69676552;
      local_94 = 0x72657473;
      local_90 = 0x20666f20;
      local_8c = 0x50496f47;
      local_88 = 0x474f4c20;
      local_84 = 0x2054554f;
      local_80 = 0x53206e69;
      local_7c = 0x5320534d;
      local_78 = 0x65767265;
      local_74 = 0x72;
      sprintf((char *)&local_1054,
              "Register of GoIP LOGOUT in SMS Server longer than %d minutes.GoIP ID:",
              DAT_0805c8f0 / 0x3c);
      for (; local_18 != (undefined4 *)0x0; local_18 = (undefined4 *)local_18[0x48]) {
        if (((local_18[0xf] == 0) && (local_18[5] != 0)) && (local_18[5] + DAT_0805c8f0 < local_10))
        {
          if (0 < local_14) {
            uVar2 = 0xffffffff;
            pcVar3 = (char *)&local_1054;
            do {
              if (uVar2 == 0) break;
              uVar2 = uVar2 - 1;
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            (&cStack_1055 + ~uVar2)[0] = ',';
            (&cStack_1055 + ~uVar2)[1] = '\0';
          }
          uVar2 = 0xffffffff;
          pcVar3 = (char *)&local_1054;
          do {
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          strcpy(&cStack_1055 + ~uVar2,(char *)*local_18);
          local_18[0xf] = 1;
          local_14 = local_14 + 1;
          if (99 < local_14) {
            local_14 = 0;
            uVar2 = 0xffffffff;
            pcVar3 = (char *)&local_1054;
            do {
              if (uVar2 == 0) break;
              uVar2 = uVar2 - 1;
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            (&cStack_1055 + ~uVar2)[0] = '.';
            (&cStack_1055 + ~uVar2)[1] = '\0';
            send_mail(&DAT_0805c8fc,&local_98,&local_1054);
            sprintf((char *)&local_1054,
                    "Register of GoIP LOGOUT in SMS Server longer than %d minutes.GoIP ID:",
                    DAT_0805c8f0 / 0x3c);
          }
        }
      }
    }
    puts("check3");
    if (local_14 != 0) {
      uVar2 = 0xffffffff;
      pcVar3 = (char *)&local_1054;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      (&cStack_1055 + ~uVar2)[0] = '.';
      (&cStack_1055 + ~uVar2)[1] = '\0';
      send_mail(&DAT_0805c8fc,&local_98,&local_1054);
    }
    local_14 = 0;
    local_18 = kahead;
    if (DAT_0805c8e4 != 0) {
      local_98 = 0x204d5347;
      local_94 = 0x4720666f;
      local_90 = 0x2050496f;
      local_8c = 0x4f474f4c;
      local_88 = 0x69205455;
      local_84 = 0x4d53206e;
      local_80 = 0x65532053;
      local_7c = 0x72657672;
      local_78 = local_78 & 0xffffff00;
      sprintf((char *)&local_1054,"GSM of GoIP LOGOUT in SMS Server longer than %d minutes.GoIP ID:"
              ,DAT_0805c8e8 / 0x3c);
      for (; local_18 != (undefined4 *)0x0; local_18 = (undefined4 *)local_18[0x48]) {
        if (((local_18[0xe] == 0) && (local_18[0xe] == 0)) &&
           ((local_18[0xd] != 0 && (local_18[0xd] + DAT_0805c8e8 < local_10)))) {
          if (0 < local_14) {
            uVar2 = 0xffffffff;
            pcVar3 = (char *)&local_1054;
            do {
              if (uVar2 == 0) break;
              uVar2 = uVar2 - 1;
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            (&cStack_1055 + ~uVar2)[0] = ',';
            (&cStack_1055 + ~uVar2)[1] = '\0';
          }
          uVar2 = 0xffffffff;
          pcVar3 = (char *)&local_1054;
          do {
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          strcpy(&cStack_1055 + ~uVar2,(char *)*local_18);
          local_18[0xe] = 1;
          local_14 = local_14 + 1;
          if (99 < local_14) {
            local_14 = 0;
            uVar2 = 0xffffffff;
            pcVar3 = (char *)&local_1054;
            do {
              if (uVar2 == 0) break;
              uVar2 = uVar2 - 1;
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            (&cStack_1055 + ~uVar2)[0] = '.';
            (&cStack_1055 + ~uVar2)[1] = '\0';
            send_mail(&DAT_0805c8fc,&local_98,&local_1054);
            sprintf((char *)&local_1054,
                    "GSM of GoIP LOGOUT in SMS Server longer than %d minutes.GoIP ID:",
                    DAT_0805c8e8 / 0x3c);
          }
        }
      }
    }
    if (local_14 != 0) {
      uVar2 = 0xffffffff;
      pcVar3 = (char *)&local_1054;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      (&cStack_1055 + ~uVar2)[0] = '.';
      (&cStack_1055 + ~uVar2)[1] = '\0';
      send_mail(&DAT_0805c8fc,&local_98,&local_1054);
    }
    local_14 = 0;
    local_18 = kahead;
    if (DAT_0805c8f4 != 0) {
      local_98 = 0x616d6552;
      local_94 = 0x54206e69;
      local_90 = 0x20656d69;
      local_8c = 0x2074754f;
      local_88 = 0x6d6f7246;
      local_84 = 0x534d5320;
      local_80 = 0x72655320;
      local_7c = 0x726576;
      local_1054 = 0x616d6552;
      local_1050 = 0x54206e69;
      local_104c = 0x20656d69;
      local_1048 = 0x2074754f;
      local_1044 = 0x6d6f7246;
      local_1040 = 0x534d5320;
      local_103c = 0x72655320;
      local_1038 = 0x2e726576;
      local_1034 = 0x50496f47;
      local_1030 = 0x3a444920;
      local_102c = 0;
      for (; local_18 != (undefined4 *)0x0; local_18 = (undefined4 *)local_18[0x48]) {
        if ((local_18[0x10] == 0) && (local_18[0x11] == 0)) {
          if (0 < local_14) {
            uVar2 = 0xffffffff;
            pcVar3 = (char *)&local_1054;
            do {
              if (uVar2 == 0) break;
              uVar2 = uVar2 - 1;
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            (&cStack_1055 + ~uVar2)[0] = ',';
            (&cStack_1055 + ~uVar2)[1] = '\0';
          }
          uVar2 = 0xffffffff;
          pcVar3 = (char *)&local_1054;
          do {
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          strcpy(&cStack_1055 + ~uVar2,(char *)*local_18);
          local_18[0x10] = 1;
          local_14 = local_14 + 1;
          if (99 < local_14) {
            local_14 = 0;
            uVar2 = 0xffffffff;
            pcVar3 = (char *)&local_1054;
            do {
              if (uVar2 == 0) break;
              uVar2 = uVar2 - 1;
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            (&cStack_1055 + ~uVar2)[0] = '.';
            (&cStack_1055 + ~uVar2)[1] = '\0';
            send_mail(&DAT_0805c8fc,&local_98,&local_1054);
            local_1054 = 0x616d6552;
            local_1050 = 0x54206e69;
            local_104c = 0x20656d69;
            local_1048 = 0x2074754f;
            local_1044 = 0x6d6f7246;
            local_1040 = 0x534d5320;
            local_103c = 0x72655320;
            local_1038 = 0x2e726576;
            local_1034 = 0x50496f47;
            local_1030 = 0x3a444920;
            local_102c = 0;
          }
        }
      }
    }
    if (local_14 != 0) {
      uVar2 = 0xffffffff;
      pcVar3 = (char *)&local_1054;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      (&cStack_1055 + ~uVar2)[0] = '.';
      (&cStack_1055 + ~uVar2)[1] = '\0';
      send_mail(&DAT_0805c8fc,&local_98,&local_1054);
    }
    local_1060 = 0;
  }
  return local_1060;
}



