/* 0002f6e0 FUN_0002f6e0 */

void FUN_0002f6e0(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  char *pcVar2;
  
  if (param_3 != (char *)0x0) {
    sVar1 = strlen(param_3);
    if (sVar1 == 0) {
      pcVar2 = strstr(param_3,DAT_0002f778 /* pending */);
      if (pcVar2 == (char *)0x0) {
        __debug_log(4,DAT_0002f780 /* call_waiting_pending_handler */,DAT_0002f784 /* fxo_state.c */,DAT_0002f77c,DAT_0002f788 /* Pending call release! */);
        gsm_push_command(*(undefined4 *)(param_1 + 0x5ac),DAT_0002f78c /* AT+CHLD=0 */,0xffffffff);
        _ata_load_state(param_1,DAT_0002f790 /* FXO CALLING STATE */,DAT_0002f794,0xffffffff,1,0);
      }
    }
  }
  return;
}


