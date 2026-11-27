/* 00024624 FUN_00024624 */

void FUN_00024624(int param_1)

{
  int iVar1;
  
  FUN_0001cf7c(param_1,1);
  if (*(char *)(param_1 + 0x70c) != '\0') {
    FUN_0001da44();
    FUN_00041600(*(undefined4 *)(param_1 + 0x66c),0xffffffff);
    FUN_0003b034(param_1,PTR_s_FXO_CALLING_STATE_000246d0,PTR_PTR_000246d4,0xffffffff,1,0);
    return;
  }
  iVar1 = FUN_00025b74(param_1,param_1 + 0x70c);
  if (iVar1 == 1) {
    FUN_0000b654(param_1 + 0x118,PTR_s__usr_au_enter_000246d8);
    return;
  }
  FUN_0000b0ec(param_1 + 0x118,1,0,DAT_000246dc);
  return;
}


