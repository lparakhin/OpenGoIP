/* 000329bc FUN_000329bc */

void FUN_000329bc(int param_1)

{
  int iVar1;
  
  stop_timer(*(undefined4 *)(param_1 + 0x110));
  iVar1 = *(int *)(*(int *)(param_1 + 0x10c) + 0x114);
  if (iVar1 != 0) {
    ata_emit_event(iVar1,DAT_00032a2c /* HookUp */,0);
  }
  iVar1 = *DAT_00032a30;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  write_gpio(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x204),iVar1);
  write_gpio(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x208),1);
  uart_enable(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x5bc),0);
  return;
}


