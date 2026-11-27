/* 000282d8 FUN_000282d8 */

void FUN_000282d8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1;
  iVar1 = FUN_00031f58();
  if (iVar1 == 1) {
    FUN_0000c064(param_1 + 0x114,DAT_0002832c /* "/au/login_fail" */,0,DAT_00028330,iVar2,param_2);
  }
  else {
    FUN_0000bb50(param_1 + 0x114,0x1b);
  }
  FUN_00027578(param_1,DAT_00028334 /* "FXO LOGOUT STATE" */,DAT_00028338,0x1e,1);
  return;
}


