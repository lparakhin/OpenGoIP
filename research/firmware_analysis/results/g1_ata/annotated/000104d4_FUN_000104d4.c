/* 000104d4 FUN_000104d4 */

void FUN_000104d4(int param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  char *__s;
  int *piVar10;
  char acStack_58 [32];
  byte local_38;
  undefined1 local_37;
  char acStack_34 [16];
  
  iVar9 = *(int *)(param_1 + 0x5c4);
  pcVar3 = (char *)FUN_0000e6b4(param_2);
  iVar4 = strncmp(pcVar3,DAT_00011068 /* "AT+SIMDATA" */,10);
  if (iVar4 == 0) {
    FUN_0000f2e4(iVar9,pcVar3);
    return;
  }
  if ((*DAT_00011070 < *DAT_0001106c) || (*DAT_0001106c == *(int *)(param_1 + 0x2a4) + 1)) {
    FUN_0003e1e4(0,DAT_00011078 /* "process_ipp_info" */,DAT_0001107c /* "callback.c" */,DAT_00011080,DAT_00011074 /* "channel %d: %s" */,*(int *)(param_1 + 0x2a4) + 1
                 ,pcVar3);
  }
  piVar2 = DAT_00011084;
  if (*DAT_00011084 != 0) {
    iVar4 = 0;
    piVar10 = DAT_00011084;
    do {
      iVar5 = strncmp(pcVar3,*(char **)(iVar4 + (int)piVar2),piVar10[1]);
      iVar4 = iVar4 + 0xc;
      if (iVar5 == 0) goto LAB_00011028;
      piVar10 = piVar10 + 3;
    } while (*(int *)(iVar4 + (int)piVar2) != 0);
  }
  iVar4 = strncmp(pcVar3,DAT_00011088 /* "SVRD" */,4);
  if (iVar4 == 0) {
    FUN_0000e740(param_1);
    return;
  }
  iVar4 = strncmp(pcVar3,DAT_0001108c /* "RSIP" */,4);
  if (iVar4 == 0) {
    FUN_0000e7ec(param_1,pcVar3 + 5,1);
    return;
  }
  iVar4 = strncmp(pcVar3,DAT_00011090 /* "logout" */,6);
  if (iVar4 == 0) {
    if ((*(int *)(iVar9 + 0x178) != 0) && (*(int *)(*(int *)(iVar9 + 0x178) + 0xa4) == 1)) {
      return;
    }
    snprintf(acStack_34,0x10,DAT_00011094 /* "STATUS_LINE%d" */,*(undefined4 *)(param_1 + 0x2a4));
    FUN_00040f18(acStack_34,DAT_00011098 /* "LOGOUT" */);
    *(undefined4 *)(param_1 + 0x2a8) = 0;
    return;
  }
  iVar4 = strncmp(pcVar3,DAT_0001109c /* "DTMF" */,4);
  if (iVar4 == 0) {
    if ((*(int *)(param_1 + 0x4f0) == 0) && (*(int *)(param_1 + 0x4f8) == 0)) {
      local_37 = (undefined1)((ushort)*DAT_000110a0 >> 8);
      local_38 = (byte)*DAT_000110a0;
      (**(code **)(*(int *)(param_1 + 0x5c4) + 0x958))(*(int *)(param_1 + 0x5c4),pcVar3[5]);
      FUN_0003e1e4(0,DAT_00011078 /* "process_ipp_info" */,DAT_0001107c /* "callback.c" */,DAT_000110b4,DAT_000110a4 /* "remote DTMF %c" */,pcVar3[5]);
      local_38 = pcVar3[5];
    }
    else {
      local_37 = (undefined1)((ushort)*DAT_000110a0 >> 8);
      local_38 = (byte)*DAT_000110a0;
      FUN_0003e1e4(0,DAT_00011078 /* "process_ipp_info" */,DAT_0001107c /* "callback.c" */,0x334,DAT_000110a4 /* "remote DTMF %c" */,pcVar3[5]);
      if (*(int *)(param_1 + 0x4f0) != 0) {
        *(undefined4 *)(param_1 + 0x4f4) = 1;
      }
      FUN_0000b6d8(param_1 + 0x118,0);
      local_38 = pcVar3[5];
    }
    uVar1 = (uint)local_38;
    if (((uVar1 != 0x2a) && (uVar1 != 0x23)) && (uVar1 - 0x3a < 0xffffffc6)) {
      return;
    }
LAB_00011028:
    FUN_0003b0d4(param_1);
    return;
  }
  iVar4 = strncmp(pcVar3,DAT_000110c4 /* "PDIAL" */,5);
  if (iVar4 == 0) {
    pcVar3 = (char *)FUN_0000e88c(param_1,pcVar3 + 6);
    if (*pcVar3 == '\0') {
      return;
    }
    pcVar6 = (char *)(param_1 + 0x46c);
LAB_00010880:
    sprintf(pcVar6,DAT_000110d0,pcVar3);
    return;
  }
  iVar4 = strncmp(pcVar3,DAT_000110c8 /* "CDR" */,3);
  if (iVar4 == 0) {
    FUN_0000f9c4(param_1,pcVar3 + 4);
    return;
  }
  iVar4 = strncmp(pcVar3,DAT_000110cc /* "CALLID" */,6);
  if (iVar4 == 0) {
    pcVar3 = pcVar3 + 6;
    pcVar6 = (char *)(param_1 + 0x56d);
    goto LAB_00010880;
  }
  iVar4 = strncmp(pcVar3,DAT_000110d4 /* "TFNUM" */,5);
  if (iVar4 == 0) {
    pcVar6 = strchr(pcVar3 + 5,0x2c);
    if (pcVar6 == (char *)0x0) {
      return;
    }
    *pcVar6 = '\0';
    __s = (char *)(param_1 + 0x58d);
    memset((char *)(param_1 + 0x54d),0,0x20);
    memset(__s,0,0x20);
    sprintf(__s,DAT_000110d0,pcVar3 + 5);
    sprintf((char *)(param_1 + 0x54d),DAT_000110d0,pcVar6 + 1);
    pcVar3 = strchr(__s,0xd);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
    }
    pcVar3 = strchr(__s,10);
    if (pcVar3 == (char *)0x0) {
      return;
    }
    *pcVar3 = '\0';
    return;
  }
  iVar4 = strncmp(pcVar3,DAT_000110d8 /* "MSG" */,3);
  if (iVar4 == 0) {
    FUN_0000eaa8(*(undefined4 *)(param_1 + 0x5c4),pcVar3 + 4);
    return;
  }
  iVar4 = strncmp(pcVar3,DAT_000110dc /* "MSRB" */,4);
  if (iVar4 == 0) {
    if (0 < *(int *)(iVar9 + 0x90c)) {
      return;
    }
    *(undefined4 *)(iVar9 + 0x90c) = 1;
    FUN_00041600(*(undefined4 *)(iVar9 + 0x904),0xffffffff);
    *(undefined4 *)(iVar9 + 0x254) = 0;
    *(undefined1 *)(iVar9 + 0x261) = 0;
    if (*(int *)(iVar9 + 600) != 0) {
      FUN_00009d30(iVar9,DAT_000110e0 /* "AT+GTSET=\"SMSNUM\",2" */,1000);
      if ((*DAT_00011070 < *DAT_0001106c) || (*DAT_0001106c == *(int *)(param_1 + 0x2a4) + 1)) {
        FUN_0003e1e4(0,DAT_00011078 /* "process_ipp_info" */,DAT_0001107c /* "callback.c" */,DAT_000110e8,DAT_000110e4 /* "gsm%d cli_type==%d" */,
                     *(int *)(*(int *)(iVar9 + 0x10c) + 0x2a4) + 1,*(undefined1 *)(iVar9 + 0x195));
      }
      uVar7 = DAT_000110f0 /* "AT+QCFG=\"SIM/Type\",1" */;
      if ((*DAT_000110ec != 0) ||
         (uVar7 = DAT_000110f8 /* "AT+GTSET=\"SIMPIPE\",2" */, DAT_000110f4 == (*(uint *)(iVar9 + 0x194) & 0xffff))) {
        FUN_00009d30(iVar9,uVar7,2000);
      }
    }
    if (*(char *)(iVar9 + 0x262) != '\0') {
      FUN_00041600(*(undefined4 *)(iVar9 + 0x17c),0xffffffff);
    }
    if (*DAT_000110fc == 0) {
      uVar7 = DAT_00011104 /* "AT+CFUN=1,1" */;
      if (*DAT_000110ec == 0) {
        uVar7 = DAT_00011108 /* "AT+CFUN=15" */;
      }
      FUN_00009d30(iVar9,uVar7,DAT_0001110c);
    }
    else {
      FUN_0003b0d4(iVar9,DAT_00011100 /* "GSMDLReboot" */,0);
    }
    FUN_0000f050(iVar9);
    sprintf(acStack_58,DAT_00011110 /* "LINE%d_GSM_SIM" */,*(int *)(*(int *)(iVar9 + 0x10c) + 0x2a4) + 1);
    FUN_00040f18(acStack_58,DAT_00011114);
    FUN_00041600(*(undefined4 *)(iVar9 + 300),0xffffffff);
    if (*(char *)(iVar9 + 0x260) == '\0') {
      FUN_00041600(*(undefined4 *)(iVar9 + 0x144),0xffffffff);
    }
    *(undefined1 *)(iVar9 + 0x263) = 0;
    *(undefined1 *)(iVar9 + 0x18c) = 0;
    FUN_000252f8(*(undefined4 *)(iVar9 + 0x10c),DAT_00011118 /* "MLOGOUT" */,7);
    FUN_00025d08(*(undefined4 *)(iVar9 + 0x10c),DAT_0001111c /* "operator " */);
    FUN_00025d08(*(undefined4 *)(iVar9 + 0x10c),DAT_00011120 /* "CSQ " */);
    FUN_0003e1e4(0,DAT_00011078 /* "process_ipp_info" */,DAT_0001107c /* "callback.c" */,DAT_00011128,DAT_00011124 /* "cli%d softreboot" */,*(int *)(param_1 + 0x2a4) + 1
                );
    return;
  }
  iVar4 = strncmp(pcVar3,DAT_0001112c /* "MEXPIRY" */,7);
  if (iVar4 == 0) {
    *(undefined4 *)(iVar9 + 0x254) = 1;
    return;
  }
  iVar4 = strncmp(pcVar3,DAT_00011130 /* "MIMEIRS" */,7);
  if (iVar4 == 0) {
    if (*(int *)(iVar9 + 0x910) != 0) {
      return;
    }
    *(undefined4 *)(iVar9 + 0x90c) = 0;
    *(undefined4 *)(iVar9 + 0x910) = 1;
    *(undefined1 *)(iVar9 + 0x914) = 1;
    FUN_00041600(*(undefined4 *)(iVar9 + 0x908),0xffffffff);
    FUN_0000aea4(iVar9);
    FUN_0000eb0c(iVar9,1);
    return;
  }
  iVar4 = strncmp(pcVar3,DAT_00011134 /* "MRSIMEI" */,7);
  if (iVar4 == 0) {
    if (*(int *)(iVar9 + 0x910) != 0) {
      return;
    }
    *(undefined4 *)(iVar9 + 0x90c) = 0;
    *(undefined1 *)(iVar9 + 0x914) = 1;
    *(undefined4 *)(iVar9 + 0x910) = 1;
    FUN_00041600(*(undefined4 *)(iVar9 + 0x908),0xffffffff);
    FUN_0000aea4(iVar9);
    FUN_0000eca0(iVar9,pcVar3 + 7);
    return;
  }
  iVar4 = strncmp(pcVar3,DAT_00011138 /* "MLIMITT" */,7);
  if (iVar4 == 0) {
    FUN_0000edec(iVar9,pcVar3 + 7);
    return;
  }
  iVar4 = strncmp(pcVar3,DAT_0001113c /* "NMLIMITT" */,8);
  if (iVar4 == 0) {
    FUN_0000ee98(iVar9,pcVar3 + 8);
    return;
  }
  iVar4 = strncmp(pcVar3,DAT_00011140 /* "SMSLM" */,5);
  if (iVar4 == 0) {
    FUN_0000efc8(param_1,pcVar3 + 5);
    return;
  }
  iVar4 = strncmp(pcVar3,DAT_00011144 /* "SIMPWROFF" */,9);
  if (iVar4 == 0) {
    FUN_0003e1e4(0,DAT_00011078 /* "process_ipp_info" */,DAT_0001107c /* "callback.c" */,0x39c,DAT_00011148 /* "channel%d SIM POWER OFF" */,*(int *)(param_1 + 0x2a4) + 1);
    *(undefined4 *)(iVar9 + 0x254) = 0;
    if (*(char *)(iVar9 + 0x914) != '\0') {
      FUN_0000eb0c(iVar9,0);
    }
    *(undefined1 *)(iVar9 + 0x914) = 0;
    *(undefined1 *)(iVar9 + 0x261) = 0;
    *(undefined1 *)(iVar9 + 0x263) = 0;
    *(undefined1 *)(iVar9 + 0x18c) = 0;
    if (*DAT_000110fc == 0) {
      uVar7 = DAT_00011104 /* "AT+CFUN=1,1" */;
      if (*DAT_000110ec == 0) {
        uVar7 = DAT_00011108 /* "AT+CFUN=15" */;
      }
      FUN_00009d30(iVar9,uVar7,DAT_0001110c);
    }
    else {
      FUN_0003b0d4(iVar9,DAT_00011100 /* "GSMDLReboot" */,0);
    }
    if (*(char *)(iVar9 + 0x262) != '\0') {
      FUN_00041600(*(undefined4 *)(iVar9 + 0x17c),0xffffffff);
    }
  }
  else {
    iVar4 = strncmp(pcVar3,DAT_0001114c /* "MNOBND" */,6);
    if (iVar4 != 0) {
      iVar4 = strncmp(pcVar3,DAT_00011158 /* "MACHINERB" */,9);
      if (iVar4 == 0) {
        FUN_0001ac2c(0xffffffff,DAT_0001115c /* "IPPINFO_IDLE" */,0);
        FUN_0001ac2c(0xffffffff,DAT_00011160 /* "HookDown" */,0);
        FUN_000255a4();
        return;
      }
      iVar4 = strncmp(pcVar3,DAT_00011164 /* "MHRB" */,4);
      if (iVar4 == 0) {
        *(undefined4 *)(iVar9 + 0x254) = 0;
        param_1 = iVar9;
        goto LAB_00011028;
      }
      iVar4 = strncmp(pcVar3,DAT_0001116c /* "MSTATE" */,6);
      if (iVar4 == 0) {
        if (*(char *)(iVar9 + 0x260) == '\0') {
          uVar8 = 3;
          uVar7 = DAT_00011174 /* "MUP" */;
        }
        else {
          uVar8 = 5;
          uVar7 = DAT_00011170 /* "MDOWN" */;
        }
        FUN_000252f8(*(undefined4 *)(iVar9 + 0x10c),uVar7,uVar8);
        return;
      }
      iVar4 = strncmp(pcVar3,DAT_00011178 /* "MUTILS" */,6);
      if (iVar4 == 0) {
        FUN_0000fe38(*(undefined4 *)(iVar9 + 0x10c));
        return;
      }
      iVar4 = strncmp(pcVar3,DAT_0001117c /* "CLITYPE" */,7);
      if (iVar4 == 0) {
        iVar4 = atoi(pcVar3 + 7);
        *(char *)(iVar9 + 0x195) = (char)iVar4;
        return;
      }
      iVar4 = strncmp(pcVar3,DAT_00011180 /* "CLINEF" */,6);
      if (iVar4 != 0) {
        iVar4 = strncmp(pcVar3,DAT_0001118c /* "DIAL" */,4);
        if (iVar4 == 0) {
          FUN_000100b8(param_1,pcVar3 + 4);
          return;
        }
        iVar4 = strncmp(pcVar3,DAT_00011190 /* "BAL" */,3);
        if (iVar4 == 0) {
          FUN_00010150(param_1,pcVar3 + 3);
          return;
        }
        iVar4 = strncasecmp(pcVar3,DAT_00011194 /* "SMS" */,3);
        if (iVar4 == 0) {
          pcVar6 = strchr(pcVar3,0x2c);
          if (pcVar6 == (char *)0x0) {
            return;
          }
          *pcVar6 = '\0';
          (**(code **)(*(int *)(param_1 + 0x5c4) + 0x95c))
                    (*(int *)(param_1 + 0x5c4),pcVar3 + 3,pcVar6 + 1,0,0);
          return;
        }
        iVar4 = strncasecmp(pcVar3,DAT_00011198 /* "SIMNUM" */,6);
        if (iVar4 == 0) {
          FUN_000102f0(param_1,pcVar3 + 6);
          return;
        }
        iVar4 = strncasecmp(pcVar3,DAT_0001119c /* "RSMS" */,4);
        if (iVar4 == 0) {
          FUN_00010420(param_1,pcVar3 + 4);
          return;
        }
        iVar4 = strncasecmp(pcVar3,DAT_000111a0 /* "CALLNOCON" */,9);
        if (iVar4 != 0) {
          return;
        }
        iVar4 = *(int *)(param_1 + 0x298);
        if (iVar4 == 0) {
          return;
        }
        iVar9 = atoi(pcVar3 + 9);
        *(int *)(iVar4 + 0x34) = iVar9;
        return;
      }
      FUN_00032ab4(param_1,DAT_00011184 /* "CLINE FAIL" */,0);
      uVar7 = DAT_00011188 /* "call CLINE FAIL" */;
      goto LAB_00010f1c;
    }
    if (*(int *)(iVar9 + 0x1a4) == 0) {
      return;
    }
    if (0 < *(int *)(iVar9 + 0x1a4)) {
      FUN_00009db4(iVar9,DAT_00011150 /* "AT+CFUN=0" */,0xffffffff,DAT_00011154 /* "CFUN0" */,0);
    }
    *(undefined4 *)(iVar9 + 0x254) = 0;
  }
  FUN_0000f050(iVar9);
  FUN_000252f8(*(undefined4 *)(iVar9 + 0x10c),DAT_00011118 /* "MLOGOUT" */,7);
  FUN_00025d08(*(undefined4 *)(iVar9 + 0x10c),DAT_0001111c /* "operator " */);
  param_1 = *(int *)(iVar9 + 0x10c);
  uVar7 = DAT_00011120 /* "CSQ " */;
LAB_00010f1c:
  FUN_00025d08(param_1,uVar7);
  return;
}


