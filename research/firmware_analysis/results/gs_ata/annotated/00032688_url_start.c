/* 00032688 url_start */

void url_start(int param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  char acStack_b4 [32];
  char acStack_94 [128];
  
  memset(acStack_94,0,0x80);
  sprintf(acStack_94,DAT_000327a0 /* AT+MIPCALL=1,"%s" */,param_2);
  gsm_push_command(param_1,acStack_94,DAT_000327a4);
  sprintf(acStack_94,DAT_000327a8 /* AT+HTTPSET="URL","%s" */,param_3);
  gsm_push_command(param_1,acStack_94,0xffffffff);
  gsm_push_command(param_1,DAT_000327ac /* AT+HTTPACT=0 */,0xffffffff);
  strncpy(*(char **)(param_1 + 0x8e8),param_3,0x1f);
  uVar1 = getsyscfg(DAT_000327b0 /* @time */);
  sprintf(acStack_94,DAT_000327b4 /* %s,try %s */,uVar1,param_3);
  sprintf(acStack_b4,DAT_000327b8 /* LINE%d_%s */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_000327bc /* GPRS_STATE */);
  setsyscfg(acStack_b4,acStack_94);
  stop_timer(*(undefined4 *)(*(int *)(param_1 + 0x8e8) + 0x20));
  set_timer_callback(*(undefined4 *)(*(int *)(param_1 + 0x8e8) + 0x20),DAT_000327c0);
  set_timer_interval(*(undefined4 *)(*(int *)(param_1 + 0x8e8) + 0x20),DAT_000327c4);
  start_timer(*(undefined4 *)(*(int *)(param_1 + 0x8e8) + 0x20),1);
  return;
}


