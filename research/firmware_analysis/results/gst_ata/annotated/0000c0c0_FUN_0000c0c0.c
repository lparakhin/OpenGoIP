/* 0000c0c0 FUN_0000c0c0 */

void FUN_0000c0c0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  *(int *)(DAT_0000c108 + param_2 * 4) = param_1;
  *(int *)(param_1 + 0x130) = param_2;
  uVar1 = FUN_00016ff0(param_2);
  *(undefined4 *)(param_1 + 0x128) = uVar1;
  if (*(int *)(param_1 + 0x98) != 0) {
    return;
  }
  uVar1 = FUN_000551cc(500,param_1,DAT_0000c10c,DAT_0000c110 /* "play_ivr" */);
  *(undefined4 *)(param_1 + 0x98) = uVar1;
  return;
}


