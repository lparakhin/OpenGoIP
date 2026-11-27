/* 00030270 FUN_00030270 */

undefined4 FUN_00030270(int param_1)

{
  size_t sVar1;
  undefined4 uVar2;
  char *__s;
  
  __s = (char *)(param_1 + 0x82d);
  sVar1 = strlen(__s);
  uVar2 = 0xffffffff;
  if (sVar1 != 0) {
    fxo_hook_up(param_1,0);
    FUN_0002ff74(param_1,__s);
    memset(__s,0,0x20);
    _ata_load_state(param_1,DAT_00030330 /* FXO CALLING STATE */,DAT_00030334,0xffffffff,1,0);
    if (*(char *)(*(int *)(param_1 + 0x5ac) + 0x214) != '\0') {
      ata_emit_event(param_1,DAT_00030338 /* GSMDropCall */,0);
      emit_event_to_gsm(param_1,DAT_0003033c /* GSMOutCall */,0);
    }
    *(undefined1 *)(*(int *)(param_1 + 0x5ac) + 0x214) = 0;
    uVar2 = 0;
  }
  return uVar2;
}


