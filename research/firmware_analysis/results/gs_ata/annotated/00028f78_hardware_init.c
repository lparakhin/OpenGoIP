/* 00028f78 hardware_init */

void hardware_init(int param_1)

{
  char acStack_1c [16];
  
  setsyscfg(DAT_00029010 /* WD_TIMER */,DAT_0002900c /* 100 */);
  snprintf(acStack_1c,0x10,DAT_00029014 /* STATUS_LINE%d */,*(undefined4 *)(param_1 + 0x2ac));
  setsyscfg(acStack_1c,DAT_00029018 /* LOGOUT */);
  unix_write(param_1,DAT_0002901c,2);
  unix_write(param_1,DAT_00029020 /* HWF */,3);
  *(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x18c) = 0xffffffff;
  _ata_load_state(param_1,DAT_00029024 /* FXO IDLE STATE */,DAT_00029028,0x1e,1,0);
  return;
}


