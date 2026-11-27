/* 00029068 hardware_init2 */

void hardware_init2(int param_1)

{
  unix_write(param_1,DAT_000290c8,2);
  unix_write(param_1,DAT_000290cc /* HWF */,3);
  *(undefined4 *)(*(int *)(param_1 + 0x5ac) + 0x18c) = 0xffffffff;
  _ata_load_state(param_1,DAT_000290d0 /* FXO IDLE STATE */,DAT_000290d4,0x1e,1,0);
  return;
}


