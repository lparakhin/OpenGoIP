/* 00028d10 FUN_00028d10 */

void FUN_00028d10(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  emit_event_to_gsm(param_1,DAT_00028e68 /* GSMOutCall */,0);
  iVar3 = *(int *)(param_1 + 0x5ac);
  if (((*(int *)(iVar3 + 0x154) != 0) || (*(int *)(param_1 + 0x110) != 0)) &&
     ((*DAT_00028e6c != 0 ||
      ((iVar1 = strncmp((char *)(iVar3 + 0x1d8),DAT_00028e70 /* G610 */,4), iVar1 == 0 || (*DAT_00028e74 != 0))
      )))) {
    if (*(int *)(param_1 + 0x5a8) == 0) {
      gsm_push_command(iVar3,DAT_00028e78 /* AT+CEER */,0xffffffff);
    }
    *(undefined4 *)(param_1 + 0x5a8) = 1;
  }
  memset((void *)(param_1 + 0x474),0,0x80);
  *(undefined4 *)(param_1 + 0x500) = 0;
  *(undefined4 *)(param_1 + 0x508) = 0;
  *(undefined4 *)(param_1 + 0x550) = 0;
  if (*(void **)(param_1 + 0x674) != (void *)0x0) {
    free(*(void **)(param_1 + 0x674));
  }
  *(undefined4 *)(param_1 + 0x674) = 0;
  gen_tone(param_1 + 0x118,0x80000000);
  dsp_stop_music(param_1 + 0x118);
  fxo_hook_down(param_1,1);
  if ((*(int *)(param_1 + 0x64c) == 0) || (*(char *)(*(int *)(param_1 + 0x64c) + 0x2c) == '\0')) {
    uVar2 = 0x1e;
    uVar4 = 0;
  }
  else {
    unix_write(param_1,DAT_00028e7c,2);
    uVar2 = 2;
    uVar4 = DAT_00028e88 /* AutoDial */;
  }
  _ata_load_state(param_1,DAT_00028e80 /* FXO IDLE STATE */,DAT_00028e84,uVar2,1,uVar4);
  return;
}


