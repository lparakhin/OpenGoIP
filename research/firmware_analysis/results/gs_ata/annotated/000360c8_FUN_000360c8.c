/* 000360c8 FUN_000360c8 */

undefined4 FUN_000360c8(int param_1)

{
  *(undefined4 *)(param_1 + 0x114) = 0;
  LIGHT(*(undefined4 *)(param_1 + 0x10c),*(undefined4 *)(param_1 + 0x110),1);
  _ata_load_state(param_1,DAT_00036118 /* LED ON STATE */,DAT_0003611c,*(uint *)(param_1 + 0x118) | 0x40000000,0,0);
  return 0;
}


