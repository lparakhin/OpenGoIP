/* 00038e38 FUN_00038e38 */

void * FUN_00038e38(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  void *__s;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  char acStack_38 [32];
  
  __s = malloc(DAT_0003964c);
  if (__s == (void *)0x0) {
    FUN_000521e4(0,DAT_00039650 /* "gsm_init" */,DAT_00039654 /* "gsm.c" */,DAT_00039658);
    return (void *)0x0;
  }
  memset(__s,0,DAT_0003964c);
  pcVar4 = (char *)FUN_00054aa0(DAT_0003965c /* "GSM_USSD" */);
  if ((pcVar4 != (char *)0x0) && (iVar5 = strcmp(pcVar4,DAT_00039660), iVar5 == 0)) {
    *(undefined4 *)((int)__s + 600) = 1;
  }
  *(int *)((int)__s + 0x10c) = param_1;
  *(void **)(param_1 + 0x60c) = __s;
  *(undefined4 *)((int)__s + 0x160) = 0;
  uVar6 = FUN_0004d7d8(param_1);
  *(undefined4 *)((int)__s + 0x160) = uVar6;
  *(undefined4 *)((int)__s + 0x27c) = 0xffffffff;
  FUN_00009c00(__s);
  FUN_0004dea8(__s);
  FUN_00038be8(__s);
  uVar6 = FUN_000551cc(DAT_0003966c,__s,DAT_00039664,DAT_00039668 /* "get_gsm_info" */);
  *(undefined4 *)((int)__s + 0x110) = uVar6;
  FUN_00055218(uVar6,1);
  iVar5 = FUN_00023334();
  *(int *)((int)__s + 0x154) = iVar5;
  if (iVar5 == 0) {
    FUN_000521e4(0,DAT_00039650 /* "gsm_init" */,DAT_00039654 /* "gsm.c" */,DAT_00039670);
    free(__s);
    return (void *)0x0;
  }
  FUN_000232cc();
  uVar7 = FUN_000551cc(1000,__s,DAT_00039674,DAT_00039678 /* "gsm_send_cmd" */);
  uVar6 = DAT_0003967c /* "cmd_no_response" */;
  *(undefined4 *)((int)__s + 0x114) = uVar7;
  uVar6 = FUN_000551cc(DAT_00039684,__s,DAT_00039680,uVar6);
  *(undefined4 *)((int)__s + 0x118) = uVar6;
  FUN_00055218(*(undefined4 *)((int)__s + 0x114),0xffffffff);
  if (*DAT_00039688 == 0) {
    pcVar4 = DAT_00039694 /* "AT+IPR=%d&W" */;
    if (*DAT_0003968c == 0) {
      pcVar4 = DAT_00039698 /* "AT+IPR=%d" */;
    }
    sprintf(acStack_38,pcVar4,*DAT_00039690);
    FUN_00009d44(__s,acStack_38,DAT_0003969c);
  }
  sprintf(acStack_38,DAT_000396a4 /* "LINE%d_%s" */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_000396a0 /* "GSM_MODULE" */);
  FUN_00054b2c(acStack_38,DAT_000396a8);
  sprintf(acStack_38,DAT_000396a4 /* "LINE%d_%s" */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_000396ac /* "SEND_SMS_STATUS" */);
  FUN_00054b2c(acStack_38,DAT_000396b0 /* "DONE" */);
  sprintf(acStack_38,DAT_000396a4 /* "LINE%d_%s" */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_000396b4 /* "SMS_LOGIN" */);
  FUN_00054b2c(acStack_38,DAT_000396b8);
  sprintf(acStack_38,DAT_000396a4 /* "LINE%d_%s" */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_000396bc /* "SIM_ICCID" */);
  FUN_00054b2c(acStack_38,DAT_000396a8);
  FUN_00009e94(__s,2,0xffffffff);
  uVar6 = DAT_000396c0 /* "HWF" */;
  *(undefined4 *)((int)__s + 0x1ac) = 0xffffffff;
  FUN_000310d4(param_1,uVar6,3);
  uVar6 = DAT_000396c4;
  *(undefined1 *)((int)__s + 0x277) = 0x14;
  uVar6 = FUN_000551cc(DAT_000396cc,__s,uVar6,DAT_000396c8 /* "bps_setting" */);
  *(undefined4 *)((int)__s + 0x120) = uVar6;
  FUN_00055218(uVar6,0xffffffff);
  uVar6 = FUN_000551cc(DAT_000396cc,__s,DAT_000396d0,DAT_000396d4 /* "gsm_band_setting" */);
  *(undefined4 *)((int)__s + 0x124) = uVar6;
  FUN_00055218(uVar6,0xffffffff);
  uVar8 = FUN_000551cc(DAT_000396e0,__s,DAT_000396d8,DAT_000396dc /* "df_settings_checking" */);
  uVar7 = DAT_000396e8 /* "setting_default" */;
  uVar6 = DAT_000396e4;
  *(undefined4 *)((int)__s + 300) = uVar8;
  uVar6 = FUN_000551cc(DAT_000396ec,__s,uVar6,uVar7);
  *(undefined4 *)((int)__s + 0x130) = uVar6;
  FUN_00055218(uVar6,0xffffffff);
  uVar6 = FUN_000551cc(DAT_00039684,__s,DAT_000396f0,DAT_000396f4 /* "cpin_checking" */);
  *(undefined4 *)((int)__s + 0x140) = uVar6;
  uVar6 = FUN_000551cc(DAT_0003966c,__s,DAT_000396f8,DAT_000396fc /* "imei_checking" */);
  *(undefined4 *)((int)__s + 0x144) = uVar6;
  uVar6 = FUN_000551cc(DAT_00039708,__s,DAT_00039700,DAT_00039704 /* "cgmm_checking" */);
  *(undefined4 *)((int)__s + 0x148) = uVar6;
  uVar6 = FUN_000551cc(DAT_00039714,__s,DAT_0003970c,DAT_00039710 /* "module_rebooting" */);
  *(undefined4 *)((int)__s + 0x914) = uVar6;
  uVar6 = FUN_000551cc(2000,__s,DAT_00039718,DAT_0003971c /* "imei_setting" */);
  *(undefined4 *)((int)__s + 0x918) = uVar6;
  uVar6 = FUN_000551cc(DAT_000396cc,__s,DAT_00039720,DAT_00039724 /* "gsm_set_cnmi" */);
  puVar1 = DAT_00039728;
  *(undefined4 *)((int)__s + 0x134) = uVar6;
  uVar6 = FUN_000551cc(*puVar1,__s,DAT_0003972c,DAT_00039730 /* "none_rb_exp" */);
  puVar1 = DAT_00039734;
  *(undefined4 *)((int)__s + 0x14c) = uVar6;
  uVar6 = FUN_000551cc(*puVar1,__s,DAT_00039738,DAT_0003973c /* "ringback_none_ans_exp" */);
  *(undefined4 *)((int)__s + 0x150) = uVar6;
  uVar6 = FUN_000551cc(10,__s,DAT_00039740,DAT_00039744 /* "fake_call_forward_return" */);
  *(undefined4 *)((int)__s + 0x950) = uVar6;
  uVar6 = FUN_000551cc(1000,__s,DAT_00039748,DAT_0003974c /* "check_ccfc_init" */);
  *(undefined4 *)((int)__s + 0x1d0) = uVar6;
  pcVar4 = (char *)FUN_00031390(DAT_00039750 /* "L%d_DISABLE_SMS_ACK" */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1);
  if ((pcVar4 != (char *)0x0) && (iVar5 = strcmp(pcVar4,DAT_00039660), iVar5 == 0)) {
    *(undefined4 *)((int)__s + 0x1e0) = 1;
  }
  pcVar4 = (char *)FUN_00031390(DAT_00039754 /* "L%d_GSM_OPER_TYPE" */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1);
  if ((pcVar4 != (char *)0x0) && (iVar5 = strcmp(pcVar4,DAT_00039758 /* "FIXED" */), iVar5 == 0)) {
    *(undefined1 *)((int)__s + 0x272) = 1;
  }
  pcVar4 = (char *)FUN_00054aa0(DAT_0003975c /* "RMSIM_ENABLE" */);
  if ((pcVar4 != (char *)0x0) && (iVar5 = strcmp(pcVar4,DAT_00039660), iVar5 == 0)) {
    pcVar4 = (char *)FUN_00054aa0(DAT_00039760 /* "SMB_RMSIM" */);
    if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
      iVar5 = 1;
    }
    else {
      iVar5 = atoi(pcVar4);
    }
    *(int *)((int)__s + 0x268) = iVar5;
    *(undefined4 *)((int)__s + 0x91c) = 0xffffffff;
    if (iVar5 != 0) {
      uVar9 = FUN_00023334();
      iVar5 = (int)uVar9;
      *(int *)((int)__s + 0x158) = iVar5;
      uVar6 = DAT_00039764;
      if (iVar5 != 0) {
        FUN_000232cc(iVar5,(int)((ulonglong)uVar9 >> 0x20));
        iVar5 = FUN_00023334();
        *(int *)((int)__s + 0x15c) = iVar5;
        uVar6 = DAT_00039768;
        if (iVar5 != 0) {
          FUN_000232cc();
          uVar6 = FUN_000551cc(100,__s,DAT_0003976c,DAT_00039770 /* "uart_write" */);
          *(undefined4 *)((int)__s + 0x13c) = uVar6;
          FUN_00055218(uVar6,0xffffffff);
          uVar6 = FUN_000551cc(800,__s,DAT_00039774,DAT_00039778 /* "sms_sending_filter" */);
          *(undefined4 *)((int)__s + 0x138) = uVar6;
          goto LAB_00039344;
        }
      }
      FUN_000521e4(0,DAT_00039650 /* "gsm_init" */,DAT_00039654 /* "gsm.c" */,uVar6);
      free(__s);
      return (void *)0x0;
    }
  }
LAB_00039344:
  cVar3 = FUN_00031ff0(*(undefined4 *)(*(int *)((int)__s + 0x10c) + 0x2ac));
  *(char *)((int)__s + 0x270) = cVar3;
  if (cVar3 == '\0') {
    if (*DAT_0003978c == 0) {
      FUN_0004dd9c(__s,DAT_00039794 /* "GSM INIT STATE" */,DAT_00039798,0x14,1,DAT_0003979c /* "GCGMM" */);
      FUN_00055218(*(undefined4 *)((int)__s + 0x148),0xffffffff);
    }
    else {
      FUN_0004dd9c(__s,DAT_00039794 /* "GSM INIT STATE" */,DAT_00039798,0x23,1,DAT_00039790 /* "GSMRB" */);
    }
  }
  else {
    thunk_FUN_00054f38(*(undefined4 *)((int)__s + 0x110));
    thunk_FUN_00054f38(*(undefined4 *)((int)__s + 0x128));
    thunk_FUN_00054f38(*(undefined4 *)((int)__s + 0x120));
    if (*DAT_0003977c != 0) {
      FUN_00009d44(__s,DAT_00039780 /* "AT+CFUN=0" */,DAT_0003966c);
    }
    *(undefined1 *)((int)__s + 0x270) = 1;
    FUN_00035ee4(__s,DAT_00039784 /* "GSM DOWN STATE" */,DAT_00039788,0xffffffff);
  }
  FUN_0003f3c4(__s);
  FUN_0000f818(__s,0,0);
  sprintf(acStack_38,DAT_000396a4 /* "LINE%d_%s" */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_000397a0 /* "GSM_STATUS" */);
  FUN_00054b2c(acStack_38,DAT_000396a8);
  sprintf(acStack_38,DAT_000396a4 /* "LINE%d_%s" */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_000396a0 /* "GSM_MODULE" */);
  FUN_00054b2c(acStack_38,DAT_000396a8);
  sprintf(acStack_38,DAT_000396a4 /* "LINE%d_%s" */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_000397a4 /* "GSM_SIM" */);
  FUN_00054b2c(acStack_38,DAT_000396a8);
  sprintf(acStack_38,DAT_000396a4 /* "LINE%d_%s" */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_000397a8 /* "GSM_SIGNAL" */);
  FUN_00054b2c(acStack_38,DAT_000396a8);
  sprintf(acStack_38,DAT_000396a4 /* "LINE%d_%s" */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_000397ac /* "GSM_CUR_OPER" */);
  FUN_00054b2c(acStack_38,DAT_000396a8);
  sprintf(acStack_38,DAT_000396a4 /* "LINE%d_%s" */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_000396bc /* "SIM_ICCID" */);
  FUN_00054b2c(acStack_38,DAT_000396a8);
  FUN_000520dc(0,DAT_00039650 /* "gsm_init" */,DAT_00039654 /* "gsm.c" */,DAT_000397b4,DAT_000397b0 /* "channel%d reset OPER" */,
               *(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1);
  uVar6 = FUN_000551cc(DAT_000397c0,__s,DAT_000397b8,DAT_000397bc /* "set_cops" */);
  *(undefined4 *)((int)__s + 0x170) = uVar6;
  uVar6 = DAT_000397c8;
  if (*(int *)((int)__s + 0x268) != 0) {
    uVar6 = DAT_000397c4;
  }
  uVar6 = FUN_000551cc(uVar6,__s,DAT_000397d0,DAT_000397cc /* "gsm_module_reboot" */);
  *(undefined4 *)((int)__s + 0x128) = uVar6;
  if (*(char *)((int)__s + 0x270) == '\0') {
    FUN_00055218(uVar6,0xffffffff);
  }
  FUN_000350c0(__s);
  FUN_0003a27c(__s,0);
  uVar6 = FUN_000551cc(DAT_000397dc,__s,DAT_000397d4,DAT_000397d8 /* "handle_cfun1" */);
  *(undefined4 *)((int)__s + 0x988) = uVar6;
  uVar6 = FUN_000551cc(DAT_00039714,__s,DAT_000397e0,DAT_000397e4 /* "handle_module_reload" */);
  *(undefined4 *)((int)__s + 0x984) = uVar6;
  uVar7 = FUN_000551cc(DAT_000397dc,__s,DAT_000397e8,DAT_000397ec /* "at_get_cnum" */);
  uVar6 = DAT_000397f0 /* "at_set_cnum" */;
  *(undefined4 *)((int)__s + 0x174) = uVar7;
  uVar6 = FUN_000551cc(1000,__s,DAT_000397f4,uVar6);
  piVar2 = DAT_000397f8;
  *(undefined4 *)((int)__s + 0x178) = uVar6;
  if (*piVar2 != 0) {
    *(undefined4 *)((int)__s + 0x244) = 1;
  }
  *(undefined4 *)((int)__s + 0x994) = 0xffffffff;
  return __s;
}


