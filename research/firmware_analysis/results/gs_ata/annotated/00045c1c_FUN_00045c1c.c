/* 00045c1c FUN_00045c1c */

void FUN_00045c1c(int param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = strncasecmp(param_2,DAT_00045c9c /* Discovery */,9);
  if (iVar1 == 0) {
    stop_timer(*(undefined4 *)(param_1 + 0x230));
    keepAlive(param_1);
    return;
  }
  iVar1 = strncasecmp(param_2,DAT_00045ca0 /* KeepAlive */,9);
  if (iVar1 != 0) {
    return;
  }
  handle_keepalive_ack(param_1,param_2);
  set_timer_interval(*(undefined4 *)(param_1 + 0x234),DAT_00045ca4);
  start_timer(*(undefined4 *)(param_1 + 0x234),0xffffffff);
  return;
}


