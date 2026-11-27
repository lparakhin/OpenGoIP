/* 0001bedc FUN_0001bedc */

void FUN_0001bedc(int param_1,int param_2,int *param_3,char *param_4)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  char *__s;
  char local_108 [128];
  char acStack_88 [64];
  char acStack_48 [32];
  int local_28;
  int local_24 [2];
  
  local_24[0] = -1;
  local_28 = 2;
  if ((((*DAT_0001c9bc != 0) && (*(int *)(param_2 + 0x98c) != 0)) &&
      (*(char **)(param_2 + 0x188) != (char *)0x0)) &&
     (iVar2 = strcmp(*(char **)(param_2 + 0x188),param_4), iVar2 == 0)) {
    FUN_000356dc(param_2);
  }
  __s = local_108;
  memset(__s,0,0x80);
  pcVar3 = strchr(param_4,0x22);
  if (pcVar3 == (char *)0x0) {
    iVar2 = strcmp(param_4,DAT_0001c9cc /* "+CREG: 0" */);
    if (iVar2 == 0) {
      local_24[0] = 0;
    }
    else {
      sscanf(param_4,DAT_0001c9d0 /* "+CREG: %d,%d" */,&local_28,local_24);
    }
    FUN_0001bda4(param_3,0);
    if (local_24[0] == -1) {
      return;
    }
  }
  else {
    iVar2 = strncmp(param_4,DAT_0001c9c0 /* "+CREG: 1,\"" */,10);
    if (iVar2 == 0) {
      local_24[0] = 1;
    }
    else {
      sscanf(param_4,DAT_0001c9c4 /* "+CREG: %d,%d,%s" */,&local_28,local_24,__s);
      if ((local_108[0] == '\0') || (local_24[0] == -1)) {
        local_28 = 2;
        sscanf(param_4,DAT_0001c9c8 /* "+CREG: %d,%s" */,local_24,local_108,__s);
        if (local_108[0] == '\0') {
          return;
        }
        if (local_24[0] == -1) {
          return;
        }
      }
      FUN_0001bda4(param_3,local_108);
    }
  }
  if (local_108[0] != '\0') {
    FUN_00044d94(param_1,local_108);
  }
  if (((*DAT_0001c9d4 == 0) && (local_28 == 0)) && (-1 < local_24[0])) {
    FUN_00009d44(param_2,DAT_0001c9d8 /* "AT+CREG=2" */,0xffffffff);
  }
  if (local_24[0] != 1 && local_24[0] != 5) {
    if (*(int *)(param_2 + 0x1ac) != 0) {
      sprintf(acStack_48,DAT_0001c9e0 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001ca20 /* "GSM_STATUS" */);
      FUN_00054b2c(acStack_48,DAT_0001ca64 /* "LOGOUT" */);
      sprintf(acStack_48,DAT_0001c9e0 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001ca68 /* "GSM_CUR_BST" */);
      FUN_00054b2c(acStack_48,DAT_0001ca6c);
      sprintf(acStack_48,DAT_0001c9e0 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001ca70 /* "LAC" */);
      FUN_00054b2c(acStack_48,DAT_0001ca6c);
      sprintf(acStack_48,DAT_0001c9e0 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001ca74 /* "GPRS_LOGIN" */);
      FUN_00054b2c(acStack_48,DAT_0001ca78);
      sprintf(acStack_48,DAT_0001c9e0 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001ca7c /* "GPRS_ATT" */);
      FUN_00054b2c(acStack_48,DAT_0001ca78);
      sprintf(acStack_48,DAT_0001c9e0 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001c9e4 /* "GTRAT_ST" */);
      FUN_00054b2c(acStack_48,DAT_0001ca6c);
      sprintf(acStack_48,DAT_0001ca80 /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2ac) + 1);
      FUN_00054b2c(acStack_48,DAT_0001ca84 /* "IDLE" */);
      FUN_00047fbc(*(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x160));
      FUN_0004de34(param_1,DAT_0001ca88 /* "GSMDropCall" */,0);
      FUN_0003129c(param_1,DAT_0001ca8c /* "MLOGOUT" */,7);
      **(undefined4 **)(param_2 + 0x110) = DAT_0001ca90;
      if (*(int *)(param_2 + 0x160) != 0) {
        FUN_00047fbc();
      }
      iVar2 = *(int *)(param_2 + 0x16c);
      if ((iVar2 != 0) && (*(char *)(iVar2 + 0x98) == '\x01')) {
        FUN_0000e20c(iVar2,*(undefined4 *)(iVar2 + 0x9c));
        FUN_0000e490(*(undefined4 *)(param_2 + 0x16c));
      }
      uVar4 = DAT_0001ca98;
      if (*(int *)(param_2 + 0x268) != 0) {
        uVar4 = DAT_0001ca94;
      }
      **(undefined4 **)(param_2 + 0x128) = uVar4;
      if ((*(int *)(param_2 + 0x240) != 0) && (*(int *)(param_2 + 0x268) == 0)) {
        FUN_00055218(*(undefined4 *)(param_2 + 0x128),0xffffffff);
      }
      if (*(int *)(param_2 + 0x1ac) == 1) {
        FUN_0003129c(param_1,DAT_0001ca9c /* "REGSTART" */,8);
        FUN_00055218(*(undefined4 *)(param_2 + 0x128),0xffffffff);
      }
      FUN_000520dc(0,DAT_0001caa4 /* "handle_creg" */,DAT_0001ca18 /* "console.c" */,DAT_0001caa8,DAT_0001caa0 /* "channel%d GSM logout, send HWF" */,
                   *(int *)(param_1 + 0x2ac) + 1);
      FUN_000310d4(param_1,DAT_0001caac /* "HWF" */,3);
      FUN_00009d44(param_2,DAT_0001cab0 /* "AT+CPIN?" */,1000);
      *(undefined4 *)(param_2 + 0x1ac) = 0;
      *(undefined4 *)(param_2 + 0x994) = 0xffffffff;
      FUN_00055218(*(undefined4 *)(param_2 + 0x140));
    }
    if (*DAT_0001c9d4 == 0) {
      if (*DAT_0001ca0c == 0) {
        if (1 < local_24[0] - 3U) goto LAB_0001c9ac;
      }
      else {
        if (local_24[0] != 3) goto LAB_0001c9ac;
        *(undefined4 *)(param_2 + 0x1b4) = 0;
      }
      if ((*(char *)(param_2 + 0x272) == '\0') &&
         (FUN_00009d44(param_2,DAT_0001cab4 /* "AT+COPS=0" */,DAT_0001ca50), *DAT_0001c9bc != 0)) {
        FUN_00037660(param_2);
      }
      if ((*(char *)(param_2 + 0x272) != '\0') &&
         (bVar1 = *(byte *)(param_2 + 0x273), *(byte *)(param_2 + 0x273) = bVar1 + 1, 9 < bVar1)) {
        pcVar3 = (char *)FUN_00031390(DAT_0001cab8 /* "L%d_GSM_OPERATOR" */,*(int *)(param_1 + 0x2ac) + 1);
        *(undefined1 *)(param_2 + 0x273) = 0;
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
          sprintf(acStack_88,DAT_0001cabc /* "AT+COPS=1,2,\"%s\"" */);
          FUN_00009da8(param_2,acStack_88,0xffffffff,DAT_0001cac0 /* "AT+COPS" */,0,0xffffffff);
          sprintf(acStack_48,DAT_0001c9e0 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001cac4 /* "GSM_CUR_OPER" */);
          FUN_00054b2c(acStack_48,DAT_0001ca6c);
        }
      }
    }
    goto LAB_0001c9ac;
  }
  *(undefined4 *)(param_2 + 0x99c) = 0;
  thunk_FUN_00054f38(*(undefined4 *)(param_2 + 0x984));
  thunk_FUN_00054f38(*(undefined4 *)(param_2 + 0x128));
  if (*(char *)(param_2 + 0x270) != '\0') {
    FUN_0004de34(param_2,DAT_0001c9dc /* "GSMDown" */,0);
    return;
  }
  if ((*(int *)(*(int *)(param_2 + 0x10c) + 0x2b0) != 1) || (*(int *)(param_2 + 0x1ac) != 1)) {
    FUN_0001a990(param_2);
  }
  if (*DAT_0001c9bc != 0) {
    while (pcVar3 = strchr(param_4,0x2c), pcVar3 != (char *)0x0) {
      param_4 = pcVar3 + 1;
    }
    iVar2 = atoi(param_4);
    if (*(int *)(param_2 + 0x994) != iVar2) {
      iVar5 = *(int *)(param_2 + 0x10c);
      if (iVar2 == 7) {
        sprintf(acStack_48,DAT_0001c9e0 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001c9e4 /* "GTRAT_ST" */);
        FUN_00054b2c(acStack_48,DAT_0001c9e8);
        uVar4 = DAT_0001c9ec /* "AT+QCFG=\"ims\"" */;
LAB_0001c278:
        FUN_00009d44(param_2,uVar4,0xffffffff);
      }
      else {
        if (iVar2 == 0 || iVar2 == 3) {
          sprintf(acStack_48,DAT_0001c9e0 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001c9e4 /* "GTRAT_ST" */);
          uVar4 = DAT_0001c9f0;
        }
        else {
          if ((iVar2 != 2 && iVar2 != 4) && (iVar2 != 5 && iVar2 != 6)) {
            if (iVar2 != 100 && iVar2 != 0x40) goto LAB_0001c280;
            *(undefined4 *)(param_2 + 0x998) = 1;
            sprintf(acStack_48,DAT_0001c9e0 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001c9e4 /* "GTRAT_ST" */);
            FUN_00054b2c(acStack_48,DAT_0001ca04 /* "CDMA" */);
            uVar4 = DAT_0001ca08 /* "AT+CGREG?" */;
            goto LAB_0001c278;
          }
          sprintf(acStack_48,DAT_0001c9e0 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001c9e4 /* "GTRAT_ST" */);
          uVar4 = DAT_0001c9f4;
        }
        FUN_00054b2c(acStack_48,uVar4);
        sprintf(acStack_48,DAT_0001c9f8 /* "L%d_%s" */,*(int *)(iVar5 + 0x2ac) + 1,DAT_0001c9fc /* "VOLTE" */);
        FUN_00054b2c(acStack_48,DAT_0001ca00);
      }
    }
LAB_0001c280:
    *(int *)(param_2 + 0x994) = iVar2;
  }
  if (*(int *)(param_2 + 0x1ac) != 1) {
    if (*DAT_0001ca0c != 0) {
      while (pcVar3 = strchr(param_4,0x2c), pcVar3 != (char *)0x0) {
        param_4 = pcVar3 + 1;
      }
      iVar2 = atoi(param_4);
      FUN_000520dc(0,DAT_0001ca14 /* "gsm_set_login_info" */,DAT_0001ca18 /* "console.c" */,DAT_0001ca1c,DAT_0001ca10 /* "channnel%d gtrat=%d" */,
                   *(int *)(*(int *)(param_2 + 0x10c) + 0x2ac) + 1,iVar2);
      if (*DAT_0001ca0c != 0) {
        if (iVar2 == 0 || iVar2 == 3) {
          sprintf(acStack_48,DAT_0001c9e0 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001c9e4 /* "GTRAT_ST" */);
          uVar4 = DAT_0001c9f0;
        }
        else {
          sprintf(acStack_48,DAT_0001c9e0 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001c9e4 /* "GTRAT_ST" */);
          uVar4 = DAT_0001c9f4;
        }
        FUN_00054b2c(acStack_48,uVar4);
      }
      *(int *)(param_2 + 0x994) = iVar2;
    }
    sprintf(acStack_48,DAT_0001c9e0 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001ca20 /* "GSM_STATUS" */);
    FUN_00054b2c(acStack_48,DAT_0001ca24 /* "LOGIN" */);
    sprintf(acStack_48,DAT_0001c9e0 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001ca28 /* "GSM_SIM" */);
    FUN_00054b2c(acStack_48,DAT_0001ca2c /* "INSERTED" */);
    if ((*(int *)(param_2 + 0x160) != 0) && (*DAT_0001ca0c == 0)) {
      FUN_00009d44(param_2,DAT_0001ca30 /* "AT+CGATT?" */,0xffffffff);
    }
    if (*(int *)(*(int *)(param_2 + 0x10c) + 0x2b0) != 0) {
      snprintf(acStack_48,0x10,DAT_0001ca34 /* "STATUS_LINE%d" */,*(undefined4 *)(*(int *)(param_2 + 0x10c) + 0x2ac));
      FUN_00054b2c(acStack_48,DAT_0001ca24 /* "LOGIN" */);
      FUN_00054b2c(DAT_0001ca38 /* "WD_TIMER" */,DAT_0001ca3c /* "1000" */);
    }
    FUN_0003129c(*(undefined4 *)(param_2 + 0x10c),DAT_0001ca40 /* "MLOGIN" */,6);
    *(undefined4 *)(param_2 + 0x1ac) = 1;
    iVar2 = FUN_000313e0(*(undefined4 *)(param_2 + 0x10c));
    if (iVar2 != 0) {
      FUN_000310d4(*(undefined4 *)(param_2 + 0x10c),DAT_0001ca44 /* "HWINDISABLE" */,0xb);
      sprintf(acStack_48,DAT_0001c9e0 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001ca48 /* "HWDIS" */);
      FUN_00054b2c(acStack_48,DAT_0001ca4c /* "gsm_set_login_info()-1 disable_out" */);
    }
    **(undefined4 **)(param_2 + 0x110) = DAT_0001ca50;
    FUN_00055218(*(undefined4 *)(param_2 + 0x110),0xffffffff);
    if (*DAT_0001ca0c == 0) {
      FUN_00037408(param_2);
    }
    thunk_FUN_000380ac(param_2);
    *(undefined1 *)(param_2 + 0x274) = 0;
    FUN_00055218(*(undefined4 *)(param_2 + 300),0xffffffff);
    if (*(int *)(param_2 + 0x160) != 0) {
      FUN_00047fbc();
    }
  }
  bVar1 = *(byte *)(param_2 + 0x274);
  *(byte *)(param_2 + 0x274) = bVar1 + 1;
  if (10 < bVar1) {
    iVar2 = *(int *)(param_2 + 0x10c);
    *(undefined1 *)(param_2 + 0x274) = 0;
    if ((((((*(int *)(iVar2 + 0x298) == 0) || (*(int *)(*(int *)(iVar2 + 0x298) + 0x18) != 0)) &&
          (*(int *)(*(int *)(iVar2 + 0x2a8) + 4) != 0)) &&
         (((*(int *)(iVar2 + 0x29c) == 0 || (*(int *)(*(int *)(iVar2 + 0x29c) + 0x10) != 0)) &&
          ((*(int *)(iVar2 + 0xff4) == 0 &&
           ((iVar2 = FUN_00031434(), iVar2 == 0 ||
            (iVar2 = FUN_000313e0(*(undefined4 *)(param_2 + 0x10c)), iVar2 == 0)))))))) &&
        (*(int *)(*(int *)(param_2 + 0x10c) + DAT_0001ca54) == 0)) &&
       (*(int *)(*(int *)(param_2 + 0x9a0) + 0x10) == 0)) {
      FUN_000310d4(*(int *)(param_2 + 0x10c),DAT_0001ca58 /* "HWS" */,3);
    }
    iVar2 = FUN_000313e0(*(undefined4 *)(param_2 + 0x10c));
    if (iVar2 == 0) {
      iVar2 = *(int *)(*(int *)(param_2 + 0x10c) + 0x298);
      if ((((iVar2 == 0) || (*(int *)(iVar2 + 0x18) != 0)) &&
          ((iVar2 = *(int *)(*(int *)(param_2 + 0x10c) + 0x29c), iVar2 == 0 ||
           (*(int *)(iVar2 + 0x10) != 0)))) || (*DAT_0001ca5c != 1)) goto LAB_0001c62c;
    }
    FUN_000310d4(*(undefined4 *)(param_2 + 0x10c),DAT_0001ca44 /* "HWINDISABLE" */,0xb);
    sprintf(acStack_48,DAT_0001c9e0 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001ca48 /* "HWDIS" */);
    FUN_00054b2c(acStack_48,DAT_0001ca60 /* "gsm_set_login_info()-2 disable_out or sim exp" */);
  }
LAB_0001c62c:
  FUN_00047354(param_2);
LAB_0001c9ac:
  FUN_00047354(param_2);
  return;
}


