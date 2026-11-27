/* 000105b0 FUN_000105b0 */

void FUN_000105b0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int extraout_r1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    return;
  }
  uVar2 = *param_1;
  uVar1 = FUN_00011184(uVar2);
  *param_1 = uVar1;
  FUN_000113a4(uVar2,param_2);
  uVar1 = FUN_00011184(extraout_r1 * DAT_000105f8 + param_1[1],param_2);
  param_1[1] = uVar1;
  return;
}


