/* 0002f650 FUN_0002f650 */

void FUN_0002f650(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0002f6c8;
  unix_write(param_1,DAT_0002f6c8,2);
  unix_write(param_1,DAT_0002f6cc,2);
  unix_write(param_1,DAT_0002f6d0,2);
  unix_write(param_1,uVar1,2);
  _ata_load_state(param_1,DAT_0002f6d4 /* FXO CALLING STATE */,DAT_0002f6d8,DAT_0002f6dc,1,0);
  return;
}


