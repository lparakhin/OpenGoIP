/* 00027a44 FUN_00027a44 */

void FUN_00027a44(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = DAT_00027a88 /* "GSMAlerting" */;
  if (*(int *)(param_1 + 0x608) != 0) {
    FUN_00027958();
    return;
  }
  *(undefined4 *)(param_1 + 0x608) = 1;
  FUN_0004dd9c(param_1,DAT_00027a8c /* "WAITING PSTN ANSWER STATE" */,DAT_00027a90,DAT_00027a94,1,uVar1,param_3);
  return;
}


