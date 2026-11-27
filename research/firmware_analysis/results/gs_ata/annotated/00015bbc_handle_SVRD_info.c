/* 00015bbc handle_SVRD_info */

void handle_SVRD_info(int param_1)

{
  char acStack_1c [16];
  
  set_watchdog_state(DAT_00015c6c /* 1000 */);
  *(undefined4 *)(param_1 + 0x2b0) = 1;
  if ((((*(int *)(*(int *)(param_1 + 0x5ac) + 0x18c) == 1) &&
       (((*(int *)(param_1 + 0x298) == 0 || (*(int *)(*(int *)(param_1 + 0x298) + 0x10) != 0)) &&
        (*(int *)(*(int *)(param_1 + 0x2a8) + 4) != 0)))) &&
      (((*(int *)(param_1 + 0x29c) == 0 || (*(int *)(*(int *)(param_1 + 0x29c) + 8) != 0)) &&
       (*(int *)(param_1 + 0x804) == 0)))) && (*(int *)(param_1 + 0x824) == 0)) {
    snprintf(acStack_1c,0x10,DAT_00015c70 /* STATUS_LINE%d */,*(undefined4 *)(param_1 + 0x2ac));
    setsyscfg(acStack_1c,DAT_00015c74 /* LOGIN */);
  }
  return;
}


