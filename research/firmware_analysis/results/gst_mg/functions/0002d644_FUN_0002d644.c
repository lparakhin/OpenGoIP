/* 0002d644 FUN_0002d644 */

void FUN_0002d644(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int extraout_r1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    return;
  }
  uVar2 = *param_1;
  uVar1 = FUN_0002e3c4(uVar2);
  *param_1 = uVar1;
  FUN_0002e5e4(uVar2,param_2);
  uVar1 = FUN_0002e3c4(param_1[1] + extraout_r1 * 1000000,param_2);
  param_1[1] = uVar1;
  return;
}


