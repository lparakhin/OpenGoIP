/* 00028058 FUN_00028058 */

void FUN_00028058(undefined4 param_1)

{
  char *__s;
  size_t sVar1;
  ulong uVar2;
  
  uVar2 = 0x3c;
  __s = (char *)getsyscfg(DAT_000280e8 /* USER_NOINPUT_T */);
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) {
    uVar2 = strtoul(__s,(char **)0x0,0);
  }
  fxo_hook_up(param_1,DAT_000280ec);
  emit_event_to_gsm(param_1,DAT_000280f0 /* GSMAnswer */,0);
  _ata_load_state(param_1,DAT_000280f4 /* FXO DIAL STATE */,DAT_000280f8,uVar2,1,0);
  return;
}


