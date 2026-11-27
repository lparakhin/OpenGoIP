/* 00036068 FUN_00036068 */

undefined4 FUN_00036068(int param_1)

{
  int iVar1;
  
  iVar1 = *DAT_000360bc;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  LIGHT(*(undefined4 *)(param_1 + 0x10c),*(undefined4 *)(param_1 + 0x110),iVar1);
  _ata_load_state(param_1,DAT_000360c0 /* LED ON STATE */,DAT_000360c4,0xffffffff,0,0);
  return 0;
}


