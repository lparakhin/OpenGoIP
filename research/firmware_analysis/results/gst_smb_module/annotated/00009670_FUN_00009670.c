/* 00009670 FUN_00009670 */

int FUN_00009670(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00009594(0xffffffff);
  if (iVar1 < 0) {
    FUN_00010778(0,DAT_000096c0 /* "ata_callback_init" */,DAT_000096c4 /* "callback.c" */,DAT_000096c8);
    iVar1 = -1;
  }
  else {
    FUN_0000f184(iVar1,1,param_1,DAT_000096cc,param_4);
    *(int *)(param_1 + 0x88) = iVar1;
  }
  return iVar1;
}


