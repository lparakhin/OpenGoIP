/* 0000d800 FUN_0000d800 */

void FUN_0000d800(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = *param_1;
  thunk_FUN_00054f38(param_1[3]);
  uVar2 = DAT_0000d860;
  uVar1 = DAT_0000d85c;
  if (*DAT_0000d850 == 0) {
    uVar2 = DAT_0000d858;
    uVar1 = DAT_0000d854;
  }
  FUN_00009da8(uVar3,uVar1,0xffffffff,uVar2,0,0xffffffff);
  return;
}


