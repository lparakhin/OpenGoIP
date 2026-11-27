/* 00027610 fxo_create */

void * fxo_create(undefined4 param_1)

{
  undefined4 uVar1;
  void *__s;
  undefined4 uVar2;
  int iVar3;
  char *__s1;
  void *pvVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  char acStack_58 [32];
  char acStack_38 [32];
  
  uVar2 = param_1;
  __debug_log(4,DAT_00027960 /* fxo_create */,DAT_00027964 /* fxo.c */,DAT_00027968,DAT_0002795c /* !!! FXO create: %d!!!! */,param_1);
  __s = malloc(DAT_0002796c);
  if (__s == (void *)0x0) {
    __debug_log(1,DAT_00027960 /* fxo_create */,DAT_00027964 /* fxo.c */,DAT_00027974,DAT_00027970 /* SYS ERROR: %m */,uVar2);
    return (void *)0x0;
  }
  memset(__s,0,DAT_0002796c);
  uVar1 = DAT_0002797c;
  uVar2 = DAT_00027978;
  *(undefined4 *)((int)__s + 0x81c) = 0xffffffff;
  *(undefined4 *)((int)__s + 0x80c) = 0xffffffff;
  *(undefined4 *)((int)__s + 0x818) = 0xffffffff;
  *(undefined4 *)((int)__s + 0x810) = 0xffffffff;
  *(undefined4 *)((int)__s + 0x820) = 0xffffffff;
  *(undefined4 *)((int)__s + 0x2ac) = param_1;
  uVar2 = create_timer(uVar1,__s,uVar2);
  *(undefined4 *)((int)__s + 0x654) = uVar2;
  iVar3 = channel_open_dsp(__s,0);
  if (iVar3 < 0) {
    __debug_log(4,DAT_00027960 /* fxo_create */,DAT_00027964 /* fxo.c */,0x3b0,DAT_00027980 /* Open event device (%d) failed */,*(undefined4 *)((int)__s + 0x2ac));
    free(__s);
    return (void *)0x0;
  }
  snprintf(acStack_38,0x20,DAT_00027984 /* /tmp/.ippui%d */,*(undefined4 *)((int)__s + 0x2ac));
  snprintf(acStack_58,0x20,DAT_00027988 /* /tmp/.ippui_cli%d */,*(undefined4 *)((int)__s + 0x2ac));
  uVar6 = callback_create(__s,acStack_38,acStack_58);
  *(int *)((int)__s + 0x10c) = (int)uVar6;
  if ((int)uVar6 == 0) {
    uVar2 = 0x3b8;
LAB_000277cc:
    __debug_log(4,DAT_00027960 /* fxo_create */,DAT_00027964 /* fxo.c */,uVar2,DAT_000279a0 /* FXO callback create unsuccessfully! */);
    free(__s);
    pvVar4 = (void *)0x0;
  }
  else {
    __s1 = (char *)getsyscfg(DAT_0002798c /* RMSIM_ENABLE */,(int)((ulonglong)uVar6 >> 0x20));
    if ((__s1 != (char *)0x0) && (iVar3 = strcmp(__s1,DAT_00027990), iVar3 == 0)) {
      snprintf(acStack_38,0x20,DAT_00027994 /* /tmp/.smb%d */,*(int *)((int)__s + 0x2ac) + 1);
      snprintf(acStack_58,0x20,DAT_00027998 /* /tmp/.smb_cli%d */,*(int *)((int)__s + 0x2ac) + 1);
      iVar3 = callback_create(__s,acStack_38,acStack_58);
      *(int *)((int)__s + 0x110) = iVar3;
      uVar2 = DAT_0002799c;
      if (iVar3 == 0) goto LAB_000277cc;
      smb_write(__s,DAT_000279a4 /* MIDLE */,5);
    }
    register_audio((int)__s + 0x118,param_1);
    register_channel(param_1,1,__s);
    dtmf_encode_detect((int)__s + 0x118,1);
    gsm_status_led_create(__s);
    pvVar4 = (void *)serial_init(__s);
    if ((pvVar4 != (void *)0x0) && (pvVar4 = (void *)gsm_init(__s), pvVar4 != (void *)0x0)) {
      sim_exp_init(__s);
      sim_call_limit_init(__s);
      sms_limit_init(__s);
      call_count_limit_init(__s);
      uVar2 = cli_create(__s);
      *(undefined4 *)((int)__s + 0x5b4) = uVar2;
      uVar2 = svr_create(*(undefined4 *)((int)__s + 0x5ac),*(undefined4 *)((int)__s + 0x2ac));
      *(undefined4 *)((int)__s + 0x5b0) = uVar2;
      pstn_trust_list_init(__s);
      voip_trust_list_init(__s);
      ata_state_machine_init(__s);
      fxo_hook_down(__s,1);
      reset_gain(__s);
      iVar3 = gsm_down(*(undefined4 *)((int)__s + 0x2ac));
      if ((iVar3 != 0) && (*(int *)((int)__s + 0x114) != 0)) {
        ata_emit_event(*(int *)((int)__s + 0x114),DAT_000279a8 /* HookUp */,0);
      }
      _ata_load_state(__s,DAT_000279b0 /* FXO IDLE STATE */,DAT_000279ac,0x1e,1,0);
      uVar5 = create_timer(1,__s,DAT_000279b4);
      uVar1 = DAT_000279bc;
      uVar2 = DAT_000279b8;
      *(undefined4 *)((int)__s + 0x800) = uVar5;
      uVar2 = create_timer(uVar1,__s,uVar2);
      *(undefined4 *)((int)__s + 0x650) = uVar2;
      start_timer(uVar2,0xffffffff);
      imei_auto_init(__s);
      auto_sms_ussd_init(__s);
      acd_asr_init(__s);
      pvVar4 = __s;
    }
  }
  return pvVar4;
}


