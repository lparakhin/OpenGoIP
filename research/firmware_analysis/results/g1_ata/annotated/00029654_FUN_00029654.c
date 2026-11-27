/* 00029654 FUN_00029654 */

void * FUN_00029654(int param_1)

{
  int *piVar1;
  void *__s;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  bool bVar8;
  undefined8 uVar9;
  char acStack_150 [32];
  char acStack_130 [32];
  char acStack_110 [32];
  char acStack_f0 [32];
  char acStack_d0 [32];
  char acStack_b0 [32];
  char acStack_90 [32];
  char acStack_70 [32];
  char acStack_50 [32];
  char acStack_30 [32];
  
  __s = malloc(DAT_00029da0);
  if (__s == (void *)0x0) {
    FUN_0003e2f0(0,DAT_00029da4 /* "gsm_init" */,DAT_00029da8 /* "gsm.c" */,DAT_00029dac);
    return (void *)0x0;
  }
  memset(__s,0,DAT_00029da0);
  pcVar2 = (char *)FUN_00040e80(DAT_00029db0 /* "GSM_USSD" */);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_00029db4), iVar3 == 0)) {
    *(undefined4 *)((int)__s + 0x248) = 1;
  }
  *(void **)(param_1 + 0x5c4) = __s;
  *(undefined4 *)((int)__s + 0x16c) = 0;
  *(int *)((int)__s + 0x10c) = param_1;
  uVar4 = FUN_0003ac60(param_1);
  *(undefined4 *)((int)__s + 0x16c) = uVar4;
  FUN_00009af0(__s);
  FUN_0003b150(__s);
  FUN_0002931c(__s);
  uVar4 = FUN_000415a8(DAT_00029dc0,__s,DAT_00029db8,DAT_00029dbc /* "get_gsm_info" */);
  *(undefined4 *)((int)__s + 0x110) = uVar4;
  FUN_00041600(uVar4,1);
  uVar9 = FUN_0001b050();
  iVar3 = (int)uVar9;
  *(int *)((int)__s + 0x160) = iVar3;
  if (iVar3 == 0) goto LAB_00029b08;
  FUN_0001b0b0(iVar3,(int)((ulonglong)uVar9 >> 0x20));
  uVar5 = FUN_000415a8(500,__s,DAT_00029dc8,DAT_00029dcc /* "gsm_send_cmd" */);
  uVar6 = DAT_00029dd8;
  uVar7 = DAT_00029dd4;
  uVar4 = DAT_00029dd0 /* "cmd_no_response" */;
  *(undefined4 *)((int)__s + 0x114) = uVar5;
  uVar4 = FUN_000415a8(uVar6,__s,uVar7,uVar4);
  *(undefined4 *)((int)__s + 0x118) = uVar4;
  FUN_00041600(*(undefined4 *)((int)__s + 0x114),0xffffffff);
  if (*DAT_00029ddc == 0) {
    if (*DAT_00029de0 == 0) {
      uVar4 = *DAT_00029de4;
      pcVar2 = DAT_00029dec /* "AT+IPR=%d" */;
    }
    else {
      uVar4 = *DAT_00029de4;
      pcVar2 = DAT_00029de8 /* "AT+IPR=%d&W" */;
    }
    sprintf(acStack_30,pcVar2,uVar4);
    FUN_00009d30(__s,acStack_30,DAT_00029df0);
  }
  sprintf(acStack_30,DAT_00029df8 /* "LINE%d_%s" */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2a4) + 1,DAT_00029df4 /* "GSM_MODULE" */);
  FUN_00040f18(acStack_30,DAT_00029dfc);
  sprintf(acStack_50,DAT_00029df8 /* "LINE%d_%s" */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2a4) + 1,DAT_00029e00 /* "SEND_SMS_STATUS" */);
  FUN_00040f18(acStack_50,DAT_00029e04 /* "DONE" */);
  sprintf(acStack_70,DAT_00029df8 /* "LINE%d_%s" */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2a4) + 1,DAT_00029e08 /* "SMS_LOGIN" */);
  FUN_00040f18(acStack_70,DAT_00029e0c);
  sprintf(acStack_90,DAT_00029df8 /* "LINE%d_%s" */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2a4) + 1,DAT_00029e10 /* "SIM_ICCID" */);
  FUN_00040f18(acStack_90,DAT_00029dfc);
  FUN_00009e38(__s,3,0xffffffff);
  uVar4 = DAT_00029e14 /* "HWF" */;
  *(undefined4 *)((int)__s + 0x1a4) = 0xffffffff;
  *(undefined4 *)((int)__s + 0x1a8) = 3;
  FUN_0002512c(param_1,uVar4,3);
  uVar6 = DAT_00029e20;
  uVar7 = DAT_00029e1c /* "bps_setting" */;
  uVar4 = DAT_00029e18;
  *(undefined1 *)((int)__s + 0x267) = 0x14;
  uVar4 = FUN_000415a8(uVar6,__s,uVar4,uVar7);
  *(undefined4 *)((int)__s + 0x120) = uVar4;
  FUN_00041600(uVar4,0xffffffff);
  uVar4 = FUN_000415a8(DAT_00029e20,__s,DAT_00029e24,DAT_00029e28 /* "gsm_band_setting" */);
  *(undefined4 *)((int)__s + 0x124) = uVar4;
  FUN_00041600(uVar4,0xffffffff);
  uVar5 = FUN_000415a8(DAT_00029e34,__s,DAT_00029e2c,DAT_00029e30 /* "df_settings_checking" */);
  uVar6 = DAT_00029e40;
  uVar7 = DAT_00029e3c /* "setting_default" */;
  uVar4 = DAT_00029e38;
  *(undefined4 *)((int)__s + 300) = uVar5;
  uVar4 = FUN_000415a8(uVar6,__s,uVar4,uVar7);
  *(undefined4 *)((int)__s + 0x130) = uVar4;
  FUN_00041600(uVar4,0xffffffff);
  uVar5 = FUN_000415a8(DAT_00029e4c,__s,DAT_00029e44,DAT_00029e48 /* "cpin_checking" */);
  uVar6 = DAT_00029e54 /* "imei_checking" */;
  uVar7 = DAT_00029e50;
  uVar4 = DAT_00029dc0;
  *(undefined4 *)((int)__s + 0x140) = uVar5;
  uVar4 = FUN_000415a8(uVar4,__s,uVar7,uVar6);
  *(undefined4 *)((int)__s + 0x144) = uVar4;
  uVar6 = FUN_000415a8(DAT_00029e60,__s,DAT_00029e58,DAT_00029e5c /* "module_rebooting" */);
  uVar7 = DAT_00029e68 /* "imei_setting" */;
  uVar4 = DAT_00029e64;
  *(undefined4 *)((int)__s + 0x904) = uVar6;
  uVar4 = FUN_000415a8(2000,__s,uVar4,uVar7);
  piVar1 = DAT_00029e6c;
  *(undefined4 *)((int)__s + 0x908) = uVar4;
  uVar6 = FUN_000415a8(*piVar1 * 1000,__s,DAT_00029e70,DAT_00029e74 /* "none_rb_exp" */);
  uVar7 = DAT_00029e7c /* "fake_call_forward_return" */;
  uVar4 = DAT_00029e78;
  *(undefined4 *)((int)__s + 0x148) = uVar6;
  uVar6 = FUN_000415a8(10,__s,uVar4,uVar7);
  uVar7 = DAT_00029e84 /* "check_ccfc_init" */;
  uVar4 = DAT_00029e80;
  *(undefined4 *)((int)__s + 0x91c) = uVar6;
  uVar4 = FUN_000415a8(1000,__s,uVar4,uVar7);
  iVar3 = *(int *)(*(int *)((int)__s + 0x10c) + 0x2a4);
  *(undefined4 *)((int)__s + 0x1c8) = uVar4;
  pcVar2 = (char *)FUN_0002540c(DAT_00029e88 /* "L%d_DISABLE_SMS_ACK" */,iVar3 + 1);
  uVar4 = FUN_000415a8(DAT_00029e20,__s,DAT_00029e8c,DAT_00029e90 /* "gsm_set_cnmi" */);
  *(undefined4 *)((int)__s + 0x134) = uVar4;
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_00029db4), iVar3 == 0)) {
    *(undefined4 *)((int)__s + 0x1d8) = 1;
  }
  pcVar2 = (char *)FUN_0002540c(DAT_00029e94 /* "L%d_GSM_OPER_TYPE" */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2a4) + 1);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_00029e98 /* "FIXED" */), iVar3 == 0)) {
    *(undefined1 *)((int)__s + 0x262) = 1;
  }
  pcVar2 = (char *)FUN_00040e80(DAT_00029e9c /* "RMSIM_ENABLE" */);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_00029db4), iVar3 == 0)) {
    pcVar2 = (char *)FUN_00040e80(DAT_00029ea0 /* "SMB_RMSIM" */);
    iVar3 = 1;
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      iVar3 = atoi(pcVar2);
    }
    *(int *)((int)__s + 600) = iVar3;
    *(undefined4 *)((int)__s + 0x90c) = 0xffffffff;
    if (iVar3 != 0) {
      uVar9 = FUN_0001b050();
      iVar3 = (int)uVar9;
      *(int *)((int)__s + 0x164) = iVar3;
      if (iVar3 != 0) {
        FUN_0001b0b0(iVar3,(int)((ulonglong)uVar9 >> 0x20));
        iVar3 = FUN_0001b050();
        *(int *)((int)__s + 0x168) = iVar3;
        if (iVar3 != 0) {
          FUN_0001b0b0();
          uVar4 = FUN_000415a8(100,__s,DAT_00029eac,DAT_00029eb0 /* "uart_write" */);
          *(undefined4 *)((int)__s + 0x13c) = uVar4;
          FUN_00041600(uVar4,0xffffffff);
          uVar4 = FUN_000415a8(800,__s,DAT_00029eb4,DAT_00029eb8 /* "sms_sending_filter" */);
          *(undefined4 *)((int)__s + 0x138) = uVar4;
          goto LAB_00029b58;
        }
      }
LAB_00029b08:
      FUN_0003e2f0(0,DAT_00029da4 /* "gsm_init" */);
      free(__s);
      return (void *)0x0;
    }
  }
LAB_00029b58:
  iVar3 = FUN_00025c08(*(undefined4 *)(*(int *)((int)__s + 0x10c) + 0x2a4));
  uVar7 = DAT_00029ec0;
  uVar4 = DAT_00029ebc /* "GSM DOWN STATE" */;
  if (iVar3 == 0) {
    uVar5 = 8;
    uVar4 = DAT_00029ec8 /* "GSM INIT STATE" */;
    uVar7 = DAT_00029ecc;
    uVar6 = DAT_00029ec4 /* "GSMPWH" */;
  }
  else {
    uVar5 = 0xffffffff;
    *(undefined1 *)((int)__s + 0x260) = 1;
    uVar6 = 0;
  }
  FUN_0003b034(__s,uVar4,uVar7,uVar5,1,uVar6);
  FUN_0002cf28(__s);
  FUN_0000e22c(__s,0,0);
  sprintf(acStack_b0,DAT_00029df8 /* "LINE%d_%s" */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2a4) + 1,DAT_00029ed0 /* "GSM_STATUS" */);
  FUN_00040f18(acStack_b0,DAT_00029dfc);
  sprintf(acStack_d0,DAT_00029df8 /* "LINE%d_%s" */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2a4) + 1,DAT_00029df4 /* "GSM_MODULE" */);
  FUN_00040f18(acStack_d0,DAT_00029dfc);
  sprintf(acStack_f0,DAT_00029df8 /* "LINE%d_%s" */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2a4) + 1,DAT_00029ed4 /* "GSM_SIM" */);
  FUN_00040f18(acStack_f0,DAT_00029dfc);
  sprintf(acStack_110,DAT_00029df8 /* "LINE%d_%s" */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2a4) + 1,DAT_00029ed8 /* "GSM_SIGNAL" */);
  FUN_00040f18(acStack_110,DAT_00029dfc);
  sprintf(acStack_130,DAT_00029df8 /* "LINE%d_%s" */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2a4) + 1,DAT_00029edc /* "GSM_CUR_OPER" */);
  FUN_00040f18(acStack_130,DAT_00029dfc);
  sprintf(acStack_150,DAT_00029df8 /* "LINE%d_%s" */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2a4) + 1,DAT_00029e10 /* "SIM_ICCID" */);
  FUN_00040f18(acStack_150,DAT_00029dfc);
  memset((void *)((int)__s + 0x270),0,0x20);
  FUN_0003e1e4(0,DAT_00029da4 /* "gsm_init" */,DAT_00029da8 /* "gsm.c" */,0x510,DAT_00029ee0 /* "channel%d reset OPER" */,
               *(int *)(*(int *)((int)__s + 0x10c) + 0x2a4) + 1);
  uVar4 = DAT_00029ee8;
  if (*(int *)((int)__s + 600) != 0) {
    uVar4 = DAT_00029ee4;
  }
  uVar4 = FUN_000415a8(uVar4,__s,DAT_00029eec,DAT_00029ef0 /* "set_cops" */);
  *(undefined4 *)((int)__s + 0x17c) = uVar4;
  if (*(char *)((int)__s + 0x262) != '\0') {
    FUN_00041600(uVar4,0xffffffff);
  }
  uVar5 = FUN_000415a8(1000,__s,DAT_00029ef4,DAT_00029ef8 /* "pstn_short_answer" */);
  uVar6 = DAT_00029f04;
  uVar7 = DAT_00029f00;
  uVar4 = DAT_00029efc /* "handle_cfun1" */;
  *(undefined4 *)((int)__s + 0x14c) = uVar5;
  uVar4 = FUN_000415a8(uVar6,__s,uVar7,uVar4);
  iVar3 = *DAT_00029f08;
  bVar8 = iVar3 != 0;
  if (bVar8) {
    iVar3 = 1;
  }
  *(undefined4 *)((int)__s + 0x948) = uVar4;
  if (bVar8) {
    *(int *)((int)__s + 0x944) = iVar3;
  }
  return __s;
}


