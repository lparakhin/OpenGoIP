/* 0002f2a8 FUN_0002f2a8 */

undefined4 FUN_0002f2a8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  gen_tone(param_1 + 0x118,0x80000000);
  if (*(int *)(param_1 + 0x660) == 0) {
    fxo_hook_down(param_1);
    emit_event_to_gsm(param_1,DAT_0002f364 /* GSMOutCall */,0);
    uVar1 = 5;
    if ((*(int *)(param_1 + 0x64c) == 0) || (*(char *)(*(int *)(param_1 + 0x64c) + 0x2c) == '\0')) {
      uVar2 = 0;
    }
    else {
      unix_write(param_1,DAT_0002f370,2,5);
      uVar1 = 2;
      uVar2 = DAT_0002f374 /* AutoDial */;
    }
    _ata_load_state(param_1,DAT_0002f368 /* FXO IDLE STATE */,DAT_0002f36c,uVar1,1,uVar2);
  }
  else {
    FUN_00028a78(param_1);
  }
  return 0;
}


