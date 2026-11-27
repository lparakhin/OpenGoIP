/* 000357e4 gsm_init */

void * gsm_init(int param_1)

{
  undefined1 uVar1;
  void *__s;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  size_t sVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  char acStack_17c [32];
  char acStack_15c [32];
  char acStack_13c [32];
  char acStack_11c [32];
  char acStack_fc [32];
  char acStack_dc [32];
  char acStack_bc [32];
  char acStack_9c [32];
  char acStack_7c [32];
  char acStack_5c [32];
  char acStack_3c [32];
  
  __s = malloc(DAT_00035ea8);
  if (__s == (void *)0x0) {
    __debug_log(1,DAT_00035eb0 /* gsm_init */,DAT_00035eb4 /* gsm.c */,DAT_00035eb8,DAT_00035eac /* SYS ERROR: %m */);
    return (void *)0x0;
  }
  memset(__s,0,DAT_00035ea8);
  pcVar2 = (char *)getsyscfg(DAT_00035ebc /* GSM_USSD */);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_00035ec0), iVar3 == 0)) {
    *(undefined4 *)((int)__s + 0x210) = 1;
  }
  *(void **)(param_1 + 0x5ac) = __s;
  *(undefined4 *)((int)__s + 0x154) = 0;
  *(int *)((int)__s + 0x10c) = param_1;
  uVar4 = sms_init(param_1);
  *(undefined4 *)((int)__s + 0x154) = uVar4;
  load_atcmd_set(__s);
  ata_state_machine_init(__s);
  gsm_io_init(__s);
  uVar4 = create_timer(DAT_00035ec8,__s,DAT_00035ec4);
  *(undefined4 *)((int)__s + 0x110) = uVar4;
  start_timer(uVar4,1);
  uVar9 = create_datalist();
  iVar3 = (int)uVar9;
  *(int *)((int)__s + 0x148) = iVar3;
  if (iVar3 == 0) goto LAB_00035c00;
  datalist_init(iVar3,(int)((ulonglong)uVar9 >> 0x20));
  uVar5 = create_timer(1000,__s,DAT_00035ed0);
  uVar6 = DAT_00035ed8;
  uVar4 = DAT_00035ed4;
  *(undefined4 *)((int)__s + 0x114) = uVar5;
  uVar4 = create_timer(uVar6,__s,uVar4);
  *(undefined4 *)((int)__s + 0x118) = uVar4;
  start_timer(*(undefined4 *)((int)__s + 0x114),0xffffffff);
  if (*DAT_00035edc == 0) {
    uVar4 = *DAT_00035ee0;
    pcVar2 = DAT_00035ee8 /* AT+IPR=%d */;
  }
  else {
    uVar4 = *DAT_00035ee0;
    pcVar2 = DAT_00035ee4 /* AT+IPR=%d&W */;
  }
  sprintf(acStack_3c,pcVar2,uVar4);
  gsm_push_command(__s,acStack_3c,DAT_00035eec);
  sprintf(acStack_5c,DAT_00035ef0 /* LINE%d_%s */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_00035ef4 /* GSM_MODULE */);
  setsyscfg(acStack_5c,DAT_00035ef8);
  sprintf(acStack_7c,DAT_00035ef0 /* LINE%d_%s */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_00035efc /* SEND_SMS_STATUS */);
  setsyscfg(acStack_7c,DAT_00035f00 /* DONE */);
  sprintf(acStack_9c,DAT_00035ef0 /* LINE%d_%s */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_00035f04 /* SMS_LOGIN */);
  setsyscfg(acStack_9c,DAT_00035f08);
  sprintf(acStack_bc,DAT_00035ef0 /* LINE%d_%s */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_00035f0c /* SIM_ICCID */);
  setsyscfg(acStack_bc,DAT_00035ef8);
  gsm_push_command3(__s,3,0xffffffff);
  uVar4 = DAT_00035f10 /* HWF */;
  *(undefined4 *)((int)__s + 0x18c) = 0xffffffff;
  unix_write(param_1,uVar4,3);
  uVar6 = DAT_00035f18;
  uVar4 = DAT_00035f14;
  *(undefined1 *)((int)__s + 0x22f) = 0x14;
  uVar4 = create_timer(uVar6,__s,uVar4);
  *(undefined4 *)((int)__s + 0x120) = uVar4;
  start_timer(uVar4,0xffffffff);
  uVar4 = create_timer(DAT_00035f18,__s,DAT_00035f1c);
  *(undefined4 *)((int)__s + 0x124) = uVar4;
  start_timer(uVar4,0xffffffff);
  uVar5 = create_timer(DAT_00035f24,__s,DAT_00035f20);
  uVar6 = DAT_00035f2c;
  uVar4 = DAT_00035f28;
  *(undefined4 *)((int)__s + 300) = uVar5;
  uVar4 = create_timer(uVar6,__s,uVar4);
  *(undefined4 *)((int)__s + 0x130) = uVar4;
  start_timer(uVar4,0xffffffff);
  uVar5 = create_timer(DAT_00035f34,__s,DAT_00035f30);
  uVar6 = DAT_00035f38;
  uVar4 = DAT_00035ec8;
  *(undefined4 *)((int)__s + 0x140) = uVar5;
  uVar4 = create_timer(uVar4,__s,uVar6);
  *(undefined4 *)((int)__s + 0x144) = uVar4;
  uVar6 = create_timer(DAT_00035f40,__s,DAT_00035f3c);
  uVar4 = DAT_00035f44;
  *(undefined4 *)((int)__s + 0x8c8) = uVar6;
  uVar4 = create_timer(2000,__s,uVar4);
  *(undefined4 *)((int)__s + 0x8cc) = uVar4;
  uVar6 = create_timer(DAT_00035f18,__s,DAT_00035f48);
  uVar4 = DAT_00035f4c /* L%d_DISABLE_SMS_ACK */;
  iVar3 = *(int *)(*(int *)((int)__s + 0x10c) + 0x2ac);
  *(undefined4 *)((int)__s + 0x134) = uVar6;
  pcVar2 = (char *)get_syscfg(uVar4,iVar3 + 1);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_00035ec0), iVar3 == 0)) {
    *(undefined4 *)((int)__s + 0x1b8) = 1;
  }
  pcVar2 = (char *)get_syscfg(DAT_00035f50 /* L%d_GSM_OPER_TYPE */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_00035f54 /* FIXED */), iVar3 == 0)) {
    *(undefined1 *)((int)__s + 0x22a) = 1;
  }
  pcVar2 = (char *)getsyscfg(DAT_00035f58 /* RMSIM_ENABLE */);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_00035ec0), iVar3 == 0)) {
    pcVar2 = (char *)getsyscfg(DAT_00035f5c /* SMB_RMSIM */);
    iVar3 = 1;
    if ((pcVar2 != (char *)0x0) && (sVar7 = strlen(pcVar2), sVar7 != 0)) {
      iVar3 = atoi(pcVar2);
    }
    *(int *)((int)__s + 0x220) = iVar3;
    *(undefined4 *)((int)__s + 0x8d0) = 0xffffffff;
    if (iVar3 != 0) {
      uVar9 = create_datalist();
      iVar3 = (int)uVar9;
      *(int *)((int)__s + 0x14c) = iVar3;
      if (iVar3 != 0) {
        datalist_init(iVar3,(int)((ulonglong)uVar9 >> 0x20));
        iVar3 = create_datalist();
        *(int *)((int)__s + 0x150) = iVar3;
        if (iVar3 != 0) {
          datalist_init();
          uVar4 = create_timer(100,__s,DAT_00035f68);
          *(undefined4 *)((int)__s + 0x13c) = uVar4;
          start_timer(uVar4,0xffffffff);
          uVar4 = create_timer(800,__s,DAT_00035f6c);
          *(undefined4 *)((int)__s + 0x138) = uVar4;
          goto LAB_00035c54;
        }
      }
LAB_00035c00:
      __debug_log(1,DAT_00035eb0 /* gsm_init */);
      free(__s);
      return (void *)0x0;
    }
  }
LAB_00035c54:
  iVar3 = gsm_down(*(undefined4 *)(*(int *)((int)__s + 0x10c) + 0x2ac));
  uVar6 = DAT_00035f74;
  uVar4 = DAT_00035f70 /* GSM DOWN STATE */;
  if (iVar3 == 0) {
    uVar5 = DAT_00035f80 /* GSMPWH */;
    if (*DAT_00035f78 != 0) {
      uVar5 = DAT_00035f7c /* GSMRB */;
    }
    uVar8 = 8;
    uVar4 = DAT_00035f84 /* GSM INIT STATE */;
    uVar6 = DAT_00035f88;
  }
  else {
    uVar8 = 0xffffffff;
    uVar5 = 0;
    *(undefined1 *)((int)__s + 0x228) = 1;
  }
  _ata_load_state(__s,uVar4,uVar6,uVar8,1,uVar5);
  send_from_page_timer_init(__s);
  basest_create(__s,0,0);
  sprintf(acStack_dc,DAT_00035ef0 /* LINE%d_%s */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_00035f8c /* GSM_STATUS */);
  setsyscfg(acStack_dc,DAT_00035ef8);
  sprintf(acStack_fc,DAT_00035ef0 /* LINE%d_%s */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_00035ef4 /* GSM_MODULE */);
  setsyscfg(acStack_fc,DAT_00035ef8);
  sprintf(acStack_11c,DAT_00035ef0 /* LINE%d_%s */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_00035f90 /* GSM_SIM */);
  setsyscfg(acStack_11c,DAT_00035ef8);
  sprintf(acStack_13c,DAT_00035ef0 /* LINE%d_%s */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_00035f94 /* GSM_SIGNAL */);
  setsyscfg(acStack_13c,DAT_00035ef8);
  sprintf(acStack_15c,DAT_00035ef0 /* LINE%d_%s */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_00035f98 /* GSM_CUR_OPER */);
  setsyscfg(acStack_15c,DAT_00035ef8);
  sprintf(acStack_17c,DAT_00035ef0 /* LINE%d_%s */,*(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1,DAT_00035f0c /* SIM_ICCID */);
  setsyscfg(acStack_17c,DAT_00035ef8);
  __debug_log(4,DAT_00035eb0 /* gsm_init */,DAT_00035eb4 /* gsm.c */,DAT_00035fa0,DAT_00035f9c /* channel%d reset OPER */,
              *(int *)(*(int *)((int)__s + 0x10c) + 0x2ac) + 1);
  uVar4 = DAT_00035fa4;
  uVar6 = DAT_00035fa8;
  if (*(int *)((int)__s + 0x220) == 0) {
    uVar6 = DAT_00035fa4;
  }
  uVar6 = create_timer(uVar6,__s,DAT_00035fac);
  *(undefined4 *)((int)__s + 0x164) = uVar6;
  if (*(char *)((int)__s + 0x22a) != '\0') {
    start_timer(uVar6,0xffffffff);
  }
  uVar1 = busy_forward_check(*(undefined4 *)(param_1 + 0x2ac));
  uVar6 = DAT_00035fb0;
  uVar5 = DAT_00035fb4;
  if (*(int *)((int)__s + 0x220) == 0) {
    uVar5 = uVar4;
  }
  *(undefined1 *)((int)__s + 0x8e1) = uVar1;
  uVar4 = create_timer(uVar5,__s,uVar6);
  *(undefined4 *)((int)__s + 0x128) = uVar4;
  if (*(char *)((int)__s + 0x228) == '\0') {
    start_timer(uVar4,0xffffffff);
  }
  if (*DAT_00035fb8 != 0) {
    gprs_init(__s);
  }
  return __s;
}


