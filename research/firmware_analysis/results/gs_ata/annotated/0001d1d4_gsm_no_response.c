/* 0001d1d4 gsm_no_response */

void gsm_no_response(int param_1)

{
  __debug_log(4,DAT_0001d250 /* gsm_no_response */,DAT_0001d254 /* console.c */,DAT_0001d258,DAT_0001d24c /* channel%d gsm no response */,*(int *)(param_1 + 0x2ac) + 1);
  stop_timer(*(undefined4 *)(*(int *)(param_1 + 0x5bc) + 4));
  if (*(char *)(*(int *)(param_1 + 0x5ac) + 0x228) == '\0') {
    emit_event_to_gsm(param_1,DAT_0001d25c /* GSMDiscnt */);
    start_timer(*(undefined4 *)(*(int *)(param_1 + 0x5bc) + 4),0xffffffff);
    return;
  }
  return;
}


