/* 000340d0 gsm_module_disconnect */

void gsm_module_disconnect(int param_1)

{
  int iVar1;
  int iVar2;
  char acStack_d0 [32];
  char acStack_b0 [32];
  char acStack_90 [32];
  char acStack_70 [32];
  char acStack_50 [32];
  char acStack_30 [32];
  
  sprintf(acStack_30,DAT_0003430c /* LINE%d_%s */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00034308 /* GSM_STATUS */);
  setsyscfg(acStack_30,DAT_00034310);
  sprintf(acStack_50,DAT_0003430c /* LINE%d_%s */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00034314 /* GSM_MODULE */);
  setsyscfg(acStack_50,DAT_00034310);
  sprintf(acStack_70,DAT_0003430c /* LINE%d_%s */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00034318 /* GSM_SIM */);
  setsyscfg(acStack_70,DAT_00034310);
  sprintf(acStack_90,DAT_0003430c /* LINE%d_%s */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_0003431c /* GSM_SIGNAL */);
  setsyscfg(acStack_90,DAT_00034310);
  sprintf(acStack_b0,DAT_0003430c /* LINE%d_%s */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00034320 /* GSM_CUR_OPER */);
  setsyscfg(acStack_b0,DAT_00034310);
  sprintf(acStack_d0,DAT_0003430c /* LINE%d_%s */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00034324 /* SIM_ICCID */);
  setsyscfg(acStack_d0,DAT_00034310);
  __debug_log(4,DAT_00034330 /* gsm_module_disconnect */,DAT_0003432c /* gsm.c */,DAT_00034334,DAT_00034328 /* channel%d reset OPER */,
              *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  *(undefined1 *)(param_1 + 0x22f) = 0x14;
  *(undefined4 *)(param_1 + 0x18c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x8e4) = 0;
  *(undefined1 *)(param_1 + 0x22e) = 0;
  stop_timer(*(undefined4 *)(param_1 + 0x128));
  set_timer_interval(*(undefined4 *)(param_1 + 0x110),DAT_00034338);
  start_timer(*(undefined4 *)(param_1 + 0x110),0xffffffff);
  unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_0003433c,2);
  unix_write(*(undefined4 *)(param_1 + 0x10c),DAT_00034340 /* HWF */,3);
  iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x114);
  iVar1 = *(int *)(*(int *)(param_1 + 0x10c) + 0x114);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x118) = 500;
  }
  if (iVar1 != 0) {
    ata_emit_event(iVar1,DAT_00034344 /* HookDown */,0);
  }
  iVar1 = *DAT_00034348;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  write_gpio(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x204),iVar1);
  uart_enable(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x5bc),0);
  if (*(int *)(param_1 + 0x8d0) != 0) {
    *(undefined4 *)(param_1 + 0x8d0) = 2;
  }
  _ata_load_state(param_1,DAT_00034350 /* GSM INIT STATE */,DAT_00034354,5,1,DAT_0003434c /* GSMReboot */);
  return;
}


