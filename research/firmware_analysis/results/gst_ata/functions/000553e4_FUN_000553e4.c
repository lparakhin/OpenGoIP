/* 000553e4 FUN_000553e4 */

void FUN_000553e4(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int extraout_r1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    return;
  }
  uVar2 = *param_1;
  uVar1 = FUN_00058548(uVar2);
  *param_1 = uVar1;
  FUN_00058768(uVar2,param_2);
  uVar1 = FUN_00058548(extraout_r1 * DAT_0005542c + param_1[1],param_2);
  param_1[1] = uVar1;
  return;
}


