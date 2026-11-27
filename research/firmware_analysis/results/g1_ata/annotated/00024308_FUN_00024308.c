/* 00024308 FUN_00024308 */

void FUN_00024308(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00025b74();
  if (iVar1 == 1) {
    FUN_0000b654(param_1 + 0x118,DAT_00024374 /* "/usr/au/login_fail" */);
  }
  else {
    FUN_0000b0ec(param_1 + 0x118,3,0,DAT_00024378);
  }
  FUN_0003b034(param_1,DAT_0002437c /* "FXO LOGOUT STATE" */,DAT_00024380,0x1e,1,0);
  return;
}


